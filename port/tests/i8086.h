/* i8086.h : a small 8086, enough to run the game's own drivers beside the port (vgacmp.c). Real mode, 1 MB and a bit.
 * Interrupts and ports go to the functions of whoever includes it. An instruction it does not know ends the program. */
#pragma once
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static unsigned char mem[0x110000];
static uint16_t r[8], sg[4], ip;		/* ax cx dx bx sp bp si di; es cs ss ds */
static int cf, zf, sf, of, df;
enum { AX, CX, DX, BX, SP, BP, SI, DI };
enum { ES, CS, SS, DS };

static void cpu_int(int n);			/* acts at once: there is no iret */
static int cpu_in(int port);
static void cpu_out(int port, int v);

#define LIN(s, o) (((uint32_t)(s) << 4) + (uint16_t)(o))
static unsigned rdw(uint32_t a, int w) { return mem[a] | (w ? mem[a + 1] << 8 : 0); }
static void wrw(uint32_t a, unsigned v, int w) { mem[a] = (unsigned char)v; if (w) mem[a + 1] = (unsigned char)(v >> 8); }
static unsigned f8(void) { return mem[LIN(sg[CS], ip++)]; }
static unsigned f16(void) { unsigned a = f8(); return a | f8() << 8; }
static void push(unsigned v) { r[SP] -= 2; wrw(LIN(sg[SS], r[SP]), v, 1); }
static unsigned pop(void) { unsigned v = rdw(LIN(sg[SS], r[SP]), 1); r[SP] += 2; return v; }

static int isreg, rmn, segov;
static uint32_t ea;
static uint16_t eoff;

static int modrm(void)
{
	unsigned b = f8();
	int mod = b >> 6, rm = b & 7, s = DS;
	isreg = mod == 3;
	rmn = rm;
	if (isreg) return b >> 3 & 7;
	switch (rm) {
	case 0: eoff = r[BX] + r[SI]; break;
	case 1: eoff = r[BX] + r[DI]; break;
	case 2: eoff = r[BP] + r[SI]; s = SS; break;
	case 3: eoff = r[BP] + r[DI]; s = SS; break;
	case 4: eoff = r[SI]; break;
	case 5: eoff = r[DI]; break;
	case 6: if (mod) { eoff = r[BP]; s = SS; } else eoff = (uint16_t)f16(); break;
	default: eoff = r[BX]; break;
	}
	if (mod == 1) eoff += (int8_t)f8();
	else if (mod == 2) eoff += (uint16_t)f16();
	ea = LIN(sg[segov >= 0 ? segov : s], eoff);
	return b >> 3 & 7;
}

static unsigned getr(int n, int w) { return w ? r[n] : (n & 4 ? r[n & 3] >> 8 : r[n & 3] & 255); }
static void setr(int n, unsigned v, int w)
{
	if (w) r[n] = (uint16_t)v;
	else if (n & 4) r[n & 3] = (uint16_t)((r[n & 3] & 255) | (v & 255) << 8);
	else r[n & 3] = (uint16_t)((r[n & 3] & 0xff00) | (v & 255));
}
static unsigned getm(int w) { return isreg ? getr(rmn, w) : rdw(ea, w); }
static void setm(unsigned v, int w) { if (isreg) setr(rmn, v, w); else wrw(ea, v, w); }

static unsigned alu(int op, unsigned a, unsigned b, int w)
{
	unsigned m = w ? 0xffff : 0xff, h = w ? 0x8000 : 0x80, v;
	switch (op) {
	case 0: case 2: v = a + b + (op == 2 ? cf : 0); cf = v > m; of = (~(a ^ b) & (a ^ v) & h) != 0; break;
	case 3: case 5: case 7: { unsigned c = op == 3 ? cf : 0; v = a - b - c; cf = b + c > a; of = ((a ^ b) & (a ^ v) & h) != 0; break; }
	case 1: v = a | b; cf = of = 0; break;
	case 4: v = a & b; cf = of = 0; break;
	default: v = a ^ b; cf = of = 0; break;
	}
	v &= m;
	zf = !v;
	sf = (v & h) != 0;
	return v;
}

static unsigned shift(int op, unsigned a, int n, int w)
{
	unsigned h = w ? 0x8000 : 0x80, m = h * 2 - 1, c;
	for (; n; n--) switch (op) {
	case 0: cf = (a & h) != 0; a = (a << 1 | cf) & m; break;
	case 1: cf = a & 1; a = a >> 1 | (cf ? h : 0); break;
	case 2: c = (a & h) != 0; a = (a << 1 | cf) & m; cf = c; break;
	case 3: c = a & 1; a = a >> 1 | (cf ? h : 0); cf = c; break;
	case 4: case 6: cf = (a & h) != 0; a = a << 1 & m; break;
	case 5: cf = a & 1; a >>= 1; break;
	default: cf = a & 1; a = a >> 1 | (a & h); break;
	}
	if (op >= 4) { zf = !a; sf = (a & h) != 0; }
	return a;
}

static int cond(int c)
{
	int v;
	switch (c >> 1) {
	case 0: v = of; break;
	case 1: v = cf; break;
	case 2: v = zf; break;
	case 3: v = cf | zf; break;
	case 4: v = sf; break;
	case 6: v = sf != of; break;
	case 7: v = zf || sf != of; break;
	default: fprintf(stderr, "i8086: parity\n"); exit(3);
	}
	return v ^ (c & 1);
}

static void bad(const char *what, unsigned o)
{
	fprintf(stderr, "i8086: %s %02x before %04x:%04x\n", what, o, sg[CS], ip);
	exit(3);
}

static void string1(unsigned o)
{
	int w = o & 1, d = (w ? 2 : 1) * (df ? -1 : 1);
	uint32_t s = LIN(sg[segov >= 0 ? segov : DS], r[SI]), t = LIN(sg[ES], r[DI]);
	switch (o & 0xfe) {
	case 0xa4: wrw(t, rdw(s, w), w); r[SI] += d; r[DI] += d; break;
	case 0xa6: alu(7, rdw(s, w), rdw(t, w), w); r[SI] += d; r[DI] += d; break;
	case 0xaa: wrw(t, r[AX], w); r[DI] += d; break;
	case 0xac: setr(0, rdw(s, w), w); r[SI] += d; break;
	default: alu(7, getr(0, w), rdw(t, w), w); r[DI] += d; break;
	}
}

static void step(void)
{
	unsigned o, b, v;
	int w, g, rep = 0, c;
	segov = -1;
	for (;;) {
		o = f8();
		if ((o & 0xe7) == 0x26) segov = o >> 3 & 3;
		else if (o == 0xf2 || o == 0xf3) rep = (int)o;
		else break;
	}
	w = o & 1;
	if (o < 0x40 && (o & 7) < 6) {
		c = o >> 3;
		if ((o & 7) < 4) {
			g = modrm();
			if (o & 2) { v = alu(c, getr(g, w), getm(w), w); if (c != 7) setr(g, v, w); }
			else { v = alu(c, getm(w), getr(g, w), w); if (c != 7) setm(v, w); }
		} else { b = w ? f16() : f8(); v = alu(c, getr(0, w), b, w); if (c != 7) setr(0, v, w); }
		return;
	}
	if (o < 0x20) { if (o & 1) sg[o >> 3] = (uint16_t)pop(); else push(sg[o >> 3]); return; }
	if (o >= 0x40 && o < 0x50) { c = cf; r[o & 7] = (uint16_t)alu(o & 8 ? 5 : 0, r[o & 7], 1, 1); cf = c; return; }
	if (o >= 0x50 && o < 0x58) { push(r[o & 7]); return; }
	if (o >= 0x58 && o < 0x60) { r[o & 7] = (uint16_t)pop(); return; }
	if (o >= 0x70 && o < 0x80) { c = (int8_t)f8(); if (cond(o & 15)) ip += c; return; }
	if (o >= 0x91 && o < 0x98) { uint16_t t = r[0]; r[0] = r[o & 7]; r[o & 7] = t; return; }
	if (o >= 0xb0 && o < 0xb8) { setr(o & 7, f8(), 0); return; }
	if (o >= 0xb8 && o < 0xc0) { r[o & 7] = (uint16_t)f16(); return; }
	switch (o) {
	case 0x80: case 0x81: case 0x83:
		g = modrm();
		b = o == 0x81 ? f16() : o == 0x83 ? (uint16_t)(int8_t)f8() : f8();
		v = alu(g, getm(w), b, w);
		if (g != 7) setm(v, w);
		break;
	case 0x84: case 0x85: g = modrm(); alu(4, getm(w), getr(g, w), w); break;
	case 0x86: case 0x87: g = modrm(); v = getm(w); setm(getr(g, w), w); setr(g, v, w); break;
	case 0x88: case 0x89: g = modrm(); setm(getr(g, w), w); break;
	case 0x8a: case 0x8b: g = modrm(); setr(g, getm(w), w); break;
	case 0x8c: g = modrm(); setm(sg[g & 3], 1); break;
	case 0x8d: g = modrm(); r[g] = eoff; break;
	case 0x8e: g = modrm(); sg[g & 3] = (uint16_t)getm(1); break;
	case 0x8f: modrm(); setm(pop(), 1); break;
	case 0x90: break;
	case 0x98: r[AX] = (uint16_t)(int8_t)r[AX]; break;
	case 0x99: r[DX] = r[AX] & 0x8000 ? 0xffff : 0; break;
	case 0x9c: push((unsigned)(cf | zf << 6 | sf << 7 | df << 10 | of << 11)); break;
	case 0x9d: v = pop(); cf = v & 1; zf = v >> 6 & 1; sf = v >> 7 & 1; df = v >> 10 & 1; of = v >> 11 & 1; break;
	case 0xa0: case 0xa1: v = f16(); setr(0, rdw(LIN(sg[segov >= 0 ? segov : DS], v), w), w); break;
	case 0xa2: case 0xa3: v = f16(); wrw(LIN(sg[segov >= 0 ? segov : DS], v), r[AX], w); break;
	case 0xa4: case 0xa5: case 0xa6: case 0xa7: case 0xaa: case 0xab: case 0xac: case 0xad: case 0xae: case 0xaf:
		if (!rep) string1(o);
		else for (; r[CX]; ) {
			string1(o);
			r[CX]--;
			if (((o & 0xf6) == 0xa6) && zf != (rep == 0xf3)) break;
		}
		break;
	case 0xa8: case 0xa9: b = w ? f16() : f8(); alu(4, getr(0, w), b, w); break;
	case 0xc2: v = f16(); ip = (uint16_t)pop(); r[SP] += (uint16_t)v; break;
	case 0xc3: ip = (uint16_t)pop(); break;
	case 0xc4: case 0xc5: g = modrm(); r[g] = (uint16_t)rdw(ea, 1); sg[o == 0xc4 ? ES : DS] = (uint16_t)rdw(ea + 2, 1); break;
	case 0xc6: case 0xc7: modrm(); setm(w ? f16() : f8(), w); break;
	case 0xcb: ip = (uint16_t)pop(); sg[CS] = (uint16_t)pop(); break;
	case 0xcd: cpu_int((int)f8()); break;
	case 0xd0: case 0xd1: g = modrm(); setm(shift(g, getm(w), 1, w), w); break;
	case 0xd2: case 0xd3: g = modrm(); setm(shift(g, getm(w), r[CX] & 255, w), w); break;
	case 0xd7: setr(0, mem[LIN(sg[segov >= 0 ? segov : DS], r[BX] + (r[AX] & 255))], 0); break;
	case 0xe0: case 0xe1: c = (int8_t)f8(); if (--r[CX] && zf == (int)(o & 1)) ip += c; break;
	case 0xe2: c = (int8_t)f8(); if (--r[CX]) ip += c; break;
	case 0xe3: c = (int8_t)f8(); if (!r[CX]) ip += c; break;
	case 0xe8: v = f16(); push(ip); ip += (uint16_t)v; break;
	case 0xe9: v = f16(); ip += (uint16_t)v; break;
	case 0xeb: c = (int8_t)f8(); ip += c; break;
	case 0xec: setr(0, (unsigned)cpu_in(r[DX]), 0); break;
	case 0xee: cpu_out(r[DX], r[AX] & 255); break;
	case 0xf5: cf ^= 1; break;
	case 0xf6: case 0xf7:
		g = modrm();
		v = getm(w);
		switch (g) {
		case 0: alu(4, v, w ? f16() : f8(), w); break;
		case 2: setm(~v, w); break;
		case 3: setm(alu(5, 0, v, w), w); break;
		case 4:
			if (w) { uint32_t p = (uint32_t)r[AX] * v; r[AX] = (uint16_t)p; r[DX] = (uint16_t)(p >> 16); cf = of = r[DX] != 0; }
			else { r[AX] = (uint16_t)((r[AX] & 255) * v); cf = of = r[AX] > 255; }
			break;
		case 5:
			if (w) { int32_t p = (int32_t)(int16_t)r[AX] * (int16_t)v; r[AX] = (uint16_t)p; r[DX] = (uint16_t)(p >> 16); cf = of = p != (int16_t)p; }
			else { int p = (int8_t)r[AX] * (int8_t)v; r[AX] = (uint16_t)p; cf = of = p != (int8_t)p; }
			break;
		case 6:
			if (!v) bad("division by 0", o);
			if (w) { uint32_t n = (uint32_t)r[DX] << 16 | r[AX]; if (n / v > 0xffff) bad("division overflow", o); r[AX] = (uint16_t)(n / v); r[DX] = (uint16_t)(n % v); }
			else { unsigned n = r[AX]; if (n / v > 255) bad("division overflow", o); r[AX] = (uint16_t)(n / v | (n % v) << 8); }
			break;
		default: bad("group f6", (unsigned)g);
		}
		break;
	case 0xf8: cf = 0; break;
	case 0xf9: cf = 1; break;
	case 0xfa: case 0xfb: break;
	case 0xfc: df = 0; break;
	case 0xfd: df = 1; break;
	case 0xfe: case 0xff:
		g = modrm();
		v = getm(w);
		switch (g) {
		case 0: case 1: c = cf; setm(alu(g ? 5 : 0, v, 1, w), w); cf = c; break;
		case 2: push(ip); ip = (uint16_t)v; break;
		case 3: push(sg[CS]); push(ip); ip = (uint16_t)v; sg[CS] = (uint16_t)rdw(ea + 2, 1); break;
		case 4: ip = (uint16_t)v; break;
		case 5: ip = (uint16_t)v; sg[CS] = (uint16_t)rdw(ea + 2, 1); break;
		case 6: push(v); break;
		default: bad("group ff", (unsigned)g);
		}
		break;
	default: bad("instruction", o);
	}
}
