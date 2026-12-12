// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  if (g_830a == 0) {
    FUN_0000_53ef(0x505b);
  }
  else if (g_830a == 1) {
    FUN_0000_5b0e();
  }
  else if (g_830a == 2) {
    FUN_0000_6450();
  }
  else if (g_830a == 8) {
    FUN_0000_6384();
  }
  return 0;
}


// ===== FUN_0000_508c @ 0000:508c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_508c(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5092;
  uVar1 = FUN_0000_21a8(param_1,0,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(5,0xffff,uVar3);
  }
  FUN_0000_3660(iVar2,param_2);
  FUN_0000_4dec(iVar2);
  return;
}


// ===== FUN_0000_50cb @ 0000:50cb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_50cb(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x50d1;
  uVar1 = FUN_0000_21a8(param_1,1,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(7,0xffff,uVar3);
  }
  FUN_0000_4059(iVar2,param_2,0);
  FUN_0000_4dec(iVar2);
  return;
}


// ===== FUN_0000_5111 @ 0000:5111

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5111(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5117;
  uVar1 = FUN_0000_21a8(param_1,0,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(8,0xffff,uVar3);
  }
  FUN_0000_4db6(iVar2,param_2,param_3);
  FUN_0000_4dec(iVar2);
  return;
}


// ===== FUN_0000_5153 @ 0000:5153

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5153(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5159;
  uVar1 = FUN_0000_21a8(param_1,0,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(8,0xffff,uVar3);
  }
  FUN_0000_3da9(iVar2);
  FUN_0000_4dec(iVar2);
  return;
}


// ===== FUN_0000_518d @ 0000:518d

/* WARNING: Function: __enter replaced with injection: enter_helper */

long __cdecl16near FUN_0000_518d(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  
  uVar1 = FUN_0000_21a8(param_1,0,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(6);
  }
  uVar4 = FUN_0000_4e04(iVar2,0,0,2);
  uVar1 = (undefined2)uVar4;
  lVar5 = FUN_0000_0000(uVar4);
  iVar3 = FUN_0000_44ea(uVar1);
  if ((lVar5 == 0) || (iVar3 == 0)) {
    FUN_0000_01b8(6);
  }
  FUN_0000_4e04(iVar2,0,0,0);
  FUN_0000_4db6(iVar2,iVar3,uVar1);
  FUN_0000_4dec(iVar2);
  FUN_0000_0013(iVar3,0xff6,lVar5,uVar1);
  FUN_0000_45e8(iVar3);
  return lVar5;
}


// ===== FUN_0000_5258 @ 0000:5258

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5258(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_50e [512];
  byte local_30e [768];
  uint local_e;
  uint local_c;
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x525e;
  local_4 = 0;
  do {
    local_6 = 0;
    do {
      uVar1 = clamp((uint)*(byte *)(param_3 + local_4 * 3 + local_6) + param_1,0,0x3f);
      iVar2 = local_4 * 3 + local_6;
      local_30e[iVar2] = (byte)uVar1;
      if ((byte)uVar1 < 0x21) {
        iVar2 = local_4 * 3 + local_6;
        if (local_30e[iVar2] < 0x20) {
          local_8 = (int)((0x20 - (uint)local_30e[iVar2]) * param_2) / 0x20;
          iVar2 = clamp((uint)local_30e[iVar2] - local_8,0,0x3f);
          local_30e[local_4 * 3 + local_6] = (byte)iVar2;
        }
      }
      else {
        local_8 = (int)(((uVar1 & 0xff) - 0x20) * param_2) / 0x20;
        iVar2 = clamp((uint)local_30e[iVar2] + local_8,0,0x3f);
        local_30e[local_4 * 3 + local_6] = (byte)iVar2;
      }
      local_6 = local_6 + 1;
    } while (local_6 < 3);
    local_4 = local_4 + 1;
  } while (local_4 < 0x100);
  FUN_0000_434d(local_50e,0x200,0xff);
  local_4 = 0;
  do {
    iVar2 = local_4 * 3;
    local_a = local_30e[iVar2] / 8;
    local_c = local_30e[iVar2 + 1] / 8;
    local_e = local_30e[iVar2 + 2] / 8;
    local_50e[(local_30e[iVar2] / 8) * 0x40 + (local_30e[iVar2 + 1] / 8) * 8 +
              local_30e[iVar2 + 2] / 8] = (undefined1)local_4;
    local_4 = local_4 + 1;
  } while (local_4 < 0x100);
  FUN_0000_4152(local_30e,local_50e);
  FUN_0000_411e(0xffff,0xffff,0xffff);
  return;
}


// ===== FUN_0000_53ef @ 0000:53ef

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x00005534) */

void __cdecl16near FUN_0000_53ef(void)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 local_31c [782];
  undefined2 local_e;
  uint local_c;
  int local_8;
  int local_6;
  undefined2 local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x53f5;
  g_905c = 0;
  g_0e30 = 0;
  g_0e2e = 0;
  g_0e2c = 0;
  g_0e2a = 0;
  g_0e28 = 0;
  g_0e26 = 0;
  g_9088 = FUN_0000_4950((char *)s_SCENARIO_HDR_1000_8ff8,0);
  if (g_9088 == -1) {
    FUN_0000_01b8(1);
  }
  FUN_0000_4db6(g_9088,0x5642,0x34c);
  FUN_0000_4dec(g_9088);
  g_905a = 0x36;
  g_9058 = (uint)g_5986;
  if (g_598a == '\x01') {
    local_4 = 1;
  }
  else if (g_598a == '\x02') {
    local_4 = 2;
  }
  else if (g_598a == -1) {
    FUN_0000_01b8(2);
  }
  else {
    FUN_0000_01b8(2);
  }
  g_9056 = FUN_0000_2e67(local_4);
  if (((g_9056 & 1) == 0) && ((g_9056 & 2) == 0)) {
    FUN_0000_01b8(3);
  }
  g_0e34 = (undefined2 *)&g_905c;
  local_c = (uint)g_5984;
  if (local_c == 6) {
    local_c = 4;
  }
  local_e = g_5980;
  if (local_c == 0) {
    local_e = 0;
  }
  FUN_0000_3f75(local_e,local_c);
  g_59f8 = (undefined2 *)&g_905c;
  g_0e32 = 0;
  g_5b3e = 0;
  local_8 = 0;
  do {
    iVar1 = random(100);
    ((undefined1 *)&g_5990)[local_8] = (char)iVar1;
    local_8 = local_8 + 1;
  } while (local_8 < 100);
  FUN_0000_01cd();
  lVar3 = FUN_0000_3962(0,0);
  if (lVar3 < 0x16200) {
    FUN_0000_01b8(4);
  }
  FUN_0000_508c(0x90a5,0);
  FUN_0000_508c(0x90b1,1);
  FUN_0000_508c(0x90bd,2);
  FUN_0000_508c(0x90c9,3);
  FUN_0000_508c(0x90d5,4);
  FUN_0000_508c((char *)s_VCPORT0_VGA_1000_9041,5);
  FUN_0000_508c(0x90ed,6);
  FUN_0000_508c(0x90f9,7);
  FUN_0000_1ab1();
  uVar4 = FUN_0000_518d(0x9105);
  g_0e30 = (undefined2)((ulong)uVar4 >> 0x10);
  g_0e2e = (undefined2)uVar4;
  uVar4 = FUN_0000_518d(0x9111);
  g_0e2c = (undefined2)((ulong)uVar4 >> 0x10);
  g_0e2a = (undefined2)uVar4;
  uVar4 = FUN_0000_518d(0x911d);
  g_0e28 = (undefined2)((ulong)uVar4 >> 0x10);
  g_0e26 = (undefined2)uVar4;
  FUN_0000_50cb((char *)s_BASEDATA_VGA_1000_9089,3);
  g_1008 = (undefined2 *)&g_905c;
  FUN_0000_5111((char *)s_MASTER_HDR_1000_9096,0x5524,0x52);
  FUN_0000_5111(0x9141,(undefined2 *)&g_5218,0x30c);
  FUN_0000_5111(0x914a,(undefined2 *)&g_100c,0x2dfe);
  FUN_0000_5111((char *)s_PCFILE_DBS_1000_90b2,0x906e,0x18);
  FUN_0000_5153(0x915d);
  uVar2 = FUN_0000_21a8(0x9166,0,0);
  g_0e24 = FUN_0000_4950(uVar2);
  if (g_0e24 == -1) {
    FUN_0000_01b8(9);
  }
  g_5212 = 0xffff;
  g_5214 = 0;
  do {
    ((undefined2 *)&g_3e0a)[g_5214] = 0xffff;
    g_5214 = g_5214 + 1;
  } while (g_5214 < 4);
  g_5214 = 0;
  local_8 = 0;
  do {
    *(undefined2 *)(local_8 * 2 + 0x5b72) = 0xffff;
    *(undefined1 *)(local_8 * 0x14 + 0x5b7c) = 0;
    *(undefined2 *)(local_8 * 4 + 0x5be2) = 0;
    *(undefined2 *)(local_8 * 4 + 0x5be0) = 0;
    local_8 = local_8 + 1;
  } while (local_8 < 5);
  uVar2 = FUN_0000_21a8((char *)s_SCENARIO_DBS_1000_90ce,0,0);
  g_0e22 = FUN_0000_4950(uVar2);
  if (g_0e22 == -1) {
    FUN_0000_01b8(10);
  }
  FUN_0000_0a0b();
  FUN_0000_2723(0,0,1);
  FUN_0000_2723(1,1,1);
  FUN_0000_2723(2,2,1);
  FUN_0000_2723(3,3,1);
  FUN_0000_2723(4,4,1);
  FUN_0000_2723(8,8,1);
  FUN_0000_2723(9,9,1);
  g_598e = 0xffff;
  g_82b6 = 0xffff;
  g_100a = (undefined2 *)&g_905c;
  g_0e20 = 0;
  g_0e1e = 0;
  g_0e1c = 0;
  g_0e1a = 0;
  g_0e18 = 0;
  g_0e16 = 0;
  g_0e14 = 0;
  g_0e12 = 0;
  g_0e10 = 0;
  g_0e0e = 0;
  lVar3 = FUN_0000_0000(0x400,0);
  g_0e20 = (undefined2)((ulong)lVar3 >> 0x10);
  g_0e1e = (undefined2)lVar3;
  if (lVar3 == 0) {
    FUN_0000_01b8(0xd);
    lVar3 = CONCAT22(g_0e20,g_0e1e);
  }
  g_0e20 = (undefined2)((ulong)lVar3 >> 0x10);
  g_0e1e = (undefined2)lVar3;
  lVar3 = FUN_0000_0000(0x1000,0);
  g_0e1c = (undefined2)((ulong)lVar3 >> 0x10);
  g_0e1a = (undefined2)lVar3;
  if (lVar3 == 0) {
    FUN_0000_01b8(0xd);
    lVar3 = CONCAT22(g_0e1c,g_0e1a);
  }
  g_0e1c = (undefined2)((ulong)lVar3 >> 0x10);
  g_0e1a = (undefined2)lVar3;
  lVar3 = FUN_0000_0000(0x1000,0);
  g_0e18 = (undefined2)((ulong)lVar3 >> 0x10);
  g_0e16 = (undefined2)lVar3;
  if (lVar3 == 0) {
    FUN_0000_01b8(0xd);
    lVar3 = CONCAT22(g_0e18,g_0e16);
  }
  g_0e18 = (undefined2)((ulong)lVar3 >> 0x10);
  g_0e16 = (undefined2)lVar3;
  g_0e14 = FUN_0000_44ea(g_5528);
  if (g_0e14 == 0) {
    FUN_0000_01b8(0xd);
  }
  g_0e12 = FUN_0000_44ea(g_552a);
  if (g_0e12 == 0) {
    FUN_0000_01b8(0xd);
  }
  g_0e10 = FUN_0000_44ea(0xc00);
  if (g_0e10 == 0) {
    FUN_0000_01b8(0xd);
  }
  g_0e0e = FUN_0000_44ea(0x400);
  if (g_0e0e == 0) {
    FUN_0000_01b8(0xd);
  }
  g_904c = 0;
  uVar2 = FUN_0000_21a8((char *)s_PALETTE_DEF_1000_90db,0,0);
  local_6 = FUN_0000_4950(uVar2);
  if (local_6 == -1) {
    FUN_0000_01b8(0xe);
  }
  FUN_0000_4db6(local_6,local_31c,0x300);
  FUN_0000_4dec(local_6);
  FUN_0000_5258((int)g_5978,(int)g_5979,local_31c);
  g_830a = 1;
  return;
}


// ===== FUN_0000_58fe @ 0000:58fe

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_58fe(undefined2 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5904;
  FUN_0000_3f5b(0);
  uVar1 = FUN_0000_21a8(param_1,1,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(0xe,0xffff,uVar3);
  }
  FUN_0000_4025(iVar2,0);
  FUN_0000_4dec(iVar2);
  if (param_2 == 1) {
    FUN_0000_3921(0,0,0x13f,199);
  }
  else if (param_2 == 2) {
    FUN_0000_411e(0,0,0);
    FUN_0000_3921(0,0,0x13f,199);
    FUN_0000_4104(0);
  }
  return;
}


// ===== FUN_0000_5991 @ 0000:5991

/* WARNING: Function: __enter replaced with injection: enter_helper */

uint __cdecl16near FUN_0000_5991(void)

{
  char cVar1;
  int iVar2;
  
  if (g_91b8 == 0xffff) {
    return 0;
  }
  iVar2 = FUN_0000_3a97(1);
  if (iVar2 != 0) {
    cVar1 = FUN_0000_3b79(1);
    g_91b8 = g_91b8 | cVar1 == '\x1b';
  }
  return g_91b8;
}


// ===== FUN_0000_59cf @ 0000:59cf

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_59cf(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x59d5;
  uVar1 = param_1 + *g_0002;
  uVar3 = ((int)param_1 >> 0xf) + ((uint *)g_0002)[1] + (uint)CARRY2(param_1,*g_0002);
  while( true ) {
    if (((int)uVar3 < (int)((uint *)g_0002)[1]) ||
       ((((uint *)g_0002)[1] == uVar3 && (uVar1 <= *g_0002)))) break;
    iVar2 = FUN_0000_5991(uVar1,uVar3,uVar4);
    if (iVar2 != 0) {
      return;
    }
    FUN_0000_34d0(10);
  }
  return;
}


// ===== FUN_0000_5a1a @ 0000:5a1a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5a1a(int param_1,int param_2)

{
  undefined1 local_10;
  undefined1 local_f;
  uint local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5a20;
  local_10 = (undefined1)param_1;
  local_f = 0;
  local_4 = (uint)*(byte *)(param_1 * 2 + 0x7ed4);
  local_6 = (uint)*(byte *)(param_1 + 0x7f1d);
  if (param_2 != 0) {
    local_4 = local_4 + (int)((0xa0 - local_4) * param_2) / 100;
    local_6 = local_6 + (int)((0x31 - local_6) * param_2) / 100;
  }
  FUN_0000_4018(0xf,local_4,local_6,0,0x13f,0,199,0,&local_10,0,param_2);
  return;
}


// ===== FUN_0000_5a9d @ 0000:5a9d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5a9d(undefined2 param_1,int param_2,int param_3,int param_4)

{
  FUN_0000_3948(0,0,0x13f,199,0,0x5aa3);
  FUN_0000_5a1a(param_1,0);
  if (param_2 != 0) {
    FUN_0000_5a1a(param_2,0);
  }
  if (param_3 != 0) {
    FUN_0000_5a1a(param_3,0);
  }
  FUN_0000_3921(0,0,0x13f,199);
  if (param_4 != 0) {
    FUN_0000_59cf(param_4);
  }
  return;
}


// ===== FUN_0000_5b0e @ 0000:5b0e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5b0e(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  size_t sVar8;
  undefined2 uVar9;
  int local_66;
  int local_62;
  byte *local_60;
  byte local_5e [80];
  undefined4 local_e;
  int local_a;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5b14;
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    FUN_0000_282e(0,0);
    g_844e = g_010c;
  }
  local_a = 0;
  do {
    *(undefined1 *)(local_a + 0x5b48) = 0xff;
    *(undefined1 *)(local_a + 0x5b5a) = 0;
    local_a = local_a + 1;
  } while (local_a < 0x12);
  FUN_0000_2663(0x3c,0xf);
  FUN_0000_3948(0,0,0x13f,199,0);
  FUN_0000_5a1a(1,0);
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  g_91b8 = 0;
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    if (g_8450 != 0) {
      g_844c = FUN_0000_29ab(0,g_844e,0);
    }
    FUN_0000_59cf(0xb4);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_5a9d(2,3,0,10);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_5a9d(4,5,0,10);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_5a9d(6,7,0,10);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_5a9d(8,9,10,10);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_5a9d(0xb,0xc,0xd,10);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_5a9d(0xe,0xf,0,10);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_5a9d(0x10,0x11,0,0);
  }
  FUN_0000_1171(0xf);
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_2663(0x3d,0xf);
    FUN_0000_59cf(0x98);
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a9d(1,2,3,10);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a9d(4,5,6,10);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a9d(7,8,0,0);
    }
    FUN_0000_59cf(0x90);
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a9d(9,10,0xb,10);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a9d(0xc,0xd,0xe,10);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a9d(0xf,0x10,0x11,0);
    }
    FUN_0000_59cf(5);
    FUN_0000_1171(0xf);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_2663(0x3e,0xf);
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_3948(0,0,0x13f,199,0);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a1a(1,0);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a1a(2,0);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a1a(3,0);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_5a1a(4,0);
    }
    iVar4 = FUN_0000_5991();
    if (iVar4 == 0) {
      FUN_0000_3921(0,0,0x13f,199);
    }
    FUN_0000_59cf(5);
    FUN_0000_1171(0xf);
  }
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_58fe(0x9187,1);
    FUN_0000_59cf(5);
  }
  FUN_0000_58fe(0x9194,0);
  FUN_0000_2663(0x3f,0xf);
  iVar4 = FUN_0000_5991();
  if (iVar4 == 0) {
    FUN_0000_3921(0,0,0x13f,199);
    FUN_0000_59cf(0xc);
    local_e = FUN_0000_397c(0x37,0,0x110,0x62,2,0);
    local_4 = 0x5f;
    do {
      FUN_0000_3989(local_e,0,0);
      FUN_0000_5a1a(1,local_4);
      FUN_0000_3921(0x37,9,0x110,0x62);
      local_4 = local_4 + -5;
    } while (-1 < (int)local_4);
    FUN_0000_3989(local_e,1,0);
  }
  else {
    FUN_0000_5a1a(1,0);
    FUN_0000_3921(0,0,0x13f,199);
  }
  FUN_0000_1171(0xf);
  uVar7 = FUN_0000_397c(0,0x66,0x13f,0xa2,2,0);
  local_e = uVar7;
  FUN_0000_5991();
  local_62 = 0xb54;
  if (g_91b8 != 0) {
    local_62 = 0xb69;
  }
  FUN_0000_0582(local_62,local_5e);
  local_60 = local_5e;
  local_4 = 0;
  do {
    uVar3 = local_4;
    local_4 = (uint)*local_60;
    local_60 = local_60 + 1;
    for (local_6 = 0; local_6 < (int)local_4; local_6 = local_6 + 1) {
      bVar1 = *local_60;
      local_60 = local_60 + 1;
      if (bVar1 == 2) {
        iVar4 = FUN_0000_38ca(local_60,2);
        iVar4 = -((iVar4 + 1) / 2);
        iVar5 = iVar4 + 0xa0;
        FUN_0000_3850(iVar4 + 0x9f,local_6 * 0xc + 0x66);
        FUN_0000_386a(0xc,0);
        FUN_0000_3895(local_60,2);
        FUN_0000_3850(iVar4 + 0xa1,local_6 * 0xc + 0x66);
        FUN_0000_386a(0xc,0);
        FUN_0000_3895(local_60,2);
        FUN_0000_3850(iVar5,local_6 * 0xc + 0x67);
        FUN_0000_386a(0xc,0);
        FUN_0000_3895(local_60,2);
        FUN_0000_3850(iVar5,local_6 * 0xc + 0x65);
        FUN_0000_386a(0xc,0);
        FUN_0000_3895(local_60,2);
        FUN_0000_3850(iVar5,local_6 * 0xc + 0x66);
        FUN_0000_386a(1,0);
        FUN_0000_3895(local_60,2);
      }
      else {
        if (bVar1 == 3) {
          sVar8 = strlen((char *)local_60);
          iVar4 = (int)sVar8 * 6;
          uVar9 = 0;
        }
        else {
          iVar4 = FUN_0000_38ca(local_60,2);
          iVar4 = iVar4 + 1;
          uVar9 = 2;
        }
        iVar4 = -(iVar4 / 2);
        local_66 = iVar4 + 0xa0;
        FUN_0000_3850(iVar4 + 0x9f,local_6 * 0xc + 0x66,uVar9);
        uVar6 = 0;
        if (bVar1 == 1) {
          uVar6 = 0x22;
        }
        FUN_0000_386a(uVar6,0);
        FUN_0000_3895(local_60,uVar9);
        FUN_0000_3850(iVar4 + 0xa1,local_6 * 0xc + 0x66);
        uVar6 = 0;
        if (bVar1 == 1) {
          uVar6 = 0x22;
        }
        FUN_0000_386a(uVar6,0);
        FUN_0000_3895(local_60,uVar9);
        FUN_0000_3850(local_66,local_6 * 0xc + 0x67);
        uVar6 = 0;
        if (bVar1 == 1) {
          uVar6 = 0x22;
        }
        FUN_0000_386a(uVar6,0);
        FUN_0000_3895(local_60,uVar9);
        FUN_0000_3850(local_66,local_6 * 0xc + 0x65);
        uVar6 = 0;
        if (bVar1 == 1) {
          uVar6 = 0x22;
        }
        FUN_0000_386a(uVar6,0);
        FUN_0000_3895(local_60,uVar9);
        FUN_0000_3850(local_66,local_6 * 0xc + 0x66);
        uVar6 = 0x55;
        if (bVar1 == 1) {
          uVar6 = 0x16;
        }
        FUN_0000_386a(uVar6,0);
        FUN_0000_3895(local_60,uVar9);
      }
      local_62 = local_62 + 1;
      FUN_0000_0582(local_62,local_5e);
      local_60 = local_5e;
    }
    uVar2 = local_4;
    if ((int)local_4 <= (int)uVar3) {
      uVar2 = uVar3;
    }
    FUN_0000_404c(0x32,0x66,0x10d,uVar2 * 0xc + 0x66,0);
    FUN_0000_59cf(0x10);
    FUN_0000_3989(local_e,0,0);
    iVar4 = FUN_0000_5991();
    if ((iVar4 != 0) && (local_62 < 0xb69)) {
      local_62 = 0xb69;
      FUN_0000_0582(0xb69,local_5e);
      local_60 = local_5e;
    }
  } while (g_5216 == 0);
  iVar4 = FUN_0000_5991();
  if (iVar4 != 0) {
    g_91b8 = -1;
  }
  FUN_0000_59cf(0x32);
  FUN_0000_3989(local_e,1,0);
  if (g_8450 == 0) {
    do {
      iVar4 = FUN_0000_0b36();
    } while (iVar4 == 0);
  }
  else {
    if (g_91b8 == 0) {
      do {
        iVar4 = FUN_0000_3fca();
      } while (iVar4 != 0);
    }
    FUN_0000_2962(g_844e,g_844c);
    FUN_0000_294e(0);
  }
  FUN_0000_3c5e();
  FUN_0000_4111(0,0,0,0);
  FUN_0000_3948(0,0,0x13f,199,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_3f5b(1);
  if (((g_9056 & 0x1000) == 0) || (g_5989 != '\x01')) {
    g_0e32 = 0;
  }
  else {
    FUN_0000_4073();
    g_0e32 = 1;
  }
  g_5b3e = 0;
  g_830a = 2;
  return;
}


// ===== FUN_0000_6384 @ 0000:6384

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6384(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x638a;
  if (g_906a != 0) {
    FUN_0000_14a0(g_9068,1);
    g_906a = 0;
  }
  FUN_0000_3996(g_8d06,g_8d08,1);
  g_69c8 = 0;
  iVar1 = 0;
  do {
    FUN_0000_3996(*(undefined2 *)(iVar1 * 4 + 0x69a4),*(undefined2 *)(iVar1 * 4 + 0x69a6),1,iVar1,
                  uVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  iVar1 = 0;
  do {
    FUN_0000_3996(*(undefined2 *)(iVar1 * 4 + -0x7d30),*(undefined2 *)(iVar1 * 4 + -0x7d2e),1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  FUN_0000_118c();
  FUN_0000_1171(0);
  FUN_0000_1171(3);
  FUN_0000_1171(4);
  FUN_0000_1171(6);
  FUN_0000_1171(8);
  FUN_0000_1171(0xe);
  g_830a = 2;
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_6450 @ 0000:6450

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6450(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_6;
  int local_4;
  
  FUN_0000_40dd(0);
  FUN_0000_386a(1,0);
  FUN_0000_3850(0,0);
  local_6 = 0;
  do {
    *(undefined1 *)(local_6 + 0x5b48) = 0xff;
    *(undefined1 *)(local_6 + 0x5b5a) = 0;
    local_6 = local_6 + 1;
  } while (local_6 < 0x12);
  g_906a = 0;
  g_5b70 = 0;
  g_5b6e = 0;
  g_5b6c = 0xffff;
  FUN_0000_2663(1,0);
  FUN_0000_2663(4,3);
  FUN_0000_2663(5,4);
  FUN_0000_2663(7,6);
  FUN_0000_2663(0xc,8);
  FUN_0000_2663(0,0xe);
  if (g_904c == 0) {
    FUN_0000_08d7();
  }
  FUN_0000_58fe((char *)s_MAINSCRN_VGA_1000_9101,2);
  local_4 = 0;
  do {
    iVar1 = (local_4 / 3) * 0x28 + local_4 * 0x19;
    uVar3 = FUN_0000_396f(iVar1 + 0x44,6,iVar1 + 0x55,0x14);
    *(undefined2 *)(local_4 * 4 + -0x7d2e) = (int)((ulong)uVar3 >> 0x10);
    *(undefined2 *)(local_4 * 4 + -0x7d30) = (int)uVar3;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  g_5212 = 0xffff;
  g_69c8 = 0;
  local_4 = 0;
  do {
    *(undefined2 *)(local_4 * 2 + -0x750e) = 0xffff;
    iVar1 = (local_4 % 2) * 0xfc;
    iVar2 = (local_4 / 2) * 0x2d;
    uVar3 = FUN_0000_396f(iVar1 + 5,iVar2 + 0x12,iVar1 + 0x40,iVar2 + 0x3d);
    *(undefined2 *)(local_4 * 4 + 0x69a6) = (int)((ulong)uVar3 >> 0x10);
    *(undefined2 *)(local_4 * 4 + 0x69a4) = (int)uVar3;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  uVar3 = FUN_0000_396f(0x131,0xb9,0x13c,0xc4);
  g_8d08 = (int)((ulong)uVar3 >> 0x10);
  g_8d06 = (int)uVar3;
  g_0e36 = 0;
  g_830a = 4;
  return;
}


// ===== ovl_entry @ 0000:6620

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void ovl_entry(undefined2 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 *puVar3;
  undefined2 unaff_ES;
  code *in_stack_00000000;
  
  g_91b2 = &param_2;
  puVar3 = (undefined2 *)&g_91b8;
  g_91ae = unaff_SI;
  g_91b0 = unaff_DI;
  g_91b4 = unaff_BP;
  g_91b6 = in_stack_00000000;
  for (iVar2 = 1; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0x6649;
  ovl_main();
  *(int *)(g_91b2 + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000665a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_91b6)();
  return;
}


