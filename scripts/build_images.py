# Build a flat real-mode memory image per overlay: DS.EXE resident image + overlay code at 0:5055
# + overlay data at DGROUP:9098. Sparse switches (mov cx,N; call SWHELPER; <values><targets>) are
# rewritten as a jump to a generated cmp/je chain placed in free space after the overlay code.
import struct, glob, os, sys
src, dst = sys.argv[1], sys.argv[2]
img = open(os.path.join(src, 'DS.EXE'), 'rb').read()[0x200:]
DG = 0xFF60
SIG = bytes.fromhex('5b57068ccf8ec78bfb8bd9d1e3fcf2af')
w16 = lambda m, a: m[a] | (m[a+1] << 8)

def rewrite_sparse(m, lo, hi, free, limit):
    helpers = []
    i = m.find(SIG, 0, 0xFF60)
    while i >= 0:
        helpers.append(i); i = m.find(SIG, i + 1, 0xFF60)
    n_done = 0
    for i in range(lo, hi - 6):
        if m[i] != 0xB9 or m[i+3] != 0xE8: continue
        tgt = (i + 6 + w16(m, i+4)) & 0xFFFF
        if tgt not in helpers: continue
        cnt = w16(m, i+1); vals = i + 6; tgts = vals + 2 * cnt
        n = cnt - 1
        values = [w16(m, vals + 2*k) for k in range(n)]
        targets = [w16(m, tgts - 2 + 2*k) for k in range(n)]
        default = w16(m, tgts - 2 + 2*n)
        stub = bytearray()
        for v, t in zip(values, targets):
            pc = free + len(stub)
            stub += b'\x3d' + struct.pack('<H', v) + b'\x75\x03\xe9' + struct.pack('<H', (t - (pc + 8)) & 0xFFFF)
        pc = free + len(stub)
        stub += b'\xe9' + struct.pack('<H', (default - (pc + 3)) & 0xFFFF)
        if free + len(stub) > limit:
            print('  no room for sparse switch at', hex(i)); continue
        m[free:free+len(stub)] = stub
        m[i:i+3] = b'\xe9' + struct.pack('<H', (free - (i + 3)) & 0xFFFF)   # jmp stub
        m[i+3:i+6] = b'\x90\x90\x90'
        free += len(stub) + 2
        n_done += 1
    return n_done

for f in sorted(glob.glob(os.path.join(src, '*.OVR'))):
    b = open(f, 'rb').read()
    _, load, csz, dload, dsz, bss, entry = struct.unpack('<7H', b[:14])
    m = bytearray(DG + 0x10000)
    m[:len(img)] = img
    m[load:load+csz] = b[14:14+csz]
    m[DG+dload:DG+dload+dsz] = b[14+csz:14+csz+dsz]
    free = (load + csz + 0x10) & ~0xF
    ns = rewrite_sparse(m, 0, load + csz, free, DG)
    name = os.path.basename(f)[:-4]
    open(os.path.join(dst, name + '.bin'), 'wb').write(m)
    print(name, hex(load), hex(load+csz), 'entry', hex(entry), 'sparse switches rewritten:', ns)
