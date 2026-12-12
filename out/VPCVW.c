// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  if (g_830a == 0x11) {
    FUN_0000_b1b3(g_8af0,0x505b);
  }
  return 0;
}


// ===== FUN_0000_506e @ 0000:506e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_506e(undefined2 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5074;
  FUN_0000_3f5b(0);
  uVar1 = FUN_0000_21a8(param_1,1,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(0x1c,0xffff,uVar3);
  }
  FUN_0000_4025(iVar2,0);
  FUN_0000_4dec(iVar2);
  if (param_2 != 0) {
    FUN_0000_3921(0,0,0x13f,199);
  }
  return;
}


// ===== FUN_0000_50d2 @ 0000:50d2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_50d2(void)

{
  byte local_10 [3];
  undefined1 local_d;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x50d8;
  if (g_8f20 < 1) {
    return;
  }
  local_4 = ((g_82ee - (g_8f20 + -1)) + 6) % 4;
  if (local_4 == 0) {
LAB_0000_50fc:
    local_10[0] = 1;
    local_10[1] = 2;
    local_10[2] = 5;
    if (local_4 == 0) {
      local_10[2] = 4;
    }
    local_d = 0;
    local_6 = 0;
  }
  else {
    if (local_4 != 1) {
      if (local_4 == 2) goto LAB_0000_50fc;
      if (local_4 != 3) goto LAB_0000_514b;
    }
    local_10[0] = 3;
    local_10[1] = 0;
    local_6 = (uint)(local_4 == 3);
  }
LAB_0000_514b:
  FUN_0000_4018(3,*(byte *)((uint)local_10[0] * 2 + local_6 + 0x6e6c) + 1,
                *(byte *)(local_10[0] + 0x6eb5) + 1,0x48,0xf8,0x21,0x8f,local_6,local_10,0,0);
  return;
}


// ===== FUN_0000_5192 @ 0000:5192

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x0000528b) */

undefined2 * __cdecl16near FUN_0000_5192(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  long lVar7;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  uint local_a;
  uint local_8;
  int local_6;
  undefined2 local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5198;
  local_10 = 0;
  local_e = 0;
  local_c = 0;
  iVar3 = param_1 * 0x248;
  local_a = (uint)*(byte *)(iVar3 + 0x5e37);
  local_8 = (uint)*(byte *)(iVar3 + 0x5e38);
  local_6 = 0;
  local_4 = 9;
  lVar7 = __ldiv((long)*(int *)(iVar3 + 0x5c14) * 100,(long)*(int *)(param_1 * 0x248 + 0x5c16));
  iVar3 = (int)((ulong)lVar7 >> 0x10);
  uVar4 = (uint)lVar7;
  if ((iVar3 != 0 && -1 < lVar7) || ((iVar3 == 0 && (0x32 < uVar4)))) {
    if ((iVar3 != 0 && -1 < lVar7) || ((iVar3 == 0 && (0x42 < uVar4)))) {
      if ((iVar3 != 0 && -1 < lVar7) || ((iVar3 == 0 && (0x4b < uVar4)))) {
        if (lVar7 < 0x5b) {
          local_10 = 2;
          local_e = 0x14;
          local_c = 0x28;
          local_a = 1;
          local_8 = 1;
          local_6 = *(int *)(param_1 * 0x248 + 0x5c12) / 0x32;
          local_4 = 0x54;
        }
        else {
          local_10 = 4;
          local_e = 0x28;
          local_c = 0x50;
          local_a = 1;
          local_8 = 1;
          local_6 = *(int *)(param_1 * 0x248 + 0x5c12) / 0x19;
          local_4 = 0x16;
        }
      }
      else {
        local_10 = 1;
        local_e = 10;
        local_c = 0x14;
        if (2 < (int)local_a) {
          local_a = 2;
        }
        if (2 < (int)local_8) {
          local_8 = 2;
        }
        local_6 = *(int *)(param_1 * 0x248 + 0x5c12) / 100;
        local_4 = 0x83;
      }
    }
    else {
      local_e = 5;
      local_c = 10;
      if (3 < (int)local_a) {
        local_a = 3;
      }
      if (3 < (int)local_8) {
        local_8 = 3;
      }
    }
  }
  puVar5 = &local_10;
  puVar6 = (undefined2 *)&g_93e0;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  return (undefined2 *)&g_93e0;
}


// ===== FUN_0000_530e @ 0000:530e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_530e(char *param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x5314;
  uVar1 = FUN_0000_396f(0,0xbc,0x13f,0xc2);
  uVar3 = 0xbc;
  sVar2 = strlen(param_1);
  FUN_0000_3850(0xa0 - ((int)sVar2 * 6) / 2,uVar3,uVar1,uVar4);
  FUN_0000_386a(0x55,0);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(0,0xbc,0x13f,0xc2);
  if (0 < param_2) {
    FUN_0000_0827(0);
  }
  FUN_0000_07a5(g_905a);
  FUN_0000_3996(uVar1,1);
  FUN_0000_3921(0,0xbc,0x13f,0xc2);
  return;
}


// ===== FUN_0000_53c2 @ 0000:53c2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_53c2(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  undefined2 uVar6;
  int local_e;
  int local_c;
  int local_4;
  
  iVar1 = (param_1 % 3) * 0x32;
  iVar2 = iVar1 + 4;
  iVar3 = (param_1 / 3) * 0x27;
  FUN_0000_3850(iVar2,iVar3 + 0x70);
  FUN_0000_3877(*(undefined1 *)(param_1 * 2 + 0x69bc),5);
  if (param_3 != 0) {
    uVar6 = 0x18;
    iVar4 = iVar3 + 0x94;
    sVar5 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
    FUN_0000_3948(iVar1 + 8,iVar3 + 0x90,(int)sVar5 * 6 + iVar2 + 2,iVar4,uVar6);
  }
  FUN_0000_386a(1,0);
  FUN_0000_3850(iVar1 + 8,iVar3 + 0x90);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_1af8(iVar1 + 0x26,iVar3 + 0x77,3,0x16,*(undefined2 *)(param_1 * 0x248 + 0x5c0c),
                *(undefined2 *)(param_1 * 0x248 + 0x5c0e),0x1b);
  FUN_0000_1af8(iVar1 + 0x2a,iVar3 + 0x77,3,0x16,*(undefined2 *)(param_1 * 0x248 + 0x5c10),
                *(undefined2 *)(param_1 * 0x248 + 0x5c12),0x56);
  local_c = 0;
  local_e = 0;
  local_4 = 0;
  do {
    iVar4 = param_1 * 0x248 + local_4 * 4;
    local_c = local_c + *(int *)(iVar4 + 0x5c1c);
    local_e = local_e + *(int *)(iVar4 + 0x5c1e);
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  FUN_0000_1af8(iVar1 + 0x2e,iVar3 + 0x77,3,0x16,local_c,local_e,0x98);
  if (param_2 != 0) {
    FUN_0000_3921(iVar2,iVar3 + 0x70,iVar1 + 0x32,iVar3 + 0x96);
  }
  return;
}


// ===== FUN_0000_5568 @ 0000:5568

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_5568(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x556e;
  FUN_0000_3989(g_93f6,g_93f8,0,0);
  for (local_4 = 0; (int)local_4 < g_69c8; local_4 = local_4 + 1) {
    FUN_0000_53c2(local_4,0,0);
    iVar1 = ((int)local_4 % 3) * 0x32;
    local_c = iVar1 + 4;
    iVar2 = ((int)local_4 / 3) * 0x27;
    local_e = iVar2 + 0x70;
    FUN_0000_0aed(local_4,local_c,local_e,iVar1 + 0x32,iVar2 + 0x96,(int)(char)((char)local_4 + '1')
                  ,0);
  }
  FUN_0000_0aed(g_69c8,0xffff,0,0,0,0,0);
  FUN_0000_3921(1,0x70,0xab,0xbb);
  if (g_0e32 != 0) {
    FUN_0000_08f6(g_0e2e,g_0e30);
    local_a = 0;
    while( true ) {
      local_8 = FUN_0000_409a(&local_c,&local_e);
      local_a = local_a | local_8 == 0;
      FUN_0000_34d0(0x14);
      local_6 = FUN_0000_0954(0x59fe);
      local_6 = local_6 + -1;
      if (g_59fa != 0) {
        FUN_0000_08f6(0,0);
        return -1;
      }
      if (g_5b3e == 1) break;
      if ((local_8 != 0) && (local_a != 0)) {
        FUN_0000_08f6(0,0);
        return -1;
      }
    }
    FUN_0000_53c2(local_6,1,1);
    FUN_0000_08f6(0,0);
    return local_6;
  }
  uVar3 = FUN_0000_396f(0x9a,0x90,0xb1,0xa3);
  FUN_0000_3850(0x9a,0x90,uVar3);
  FUN_0000_3877(0x12,7);
  FUN_0000_3850(0x9a,0x9c);
  FUN_0000_3877(0x13,7);
  FUN_0000_3850(0xa6,0x9c);
  FUN_0000_3877(0x14,7);
  FUN_0000_3921(0x9a,0x90,0xb1,0xa3);
  local_6 = -2;
  while (local_6 == -2) {
    local_4 = FUN_0000_3b79(1);
    local_4 = local_4 & 0xff;
    if (local_4 == 0x1b) {
      local_6 = -1;
    }
    if ((0x30 < local_4) && ((int)local_4 < g_69c8 + 0x31)) {
      local_6 = local_4 - 0x31;
      FUN_0000_53c2(local_6,1,1);
    }
  }
  FUN_0000_3996(uVar3,1);
  FUN_0000_3921(0x9a,0x90,0xb1,0xa3);
  return local_6;
}


// ===== FUN_0000_57c8 @ 0000:57c8

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_57c8(void)

{
  undefined4 uVar1;
  undefined1 local_e [2];
  undefined1 local_c [2];
  uint local_a;
  int local_8;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x57ce;
  if (g_0e32 == 0) {
    uVar1 = FUN_0000_396f(0x9a,0x90,0xb1,0xa3);
    FUN_0000_3850(0x9a,0x90,uVar1);
    FUN_0000_3877(0x12,7);
    FUN_0000_3850(0x9a,0x9c);
    FUN_0000_3877(0x15,7);
    FUN_0000_3850(0xa6,0x9c);
    FUN_0000_3877(0x16,7);
    FUN_0000_3921(0x9a,0x90,0xb1,0xa3);
    local_6 = -2;
    while (local_6 == -2) {
      local_4 = FUN_0000_3b79(1);
      local_4 = local_4 & 0xff;
      if (local_4 == 0x1b) {
        local_6 = -1;
      }
      if ((0x2f < local_4) && (local_4 < 0x3a)) {
        local_6 = (int)(local_4 - 0x27) % 10;
      }
    }
    FUN_0000_3996(uVar1,1);
    FUN_0000_3921(0x9a,0x90,0xb1,0xa3);
    return local_6;
  }
  FUN_0000_08f6(g_0e26,g_0e28);
  local_4 = 0;
  do {
    FUN_0000_0aed(local_4,((int)local_4 / 5) * 0x4f + 2,((int)local_4 % 5) * 0xe + 0x71,
                  ((int)local_4 / 5) * 0x4f + 0x4e,((int)local_4 % 5) * 0xe + 0x7d,
                  (int)(char)((char)((int)(local_4 + 1) % 10) + '0'),0);
    local_4 = local_4 + 1;
  } while ((int)local_4 < 10);
  FUN_0000_0aed(10,0xffff,0,0,0,0,0);
  local_a = 0;
  while( true ) {
    local_8 = FUN_0000_409a(local_c,local_e);
    local_a = local_a | local_8 == 0;
    FUN_0000_34d0(0x14);
    local_6 = FUN_0000_0954(0x59fe);
    local_6 = local_6 + -1;
    if (g_59fa != 0) {
      FUN_0000_08f6(0,0);
      return -1;
    }
    if (g_5b3e == 1) break;
    if ((local_8 != 0) && (local_a != 0)) {
      FUN_0000_08f6(0,0);
      return -1;
    }
  }
  FUN_0000_08f6(0,0);
  return local_6;
}


// ===== FUN_0000_59e8 @ 0000:59e8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_59e8(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x59ee;
  if (g_940e == -1) {
    return;
  }
  iVar1 = (g_940e / 5) * 0x4e + g_940e / 5 + 6;
  iVar2 = (g_940e % 5) * 0xc + (g_940e % 5) * 2 + 0x74;
  FUN_0000_3850(iVar1,iVar2,iVar2,iVar1,0x59ee);
  FUN_0000_3877(g_9410,4);
  FUN_0000_b9be(0x9414,iVar1 + 0xe,iVar2,g_9412);
  if (*(char *)(g_942a + 0x60e) == '\x01') {
    FUN_0000_3850(iVar1 + 0x38,iVar2 + 6,iVar2,iVar1,uVar3);
    FUN_0000_386a(2,0);
    FUN_0000_032e(g_942c,3,0);
  }
  FUN_0000_386a(0x15,0xff);
  FUN_0000_3850(iVar1 + -2,iVar2 + -1);
  FUN_0000_3877(4,0);
  return;
}


// ===== FUN_0000_5add @ 0000:5add

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near
FUN_0000_5add(undefined2 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5ae3;
  g_940e = -1;
  local_4 = param_2;
  if (param_2 < 0) {
    if (param_2 < 0) {
      local_4 = -param_2;
    }
    local_4 = local_4 + -1;
  }
  iVar1 = (local_4 / 5) * 0x4e + local_4 / 5;
  iVar2 = iVar1 + 2;
  iVar3 = (local_4 % 5) * 0xc + (local_4 % 5) * 2;
  iVar4 = iVar3 + 0x71;
  if (g_0e32 == 0) {
    if (param_2 < 0) {
      g_940e = -1;
    }
    else {
      g_940e = local_4;
      FUN_0000_43ab(0x9414,param_4);
      _DAT_1000_9370 = (uint)*(byte *)(param_3 + 5);
      g_942a = (uint)*(byte *)(param_3 + 4);
      g_942c = (uint)*(byte *)(param_3 + 6);
      g_9412 = 1;
      FUN_0000_59e8();
    }
  }
  else if (param_2 < 0) {
    FUN_0000_409a(&local_6,&local_8);
    FUN_0000_40a7(0,0,0,0,local_6 + param_6,local_8 + param_7);
    FUN_0000_3c5e();
  }
  else {
    uVar5 = FUN_0000_396f(iVar2,iVar4,iVar1 + 0x4d,iVar3 + 0x7d);
    FUN_0000_3948(iVar2,iVar4,iVar1 + 0x4d,iVar3 + 0x7d,0xff);
    FUN_0000_bc8e(param_1,local_4,param_3,param_4,param_5);
    FUN_0000_386a(0x15,0xff);
    FUN_0000_3850(iVar2,iVar4);
    FUN_0000_3877(4,0);
    uVar6 = FUN_0000_396f(iVar2,iVar4,iVar1 + 0x4d,iVar3 + 0x7d);
    FUN_0000_0013((int)uVar6 + 0xc,(int)((ulong)uVar6 >> 0x10),g_0e1e,g_0e20,0x3dc,
                  uVar6);
    FUN_0000_3996(uVar6,1);
    FUN_0000_3996(uVar5,1);
    FUN_0000_409a(&local_6,&local_8);
    local_6 = clamp(local_6 + param_6 + -0x24,0,0x13f);
    local_8 = clamp(local_8 + param_7 + -6,0,199);
    FUN_0000_40a7(g_0e1e,g_0e20,0x4c,0xd,local_6,local_8);
    FUN_0000_3c5e();
  }
  FUN_0000_3921(1,0x70,0xab,0xb6);
  return;
}


// ===== FUN_0000_5d1d @ 0000:5d1d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5d1d(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_e;
  undefined1 local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5d23;
  local_4 = 0;
  do {
    local_e = *(undefined1 *)(local_4 * 0x14 + *(int *)(local_4 * 2 + -0x7cf2) * 2 + 0x1d4);
    local_d = 0;
    iVar1 = param_3 * 0xc + local_4 * 2;
    FUN_0000_4018(2,*(int *)(iVar1 + 0x1a4) + param_1,*(int *)(iVar1 + 0x1bc) + param_2,0,0x13f,0,
                  199,0,&local_e,0,0);
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  return;
}


// ===== FUN_0000_5d9c @ 0000:5d9c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5d9c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x5da2;
  FUN_0000_3989(g_9402,g_9404,0,0);
  iVar3 = 0;
  do {
    iVar2 = 0;
    do {
      FUN_0000_386a(*(undefined2 *)(iVar3 * 4 + iVar2 * 2 + 6),0,iVar2,iVar3,uVar4);
      iVar1 = iVar3 * 8 + iVar2 * 4;
      FUN_0000_3850(*(undefined2 *)(iVar1 + 0x15c),*(undefined2 *)(iVar1 + 0x15e));
      FUN_0000_032e(*(undefined2 *)(param_1 * 0x248 + iVar3 * 4 + iVar2 * 2 + 0x5c1c),3,3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  FUN_0000_5d1d(0,0,0);
  return;
}


// ===== FUN_0000_5e4c @ 0000:5e4c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5e4c(int param_1)

{
  int *piVar1;
  int local_4;
  
  local_4 = 0;
  do {
    if ((param_1 < 0) || (local_4 == param_1)) {
      piVar1 = (int *)(local_4 * 2 + -0x7cf2);
      *piVar1 = *piVar1 + 1;
    }
    if (*(int *)(local_4 * 0x14 + *(int *)(local_4 * 2 + -0x7cf2) * 2 + 0x1d4) == -1) {
      *(undefined2 *)(local_4 * 2 + -0x7cf2) = 0;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  return;
}


// ===== FUN_0000_5ea7 @ 0000:5ea7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5ea7(int param_1,int param_2)

{
  int local_4;
  
  local_4 = 0;
  while (*(int *)(local_4 * 4 + 0x4a) < param_1) {
    local_4 = local_4 + 1;
  }
  clamp(param_1 + param_2,*(int *)(local_4 * 4 + 0x48),*(int *)(local_4 * 4 + 0x4a));
  return;
}


// ===== FUN_0000_5ee8 @ 0000:5ee8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5ee8(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  int local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5eee;
  local_a = FUN_0000_37f6(5,*(undefined2 *)(param_1 * 2 + 0x69bc),&local_c,&local_e);
  local_10 = local_c;
  for (local_6 = 0; local_6 < local_e + -2; local_6 = local_6 + 1) {
    for (local_4 = 0; local_4 < local_c; local_4 = local_4 + 1) {
      cVar1 = *(char *)((int)local_a + local_10);
      if (cVar1 != -1) {
        uVar2 = FUN_0000_5ea7(cVar1,0xffff);
        FUN_0000_393b(local_4 * 2 + param_2,local_6 * 2 + param_3,uVar2);
        FUN_0000_393b(local_4 * 2 + param_2 + 1,local_6 * 2 + param_3,cVar1);
        FUN_0000_393b(local_4 * 2 + param_2,local_6 * 2 + param_3 + 1,cVar1);
        uVar2 = FUN_0000_5ea7(cVar1,1);
        FUN_0000_393b(local_4 * 2 + param_2 + 1,local_6 * 2 + param_3 + 1,uVar2);
      }
      local_10 = local_10 + 1;
    }
  }
  return;
}


// ===== FUN_0000_5fe5 @ 0000:5fe5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5fe5(char param_1)

{
  char local_c [10];
  undefined2 uStack_2;
  
  uStack_2 = 0x5feb;
  FUN_0000_3989(g_940a,g_940c,0,0);
  if (0 < g_942e) {
    local_c[0] = '\x01';
    local_c[1] = 0;
    FUN_0000_4018(0xf,0x5a,0x2d,0,0x13f,0x41 - g_942e,199,0,local_c,0,0);
  }
  local_c[0] = '\x05';
  if (g_9430 == 0) {
    local_c[0] = param_1 + '\x02';
  }
  local_c[1] = 0;
  FUN_0000_4018(0xf,0x5a,0x2d - g_942e,0,0x13f,0,199,0,local_c,0,0);
  return;
}


// ===== FUN_0000_608d @ 0000:608d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_608d(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  size_t sVar9;
  long lVar10;
  undefined2 uVar11;
  undefined2 local_7e [5];
  undefined1 local_74;
  undefined2 local_72;
  byte local_70 [22];
  char local_5a [80];
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6093;
  FUN_0000_3989(g_93ee,g_93f0,0,0);
  FUN_0000_3989(g_93f2,g_93f4,0,0);
  FUN_0000_5ee8(param_1,0xe,0x12);
  FUN_0000_386a(0,0);
  uVar11 = 0x4c;
  sVar9 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
  FUN_0000_3850(0x28 - ((int)sVar9 * 6) / 2,uVar11);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_386a(1,0);
  FUN_0000_3850(0x5a,6);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2c) + 0x8c,local_5a);
  FUN_0000_3877(local_5a[0],0);
  FUN_0000_3877(0x2d,0);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2b) + 100,local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_386a(0x84,0);
  FUN_0000_3850(0x5a,0xc);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2d) + 0x78,local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3850(0x5a,0x12);
  FUN_0000_0582(200,local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_032e(*(undefined2 *)(param_1 * 0x248 + 0x5c18),4,0);
  lVar10 = __ldiv(CONCAT22(*(undefined2 *)(param_1 * 0x248 + 0x5bfe),
                           *(undefined2 *)(param_1 * 0x248 + 0x5bfc)),0x16d);
  lVar10 = __ldiv(lVar10 + -0x12,4);
  lVar3 = lVar10 + *(int *)(param_1 * 0x248 + 0x5c1a) + -1;
  uVar4 = (uint)lVar3;
  uVar5 = (uint)*(byte *)(param_1 * 0x248 + 0x5d67);
  lVar10 = (ulong)(0x14 - uVar4) * (ulong)uVar5;
  lVar10 = __ldiv(CONCAT22((int)((ulong)lVar10 >> 0x10) +
                           (-(uint)(0x14 < uVar4) - (int)((ulong)lVar3 >> 0x10)) * uVar5,(int)lVar10
                          ),0x12);
  g_942e = (int)lVar10;
  g_942e = clamp(g_942e,0,0x14);
  g_9430 = (uint)(2 < *(byte *)(param_1 * 0x248 + 0x5e2f));
  g_9432 = 0;
  FUN_0000_5fe5(0);
  FUN_0000_386a(0x55,0);
  local_4 = 0;
  do {
    FUN_0000_3850(0x73,local_4 * 6 + 0x23);
    FUN_0000_0582(local_4 + 0xcc,local_5a);
    FUN_0000_3895(local_5a,0);
    FUN_0000_032e(*(undefined1 *)(param_1 * 0x248 + local_4 + 0x5d64),3,0);
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  FUN_0000_386a(0xfd,0);
  FUN_0000_0582(0xc9,local_5a);
  FUN_0000_3850(0xe4,6);
  FUN_0000_3895(local_5a,0);
  FUN_0000_0582((uint)*(byte *)(param_1 * 0x248 + 0x5e2d) * 10 +
                (uint)*(byte *)(param_1 * 0x248 + 0x5e2e) + 800,local_5a);
  uVar11 = 6;
  sVar9 = strlen(local_5a);
  FUN_0000_3850((0x34 - (int)sVar9) * 6,uVar11);
  FUN_0000_3895(local_5a,0);
  FUN_0000_386a(0x47,0);
  FUN_0000_0582(0xca,local_5a);
  FUN_0000_3850(0xe4,0xc);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_02da(*(undefined2 *)(param_1 * 0x248 + 0x5c00),*(undefined2 *)(param_1 * 0x248 + 0x5c02),
                10,0);
  FUN_0000_0582(0xcb,local_5a);
  FUN_0000_3850(0xe4,0x12);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_02da(*(undefined2 *)(param_1 * 0x248 + 0x5c04),*(undefined2 *)(param_1 * 0x248 + 0x5c06),
                10,0);
  FUN_0000_386a(0x1d,0);
  FUN_0000_0582(0xd4,local_5a);
  FUN_0000_3850(6,0x5d);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_386a(0x1b,0);
  FUN_0000_02c4(*(undefined2 *)(param_1 * 0x248 + 0x5c0c),local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x2f,0);
  FUN_0000_02c4(*(undefined2 *)(param_1 * 0x248 + 0x5c0e),local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_386a(0x1d,0);
  FUN_0000_0582(0xd5,local_5a);
  FUN_0000_3850(6,99);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_386a(0x1b,0);
  iVar6 = param_1 * 0x248;
  local_a = (uint)(((long)*(int *)(iVar6 + 0x5c10) * 100) / (long)*(int *)(iVar6 + 0x5c12));
  if (((int)local_a < 1) && (0 < *(int *)(iVar6 + 0x5c10))) {
    local_a = 1;
  }
  FUN_0000_02c4(local_a,local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3895(0x9098,0);
  FUN_0000_386a(0x1d,0);
  FUN_0000_3877(0x28,0);
  FUN_0000_02c4(*(undefined2 *)(param_1 * 0x248 + 0x5c12),local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x29,0);
  FUN_0000_386a(0xc4,0);
  FUN_0000_0582(0xd6,local_5a);
  FUN_0000_3850(0x5b,0x5d);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_0222(*(undefined2 *)(param_1 * 0x248 + 0x5c08),*(undefined2 *)(param_1 * 0x248 + 0x5c0a),
                local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_15d6(param_1);
  puVar7 = (undefined2 *)FUN_0000_5192(param_1);
  puVar8 = local_7e;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined1 *)(param_1 * 0x248 + 0x5e33) = local_74;
  FUN_0000_386a(local_72,0);
  FUN_0000_0582(0xd7,local_5a);
  FUN_0000_3850(0x5b,99);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_02c4(*(int *)(param_1 * 0x248 + 0x5c14) / 10,local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3877(0x2f,0);
  FUN_0000_02c4(*(int *)(param_1 * 0x248 + 0x5c16) / 10,local_5a);
  FUN_0000_3895(local_5a,0);
  FUN_0000_5d9c(param_1);
  local_6 = 0;
  local_8 = *(uint *)((uint)*(byte *)(param_1 * 0x248 + 0x5e2f) * 2 + 0x920);
  if ((local_8 == 0xffff) && (*(char *)(param_1 * 0x248 + 0x5d5c) != '\0')) {
    local_8 = 0;
  }
  if (((int)local_8 < 1) && (*(char *)(param_1 * 0x248 + 0x5d5d) != '\0')) {
    local_8 = 1;
  }
  if (local_8 != 0xffff) {
    FUN_0000_3850(0x51,0x2d);
    FUN_0000_3877(local_8 & 0xff,6);
    local_6 = local_6 + 1;
  }
  local_70[0] = 6;
  local_70[1] = 7;
  local_70[2] = 5;
  local_70[3] = 4;
  local_70[4] = 8;
  local_70[5] = 9;
  local_70[6] = 1;
  local_70[7] = 0;
  local_8 = -1;
  local_4 = 0;
  do {
    local_a = (uint)local_70[local_4];
    if (((local_6 < 6) && (*(int *)(local_a * 2 + 0x92c) != local_8)) &&
       (*(char *)(param_1 * 0x248 + local_a + 0x5d5a) != '\0')) {
      FUN_0000_3850((local_6 / 3) * 0x17 + 0x51,(local_6 % 3) * 0xb + 0x2d);
      FUN_0000_3877(*(undefined1 *)(local_a * 2 + 0x92c),6);
      local_8 = *(int *)(local_a * 2 + 0x92c);
      local_6 = local_6 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return;
}


// ===== FUN_0000_68db @ 0000:68db

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_68db(int param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 local_a0 [78];
  uint auStack_52 [2];
  undefined1 local_4e [56];
  uint local_16;
  int local_14;
  uint local_12;
  int local_10;
  uint local_e;
  uint local_c;
  undefined1 local_a [2];
  undefined1 local_8 [2];
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x68e1;
  local_6 = 0;
  if (g_0e32 != 0) {
    local_6 = FUN_0000_409a(local_8,local_a);
  }
  FUN_0000_3989(g_93ee,g_93f0,0,0);
  FUN_0000_0683(0,local_4e,*(undefined1 *)(param_1 * 0x248 + 0x5e2d),0);
  FUN_0000_0582(0xd9,local_a0);
  FUN_0000_3850(6,0x5d);
  FUN_0000_386a(0x36,0);
  FUN_0000_3895(local_a0,0);
  FUN_0000_386a(0x34,0);
  puVar4 = local_a0;
  lVar3 = __ldiv(CONCAT22(*(undefined2 *)(param_1 * 0x248 + 0x5bfe),
                          *(undefined2 *)(param_1 * 0x248 + 0x5bfc)),0x16d);
  FUN_0000_02c4((int)lVar3,puVar4);
  FUN_0000_3895(local_a0,0);
  FUN_0000_0582(0xda,local_a0);
  FUN_0000_3850(6,99);
  FUN_0000_386a(0x58,0);
  FUN_0000_3895(local_a0,0);
  FUN_0000_386a(0x55,0);
  FUN_0000_02c4(*(undefined2 *)(param_1 * 0x248 + 0x5c1a),local_a0);
  FUN_0000_3895(local_a0,0);
  if (*(int *)(param_1 * 0x248 + 0x5c18) < 0x10) {
    iVar2 = *(int *)(param_1 * 0x248 + 0x5c18);
    local_e = auStack_52[iVar2 * 2];
    local_c = auStack_52[iVar2 * 2 + 1];
  }
  else {
    auStack_52[1] = *(int *)(param_1 * 0x248 + 0x5c18) - 0x10;
    lVar3 = (ulong)(local_12 - local_16) * (ulong)auStack_52[1];
    uVar1 = (uint)lVar3;
    local_e = uVar1 + local_12;
    local_c = (int)((ulong)lVar3 >> 0x10) +
              (local_12 - local_16) * ((int)auStack_52[1] >> 0xf) +
              ((local_10 - local_14) - (uint)(local_12 < local_16)) * auStack_52[1] + local_10 +
              (uint)CARRY2(uVar1,local_12);
  }
  FUN_0000_0582(0xdb,local_a0);
  FUN_0000_3850(0x5b,0x5d);
  FUN_0000_386a(0x87,0);
  FUN_0000_3895(local_a0,0);
  FUN_0000_3850(0x5b,99);
  FUN_0000_386a(0x85,0);
  uVar1 = *(uint *)(param_1 * 0x248 + 0x5c00);
  FUN_0000_02da(local_e - uVar1,
                (local_c - *(int *)(param_1 * 0x248 + 0x5c02)) - (uint)(local_e < uVar1),8,0);
  FUN_0000_3921(6,0x5d,0x97,0x69);
  if (g_0e32 == 0) {
    do {
      local_4 = FUN_0000_3b79(1);
      local_4 = local_4 & 0xff;
      if (local_4 == 0xd) {
        return;
      }
    } while (local_4 != 0x1b);
  }
  else {
    do {
      if (local_6 == 0) {
        return;
      }
      iVar2 = FUN_0000_409a(local_8,local_a);
    } while (iVar2 != 0);
  }
  return;
}


// ===== FUN_0000_6b5e @ 0000:6b5e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_6b5e(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8,undefined2 param_9)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0x6b64;
  param_6 = (param_2 / param_8) * param_6;
  param_7 = (param_2 % param_8) * param_7;
  uVar2 = FUN_0000_396f(param_3 + param_6 + -1,param_4 + param_7 + -1,
                        param_5 * 6 + param_3 + param_6 + 1,param_4 + param_7 + 9);
  FUN_0000_0d2a(param_3 + param_6,param_4 + param_7,param_5 * 6 + param_3 + param_6,
                param_4 + param_7 + 8,0,uVar2,param_7,param_6,uVar4);
  FUN_0000_386a(param_9,0xc0);
  iVar1 = param_4 + param_7 + 2;
  sVar3 = strlen(param_1);
  FUN_0000_3850(((param_5 - (int)sVar3) * 6) / 2 + param_3 + param_6 + 1,iVar1);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(param_3 + param_6 + -1,param_4 + param_7 + -1,param_5 * 6 + param_3 + param_6 + 1,
                param_4 + param_7 + 9);
  FUN_0000_3996(uVar2,1);
  return;
}


// ===== FUN_0000_6c6c @ 0000:6c6c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6c6c(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_3 + 1,param_2 + -1,param_5,0x6c72);
  FUN_0000_3948(param_3 + 1,param_2 + -1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_4 + 1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_1 + -1,param_4 + 1,param_5);
  return;
}


// ===== FUN_0000_6ce7 @ 0000:6ce7

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_6ce7(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8,int param_9,undefined2 param_10,int param_11,int param_12,int param_13)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  size_t sVar4;
  undefined2 local_1aa;
  char local_1a8 [80];
  char local_158 [300];
  int aiStack_2c [15];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6ced;
  local_8 = (((param_9 + -1) / param_8 + 1) * param_6 + param_3) - (param_6 + param_5 * -6);
  local_a = (param_7 * param_8 + param_4) - (param_7 + -9);
  if (param_2 == 0) {
    local_1aa = FUN_0000_12ca(param_3 + -1,param_4 + -1,local_8 + 1,local_a + 1,0x90a1);
  }
  else {
    local_1aa = FUN_0000_12ca(param_3 + -6,param_4 + -0x15,local_8 + 6,local_a + 6,0x909b);
    FUN_0000_0ce1(param_3 + -5,param_4 + -0x14,local_8 + 5,local_a + 5);
    FUN_0000_0582(param_2,local_1a8);
    FUN_0000_386a(1,0xc2);
    iVar3 = param_4 + -0xd;
    sVar4 = strlen(local_1a8);
    FUN_0000_3850(0xa0 - ((int)sVar4 * 6) / 2,iVar3);
    FUN_0000_3895(local_1a8,0);
  }
  local_4 = 0;
  local_6 = 0;
  while (*(int *)(param_13 + local_6 * 2) != -1) {
    if (*(int *)(param_13 + local_6 * 2) == 1) {
      FUN_0000_0582(param_1 + local_6,local_158 + local_4 * 0x14);
      local_c = (local_4 / param_8) * param_6;
      local_e = (local_4 % param_8) * param_7;
      FUN_0000_0d2a(param_3 + local_c,param_4 + local_e,param_5 * 6 + param_3 + local_c,
                    param_4 + local_e + 8,0);
      uVar2 = param_10;
      if (local_6 == param_11) {
        uVar2 = 0x1a;
      }
      FUN_0000_386a(uVar2,0xc0);
      iVar3 = param_4 + local_e + 2;
      sVar4 = strlen(local_158 + local_4 * 0x14);
      FUN_0000_3850(((param_5 - (int)sVar4) * 6) / 2 + param_3 + local_c + 1,iVar3);
      FUN_0000_3895(local_158 + local_4 * 0x14,0);
      FUN_0000_0aed(local_4,param_3 + local_c,param_4 + local_e,param_5 * 6 + param_3 + local_c,
                    param_4 + local_e + 8,0,0);
      aiStack_2c[local_4] = local_6;
      local_4 = local_4 + 1;
    }
    local_6 = local_6 + 1;
  }
  FUN_0000_0aed(local_4,0xffff,0,0,0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  if (g_0e32 == 0) {
    local_6 = 0;
    do {
      local_c = (local_6 / param_8) * param_6;
      local_e = (local_6 % param_8) * param_7;
      FUN_0000_6c6c(param_3 + local_c,param_4 + local_e,param_5 * 6 + param_3 + local_c,
                    param_4 + local_e + 8,0x16);
      FUN_0000_3921(param_3 + -1,param_4 + -1,local_8 + 1,local_a + 1);
      FUN_0000_6c6c(param_3 + local_c,param_4 + local_e,param_5 * 6 + param_3 + local_c,
                    param_4 + local_e + 8,0);
      do {
        iVar3 = FUN_0000_3a97(1);
      } while (iVar3 == 0);
      cVar1 = FUN_0000_3b79(1);
      local_c = local_6 / param_8;
      local_e = (local_4 + -1) / param_8 + 1;
      do {
        if (cVar1 == '\b') {
          local_c = (local_c + local_e + -1) % local_e;
          local_6 = local_6 % param_8 + local_c * param_8;
        }
        else if (cVar1 == '\t') {
          local_6 = (local_6 + param_8 + -1) % param_8 + local_c * param_8;
        }
        else if (cVar1 == '\n') {
          local_c = (local_c + 1) % local_e;
          local_6 = local_6 % param_8 + local_c * param_8;
        }
        else if (cVar1 == '\v') {
          local_6 = (local_6 + 1) % param_8 + local_c * param_8;
        }
      } while (local_4 <= local_6);
    } while (cVar1 != '\r');
    local_6 = local_6 + 1;
    FUN_0000_3921(param_3 + -1,param_4 + -1,local_8 + 1,local_a + 1);
  }
  else {
    do {
      local_6 = FUN_0000_0954(0x59fe);
    } while (g_5b3e == 0);
  }
  local_6 = local_6 + -1;
  local_c = (local_6 / param_8) * param_6;
  local_e = (local_6 % param_8) * param_7;
  FUN_0000_0ea6(param_3 + local_c,param_4 + local_e,param_5,1,1);
  FUN_0000_0ea6(param_3 + local_c,param_4 + local_e,param_5,1,0);
  FUN_0000_14a0(local_1aa,1);
  if (param_12 != 0) {
    if (param_2 == 0) {
      FUN_0000_3921(param_3 + -1,param_4 + -1,local_8 + 1,local_a + 1);
    }
    else {
      FUN_0000_3921(param_3 + -6,param_4 + -0x15,local_8 + 6,local_a + 6);
    }
  }
  g_9052 = local_6;
  return aiStack_2c[local_6];
}


// ===== FUN_0000_71d7 @ 0000:71d7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_71d7(undefined2 param_1)

{
  FUN_0000_53c2(param_1,1,1,0x71dd);
  FUN_0000_34d0(1000);
  return;
}


// ===== FUN_0000_71f4 @ 0000:71f4

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_71f4(int param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    if (param_2 < 1) {
      if (-param_1 < param_2) {
        param_2 = -param_1;
      }
    }
    else {
      param_2 = param_2 - param_1;
    }
  }
  else if (param_3 == 0) {
    if (param_2 < 0) {
      param_2 = param_2 + param_1;
    }
    else if (param_2 < param_1) {
      param_2 = param_1;
    }
  }
  return param_2;
}


// ===== FUN_0000_7244 @ 0000:7244

/* WARNING: Function: __enter replaced with injection: enter_helper */

void FUN_0000_7244(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined2 uVar10;
  int iVar11;
  int lo;
  int iStack_6;
  int iStack_4;
  
  if (param_2 != 0xc) {
    if (param_2 == 0x11) {
      iStack_4 = (uint)*(byte *)(param_4 * 0x248 + 0x5d5d) + param_3 * -0x19;
      if (iStack_4 < 0) {
        iStack_4 = 0;
      }
      *(undefined1 *)(param_4 * 0x248 + 0x5d5d) = (undefined1)iStack_4;
      FUN_0000_71d7(param_4);
      return;
    }
    if (param_2 != 0x13) {
      if (param_2 == 0x19) {
        if ((int)(0x12 - (uint)*(byte *)(param_4 * 0x248 + 0x5d67)) < param_3 * 3) {
          *(undefined1 *)(param_4 * 0x248 + 0x5d60) = 0;
        }
        FUN_0000_71d7(param_4);
        return;
      }
      if (param_2 == 0x21) {
        iVar4 = param_4 * 0x248;
        iStack_4 = (uint)*(byte *)(iVar4 + 0x5e32) - param_3;
        if (iStack_4 < 1) {
          iStack_4 = 0;
          *(undefined1 *)(iVar4 + 0x5d5f) = 0;
        }
        *(undefined1 *)(iVar4 + 0x5e32) = (undefined1)iStack_4;
        iStack_4 = (uint)*(byte *)(iVar4 + 0x5d5f) + param_3 * -5;
        if (iStack_4 < 1) {
          iStack_4 = 0;
          *(undefined1 *)(iVar4 + 0x5e32) = 0;
        }
        *(undefined1 *)(iVar4 + 0x5d5f) = (undefined1)iStack_4;
        FUN_0000_71d7(param_4);
        return;
      }
      if (param_2 == 0x25) {
        g_8306 = g_8306 + param_3 * 5;
        return;
      }
      if (param_2 == 0x2e) {
        g_8302 = g_8302 + param_3 * 100;
        return;
      }
      if (param_2 == 0x31) {
        g_82f6 = g_82f6 + param_3 * 0x32;
        g_82f8 = FUN_0000_71f4((param_3 + -1) / 2 + 1,g_82f8,0);
        return;
      }
      if (param_2 == 0x38) {
        iVar4 = param_4 * 0x248;
        if (*(char *)(iVar4 + 0x5e2f) != '\x02') {
          return;
        }
        if (param_3 * 3 <= (int)(0x15 - (uint)*(byte *)(iVar4 + 0x5d67))) {
          return;
        }
        *(char *)(iVar4 + 0x5d67) = *(char *)(iVar4 + 0x5d67) + -1;
        iVar4 = random(0xb7);
        uVar9 = iVar4 + 0xb7;
        puVar1 = (uint *)(param_4 * 0x248 + 0x5bfc);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + uVar9;
        piVar2 = (int *)(param_4 * 0x248 + 0x5bfe);
        *piVar2 = *piVar2 + ((int)uVar9 >> 0xf) + (uint)CARRY2(uVar3,uVar9);
        iVar4 = random(0x12);
        iVar5 = param_4 * 0x248;
        if ((int)(uint)*(byte *)(iVar5 + 0x5d67) < iVar4) {
          *(undefined1 *)(iVar5 + 0x5e2f) = 3;
          *(undefined2 *)(iVar5 + 0x5c0c) = 0;
          *(undefined2 *)(iVar5 + 0x5c10) = 0;
        }
        else {
          *(undefined1 *)(iVar5 + 0x5e2f) = 0;
        }
        FUN_0000_71d7(param_4);
        return;
      }
      if (param_2 == 0x3d) {
        iStack_6 = 1;
        do {
          if ((((iStack_6 == 1) || (iStack_6 == 2)) || (iStack_6 == 4)) ||
             ((iStack_6 == 8 || (iStack_6 == 9)))) {
            iVar4 = param_4 * 0x248 + iStack_6;
            iStack_4 = (uint)*(byte *)(iVar4 + 0x5d5a) - (param_3 * param_3 + 4);
            if (iStack_4 < 0) {
              iStack_4 = 0;
            }
            *(undefined1 *)(iVar4 + 0x5d5a) = (undefined1)iStack_4;
          }
          iStack_6 = iStack_6 + 1;
        } while (iStack_6 < 10);
        FUN_0000_71d7(param_4);
        return;
      }
      if (param_2 == 0x3f) {
        g_82fe = g_82fe + param_3 * 0x32;
        g_8300 = FUN_0000_71f4(param_3 * 5 + 0x46,g_8300,0);
        return;
      }
      if (param_2 == 0x40) {
        g_8aee = FUN_0000_57c8();
        if (g_8aee == -1) {
          return;
        }
        iVar4 = param_1 * 0x248 + g_9434 * 0x78 + g_8aee * 0xc;
        if (*(int *)(iVar4 + 0x5c34) < 1) {
          return;
        }
        FUN_0000_c111(param_1,iVar4 + 0x5c34,g_8aee * 0x16 + -0x6bca,param_3);
        return;
      }
      if (param_2 == 0x42) {
        for (iStack_4 = 0; iStack_4 < g_69c8; iStack_4 = iStack_4 + 1) {
          iStack_6 = (uint)*(byte *)(param_4 * 0x248 + 0x5d5c) - (param_3 * param_3 + 4);
          if (iStack_6 < 0) {
            iStack_6 = 0;
          }
          *(undefined1 *)(param_4 * 0x248 + 0x5d5c) = (undefined1)iStack_6;
          FUN_0000_71d7(iStack_4);
        }
        return;
      }
      if (param_2 == 0x45) {
        iStack_4 = (uint)*(byte *)(param_4 * 0x248 + 0x5d61) + param_3 * -0x19;
        if (iStack_4 < 0) {
          iStack_4 = 0;
        }
        *(undefined1 *)(param_4 * 0x248 + 0x5d61) = (undefined1)iStack_4;
        FUN_0000_71d7(param_4);
        return;
      }
      if (param_2 != 0x4e) {
        if (param_2 == 0x52) {
          g_82f2 = g_82f2 + param_3 * 0x23;
          g_82f4 = FUN_0000_71f4((param_3 + -1) / 2 + 1,g_82f4,0);
          return;
        }
        if (param_2 == 0x54) {
          g_82fa = g_82fa + param_3 * 0x32;
          g_82fc = FUN_0000_71f4(param_3 * 5,g_82fc,0);
          return;
        }
        if (param_2 == 0x57) {
          iStack_6 = 0;
          do {
            iStack_4 = 0;
            do {
              iVar4 = random(100);
              if (iVar4 < param_3 * 0xf) {
                iVar4 = param_4 * 0x248 + iStack_6 * 0x78 + iStack_4 * 0xc;
                *(byte *)(iVar4 + 0x5c3b) = *(byte *)(iVar4 + 0x5c3b) & 0xfd;
              }
              iStack_4 = iStack_4 + 1;
            } while (iStack_4 < 10);
            iStack_6 = iStack_6 + 1;
          } while (iStack_6 < 2);
          return;
        }
        if (param_2 != 0x58) {
          if (param_2 == 0x5c) {
            g_8aee = FUN_0000_57c8();
            if (g_8aee == -1) {
              return;
            }
            iVar4 = param_1 * 0x248 + g_9434 * 0x78 + g_8aee * 0xc;
            if (*(int *)(iVar4 + 0x5c34) < 1) {
              return;
            }
            FUN_0000_bfa9(param_1,iVar4 + 0x5c34,param_3);
            return;
          }
          if (param_2 == 0x5e) {
            iVar4 = param_4 * 0x248;
            if (*(char *)(iVar4 + 0x5e2f) != '\x03') {
              return;
            }
            if ((int)(0x15 - (uint)*(byte *)(iVar4 + 0x5d67)) < param_3 * 3) {
              *(char *)(iVar4 + 0x5d67) = *(char *)(iVar4 + 0x5d67) + -1;
              *(undefined1 *)(iVar4 + 0x5e2f) = 0;
              iVar4 = clamp(*(int *)(iVar4 + 0x5c0e) / 3,1,*(int *)(iVar4 + 0x5c0e));
              iVar5 = param_4 * 0x248;
              *(int *)(iVar5 + 0x5c0c) = iVar4;
              *(int *)(iVar5 + 0x5c10) = *(int *)(iVar5 + 0x5c12) / 10;
              *(int *)(iVar5 + 0x5c1a) = *(int *)(iVar5 + 0x5c1a) + 1;
              iVar4 = random(0xb7);
              uVar9 = iVar4 + 0x16d;
              puVar1 = (uint *)(param_4 * 0x248 + 0x5bfc);
              uVar3 = *puVar1;
              *puVar1 = *puVar1 + uVar9;
              piVar2 = (int *)(param_4 * 0x248 + 0x5bfe);
              *piVar2 = *piVar2 + ((int)uVar9 >> 0xf) + (uint)CARRY2(uVar3,uVar9);
              FUN_0000_71d7(param_4);
              return;
            }
            return;
          }
          if (param_2 != 0x61) {
            if (param_2 != 0x62) {
              return;
            }
            iStack_4 = 0;
            do {
              puVar6 = (undefined2 *)FUN_0000_2131(param_3,10,0);
              iVar4 = FUN_0000_2105(*puVar6,puVar6[1]);
              iVar5 = param_1 * 0x248 + iStack_4 * 4;
              *(int *)(iVar5 + 0x5c1c) = *(int *)(iVar5 + 0x5c1c) + iVar4;
              if (*(int *)(iVar5 + 0x5c1e) < *(int *)(iVar5 + 0x5c1c)) {
                *(undefined2 *)(iVar5 + 0x5c1c) = *(undefined2 *)(iVar5 + 0x5c1e);
              }
              iStack_4 = iStack_4 + 1;
            } while (iStack_4 < 6);
            return;
          }
          puVar6 = (undefined2 *)FUN_0000_2131(param_3,8,param_3);
          iVar4 = FUN_0000_2105(*puVar6,puVar6[1]);
          iVar5 = param_1 * 0x248;
          *(int *)(iVar5 + 0x5c10) = *(int *)(iVar5 + 0x5c10) + iVar4;
          if (*(int *)(iVar5 + 0x5c12) < *(int *)(iVar5 + 0x5c10)) {
            *(undefined2 *)(iVar5 + 0x5c10) = *(undefined2 *)(iVar5 + 0x5c12);
          }
          puVar6 = (undefined2 *)FUN_0000_2131(param_3,2,0);
          iVar4 = FUN_0000_2105(*puVar6,puVar6[1]);
          param_1 = param_1 * 0x248;
          *(int *)(param_1 + 0x5c0c) = *(int *)(param_1 + 0x5c0c) + iVar4;
          if (*(int *)(param_1 + 0x5c0e) < *(int *)(param_1 + 0x5c0c)) {
            *(undefined2 *)(param_1 + 0x5c0c) = *(undefined2 *)(param_1 + 0x5c0e);
            return;
          }
          return;
        }
      }
      iStack_4 = 0;
      iVar4 = g_69c8;
      if (param_2 != 0x58) {
        iVar4 = param_4 + 1;
        iStack_4 = param_4;
      }
      uVar10 = 4;
      if (param_2 != 0x58) {
        uVar10 = 7;
      }
      iVar5 = 0;
      if (param_2 != 0x58) {
        iVar5 = param_3;
      }
      for (; iStack_4 < iVar4; iStack_4 = iStack_4 + 1) {
        iVar11 = *(int *)(iStack_4 * 0x248 + 0x5c0e);
        iVar7 = 0;
        puVar6 = (undefined2 *)FUN_0000_2131(param_3,uVar10,iVar5);
        iVar8 = FUN_0000_2105(*puVar6,puVar6[1]);
        iVar11 = clamp(iVar8 + *(int *)(iStack_4 * 0x248 + 0x5c0c),iVar7,iVar11);
        iVar8 = iStack_4 * 0x248;
        *(int *)(iVar8 + 0x5c0c) = iVar11;
        puVar1 = (uint *)(iVar8 + 0x5bfc);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + 1;
        *(int *)(iVar8 + 0x5bfe) = *(int *)(iVar8 + 0x5bfe) + (uint)(0xfffe < uVar3);
        if (param_2 != 0x58) {
          FUN_0000_71d7(iStack_4);
        }
      }
      return;
    }
  }
  iStack_4 = 0;
  iVar5 = param_3;
  iVar4 = g_69c8;
  if (param_2 != 0x13) {
    iVar4 = param_4 + 1;
    iVar5 = param_3 << 1;
    iStack_4 = param_4;
  }
  iVar11 = 0;
  if (param_2 != 0x13) {
    iVar11 = param_3;
  }
  for (; iStack_4 < iVar4; iStack_4 = iStack_4 + 1) {
    iVar8 = *(int *)(iStack_4 * 0x248 + 0x5c12);
    lo = 0;
    puVar6 = (undefined2 *)FUN_0000_2131(iVar5,8,iVar11);
    iVar7 = FUN_0000_2105(*puVar6,puVar6[1]);
    iVar8 = clamp(iVar7 + *(int *)(iStack_4 * 0x248 + 0x5c10),lo,iVar8);
    *(int *)(iStack_4 * 0x248 + 0x5c10) = iVar8;
    if (param_2 != 0x13) {
      FUN_0000_71d7(iStack_4);
    }
  }
  return;
}


// ===== FUN_0000_79c5 @ 0000:79c5

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_79c5(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x79cb;
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(byte *)(iVar3 * 6 + 0x620) == param_2) {
      iVar1 = FUN_0000_3cbb(param_1 * 0x248 + 0x5e12,iVar3,iVar2,iVar3,uVar4);
      if (iVar1 != 0) {
        FUN_0000_0582(iVar3 + 4000,iVar2 * 0x14 + 0xe38);
        *(int *)(iVar2 * 2 + -0x6aee) = iVar3;
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x66);
  return iVar2;
}


// ===== FUN_0000_7a36 @ 0000:7a36

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7a36(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x7a3c;
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(1,0x32,0x73,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_7a74 @ 0000:7a74

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7a74(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  
  uVar1 = 0x7a7a;
  FUN_0000_3850(param_3 * 10 + param_1 + -1,param_2,0x7a7a);
  FUN_0000_3877((param_4 != 0) + '\x10',7);
  FUN_0000_3850(param_3 * 10 + param_1,param_2,uVar1);
  FUN_0000_386a(0,0);
  FUN_0000_3877(param_3 + 1U & 0xff,2);
  if ((param_3 == 0) && (param_4 == 0)) {
    FUN_0000_3948(param_1 + -1,param_2,param_1 + -1,param_2 + 8,0xc2);
  }
  return;
}


// ===== FUN_0000_7b00 @ 0000:7b00

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7b00(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_0ddf(param_1,param_2,param_1 + 0x14,param_2 + 6,0x7b06);
  FUN_0000_3948(param_1,param_2,param_1 + 0x14,param_2 + 6,*(undefined2 *)(param_3 * 4 + 8));
  FUN_0000_3850(param_1 + 2,param_2 + 1);
  if ((param_4 < 1) || (param_5 < param_4)) {
    FUN_0000_386a(0,0);
    FUN_0000_3895(0x90a7,0);
  }
  else {
    FUN_0000_386a(1,0);
    FUN_0000_032e(param_4,3,0);
  }
  return;
}


// ===== FUN_0000_7ba1 @ 0000:7ba1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7ba1(int param_1)

{
  size_t sVar1;
  undefined2 uVar2;
  char local_e [10];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7ba7;
  local_4 = 0;
  do {
    FUN_0000_02c4(*(undefined2 *)(param_1 * 0x248 + local_4 * 4 + 0x5c1c),local_e);
    FUN_0000_386a(*(undefined2 *)(local_4 * 4 + 6),0);
    uVar2 = *(undefined2 *)(local_4 * 4 + 0x18e);
    sVar1 = strlen(local_e);
    FUN_0000_3850((*(int *)(local_4 * 4 + 0x18c) + 9) - ((int)sVar1 * 6) / 2,uVar2);
    FUN_0000_3895(local_e,0);
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  return;
}


// ===== FUN_0000_7c3a @ 0000:7c3a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7c3a(undefined2 param_1,undefined2 param_2)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_9562 >> 0xf <= g_9094) &&
     (((int)g_9562 >> 0xf != g_9094 || (g_9562 <= g_9092)))) {
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_7a36(0x7c40);
    FUN_0000_7ba1(param_1);
    FUN_0000_5e4c(param_2);
    FUN_0000_5d1d(0x32,0x73,1);
    FUN_0000_3921(0x32,0x73,0x93,0xc5);
  }
  return;
}


// ===== FUN_0000_7ccb @ 0000:7ccb

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_7ccb(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 auStack_52 [6];
  int local_46;
  int local_44;
  int local_42;
  int local_40;
  int local_3e;
  undefined2 local_3c;
  undefined1 local_3a [20];
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7cd1;
  local_4 = 0;
  do {
    auStack_52[local_4] = *(undefined2 *)(local_4 * 2 + -0x7cf2);
    *(undefined2 *)(local_4 * 2 + -0x7cf2) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  g_904e = 0xffff;
  local_6 = 0x32;
  local_8 = 0x73;
  local_a = 0x10d;
  local_c = 0xc5;
  local_e = 0x95;
  local_16 = 0x16;
  local_3c = FUN_0000_12ca(0x31,0x72,0x10e,0xc6,0x90ab);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c);
  FUN_0000_0ce1(0x95,local_8,local_a,local_c);
  FUN_0000_7a36();
  FUN_0000_7ba1(param_1);
  FUN_0000_5d1d(0x32,0x73,1);
  FUN_0000_0582(param_2,local_3a);
  FUN_0000_1108(local_e + 6,local_8 + 6,8,1,param_3,local_3a);
  FUN_0000_0582(param_2 + 1,local_3a);
  FUN_0000_1108(local_e + 0x42,local_8 + 6,8,1,1,local_3a);
  FUN_0000_3850(local_e + 0x48,local_8 + 0x14);
  FUN_0000_386a(0xcd,0);
  FUN_0000_3877(10,2);
  local_3e = -1;
  local_40 = 0;
  local_42 = 0;
  local_4 = 0;
  do {
    FUN_0000_7a74(local_e + 0xc,local_8 + 0x14,local_4,local_4 == local_40);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_44 = 0;
  FUN_0000_7b00(local_e + 0x5e,local_8 + 0x15,0,0,0);
  local_46 = FUN_0000_79c5(param_1,local_44);
  local_26 = 7;
  if (local_46 < 7) {
    local_26 = local_46;
  }
  local_1a = 0;
  local_24 = -1;
  FUN_0000_0fde(local_e + 6,local_8 + 0x22,0xf,7,0,0xffff,local_26);
  local_14 = 0;
  FUN_0000_101f(local_e + 0x6a,local_8 + 0x22,8,7,0);
  FUN_0000_0aed(0,local_e + 0x6a,local_8 + local_14 + 0x2a,local_e + 0x72,local_8 + local_14 + 0x2e,
                0,0);
  FUN_0000_0aed(1,local_e + 0x6a,local_8 + 0x22,local_e + 0x72,local_8 + 0x28,9,0);
  FUN_0000_0aed(2,local_e + 0x6a,local_8 + 0x46,local_e + 0x72,local_8 + 0x4c,0xb,0);
  FUN_0000_0aed(3,local_e + 6,local_8 + 6,local_e + 0x36,local_8 + 0xe,0xd,0);
  FUN_0000_0aed(4,local_e + 0x42,local_8 + 6,local_e + 0x72,local_8 + 0xe,0x1b,0);
  local_4 = 0;
  do {
    FUN_0000_0aed(local_4 + 5,local_4 * 10 + local_e + 0xc,local_8 + 0x14,
                  local_4 * 10 + local_e + 0x13,local_8 + 0x1b,(int)(char)((char)local_4 + '1'),0);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  FUN_0000_0aed(0xc,0x46,0x74,0x52,0x87,0x46,0);
  FUN_0000_0aed(0xd,0x32,0x90,0x4b,0x9d,0x57,0);
  FUN_0000_0aed(0xe,0x43,0xa5,0x5f,0xbb,0x41,0);
  FUN_0000_0aed(0xf,0x6c,0x77,0x87,0x89,0x45,0);
  FUN_0000_0aed(0x10,0x7f,0x91,0x8e,0x9c,0x4d,0);
  FUN_0000_0aed(0x11,0x71,0xa6,0x81,0xb9,0x44,0);
  local_22 = 7;
  if (local_46 < 7) {
    local_22 = local_46;
  }
  local_4 = 0;
  do {
    FUN_0000_0aed(local_4 + 0x12,local_e + 6,local_4 * 6 + local_8 + 0x22,local_e + 0x62,
                  local_4 * 6 + local_8 + 0x28,0,0);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  FUN_0000_0aed(0x19,0xffff,0,0,0,0,0);
  FUN_0000_3921(local_6 + -1,local_8 + -1,local_a + 1,local_c + 1);
  g_9562 = 7;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_1e = 1;
  do {
    FUN_0000_7c3a(param_1,local_44);
    local_1c = FUN_0000_0954(0x59fe);
    local_1c = local_1c + -1;
    if (g_59fc != 0) {
      if (local_1a <= local_24) {
        local_24 = local_24 + 1;
      }
      if (((local_24 == -1) || (local_24 < local_1a)) || (local_1a + local_22 + -1 < local_24)) {
        local_24 = local_1a;
      }
      g_5b3e = 1;
      local_1c = (local_24 - local_1a) + 0x12;
    }
    if (g_5b3e == 1) {
      switch(local_1c) {
      case 0:
        FUN_0000_409a(local_10,&local_12);
        local_18 = clamp(local_12 - (local_8 + local_14 + 0x2a),0,4);
        do {
          local_20 = FUN_0000_409a(local_10,&local_12);
          local_14 = clamp((local_12 - (local_8 + 0x2a)) - local_18,0,local_16);
          if (7 < local_46) {
            local_1a = (local_14 * 100) / ((local_16 * 100 + 100) / (local_46 + -6));
          }
          FUN_0000_0fde(local_e + 6,local_8 + 0x22,0xf,7,local_1a,local_24,local_26);
          FUN_0000_101f(local_e + 0x6a,local_8 + 0x22,8,7,local_14);
          FUN_0000_0aed(0,local_e + 0x6a,local_8 + local_14 + 0x2a,local_e + 0x72,
                        local_8 + local_14 + 0x2e,0,0);
          FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
        } while (local_20 != 0);
        break;
      case 1:
      case 2:
        if (local_1c == 1) {
          FUN_0000_0eff(local_e + 0x6a,local_8 + 0x22,local_e + 0x72,local_8 + 0x28,1);
          if (0 < local_1a) {
            local_1a = local_1a + -1;
          }
        }
        else {
          FUN_0000_0eff(local_e + 0x6a,local_8 + 0x46,local_e + 0x72,local_8 + 0x4c,1);
          if (local_1a < local_46 + -7) {
            local_1a = local_1a + 1;
          }
        }
        if (7 < local_46) {
          local_14 = clamp((((local_16 * 100 + 100) / (local_46 + -7)) * local_1a) / 100,0,local_16)
          ;
        }
        FUN_0000_0fde(local_e + 6,local_8 + 0x22,0xf,7,local_1a,local_24,local_26);
        FUN_0000_101f(local_e + 0x6a,local_8 + 0x22,8,7,local_14);
        FUN_0000_0aed(0,local_e + 0x6a,local_8 + local_14 + 0x2a,local_e + 0x72,
                      local_8 + local_14 + 0x2e,0,0);
        FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
        break;
      case 3:
        if (param_3 != 0) {
          if ((-1 < local_3e) &&
             ((param_4 == 0 ||
              ((local_40 <= local_42 &&
               ((int)((uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1)) <=
                *(int *)(param_1 * 0x248 + local_44 * 4 + 0x5c1c))))))) {
            FUN_0000_0ea6(local_e + 6,local_8 + 6,8,1,1);
            FUN_0000_0ea6(local_e + 6,local_8 + 6,8,1,0);
            g_9050 = 0;
            local_1e = 0;
          }
          if (local_1e != 0) {
            FUN_0000_0827(0);
          }
        }
        break;
      case 4:
        FUN_0000_0ea6(local_e + 0x42,local_8 + 6,8,1,1);
        FUN_0000_0ea6(local_e + 0x42,local_8 + 6,8,1,0);
        g_9050 = 1;
        local_1e = 0;
        break;
      default:
        if ((local_1c < 5) || (0xb < local_1c)) {
          if ((local_1c < 0xc) || (0x11 < local_1c)) {
            if ((0x11 < local_1c) && (local_1c < local_22 + 0x12)) {
              local_24 = local_1a + local_1c + -0x12;
              local_3e = *(int *)(local_24 * 2 + -0x6aee);
              FUN_0000_0fde(local_e + 6,local_8 + 0x22,0xf,7,local_1a,local_24,local_26);
              local_42 = clamp(*(int *)(param_1 * 0x248 + 0x5c18) -
                               (uint)*(byte *)(local_3e * 6 + 0x621),0,6);
              local_4 = (uint)*(byte *)(local_3e * 6 + 0x622) * (local_42 + 1);
              if (param_4 == 0) {
                iVar1 = 999;
              }
              else {
                iVar1 = *(int *)(param_1 * 0x248 + local_44 * 4 + 0x5c1c);
                if (local_4 <= iVar1) {
                  iVar1 = local_4;
                }
              }
              FUN_0000_7b00(local_e + 0x5e,local_8 + 0x15,local_44,
                            (uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1),iVar1);
              FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
              FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
            }
          }
          else {
            local_44 = local_1c + -0xc;
            local_3e = -1;
            local_46 = FUN_0000_79c5(param_1,local_44);
            local_26 = 7;
            if (local_46 < 7) {
              local_26 = local_46;
            }
            local_22 = 7;
            if (local_46 < 7) {
              local_22 = local_46;
            }
            local_1a = 0;
            local_24 = -1;
            FUN_0000_0fde(local_e + 6,local_8 + 0x22,0xf,7,0,0xffff,local_26);
            local_14 = 0;
            FUN_0000_101f(local_e + 0x6a,local_8 + 0x22,8,7,0);
            FUN_0000_0aed(0,local_e + 0x6a,local_8 + local_14 + 0x2a,local_e + 0x72,
                          local_8 + local_14 + 0x2e,0,0);
            FUN_0000_7b00(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
            FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
            FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
          }
        }
        else {
          FUN_0000_7a74(local_e + 0xc,local_8 + 0x14,local_40,0);
          local_40 = local_1c + -5;
          FUN_0000_7a74(local_e + 0xc,local_8 + 0x14,local_40,1);
          if (local_3e < 0) {
            FUN_0000_7b00(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
          }
          else {
            local_42 = clamp(*(int *)(param_1 * 0x248 + 0x5c18) -
                             (uint)*(byte *)(local_3e * 6 + 0x621),0,6);
            local_4 = (uint)*(byte *)(local_3e * 6 + 0x622) * (local_42 + 1);
            if (param_4 == 0) {
              iVar1 = 999;
            }
            else {
              iVar1 = *(int *)(param_1 * 0x248 + local_44 * 4 + 0x5c1c);
              if (local_4 <= iVar1) {
                iVar1 = local_4;
              }
            }
            FUN_0000_7b00(local_e + 0x5e,local_8 + 0x15,local_44,
                          (uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1),iVar1);
          }
          FUN_0000_3921(local_e + 0xb,local_8 + 0x14,local_e + 0x56,local_8 + 0x1c);
          FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
        }
      }
    }
  } while (local_1e != 0);
  FUN_0000_14a0(local_3c,1);
  FUN_0000_3921(local_6 + -1,local_8 + -1,local_a + 1,local_c + 1);
  local_4 = 0;
  do {
    *(undefined2 *)(local_4 * 2 + -0x7cf2) = auStack_52[local_4];
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  g_908c = ((undefined2 *)g_0002)[1];
  g_908a = *g_0002;
  g_904e = local_40 * 0x100 + local_3e + 0x100;
  return g_9050;
}


// ===== FUN_0000_89bb @ 0000:89bb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_89bb(int param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  
  uVar7 = 0x89c1;
  uVar2 = 0x7f1;
  if (param_2 != 0) {
    uVar2 = 0x7ea;
  }
  iVar3 = FUN_0000_7ccb(param_1,uVar2,param_2,param_2);
  if (iVar3 == 0) {
    iVar3 = g_904e / 0x100;
    iVar6 = g_904e % 0x100;
    if ((*(char *)(iVar6 * 6 + 0x624) == '\x01') &&
       (g_9564 = FUN_0000_5568(iVar3,iVar6,uVar7), g_9564 == -1)) {
      iVar6 = -1;
    }
    if (-1 < iVar6) {
      piVar1 = (int *)(param_1 * 0x248 + (uint)*(byte *)(iVar6 * 6 + 0x620) * 4 + 0x5c1c);
      *piVar1 = *piVar1 - (uint)*(byte *)(iVar6 * 6 + 0x622) * iVar3;
      iVar4 = random(iVar3);
      iVar5 = param_1 * 0x248;
      *(int *)(iVar5 + 0x5c10) =
           *(int *)(iVar5 + 0x5c10) - (iVar4 + (uint)*(byte *)(iVar6 * 6 + 0x621) + iVar3);
      if (*(int *)(iVar5 + 0x5c10) < 0) {
        *(undefined2 *)(iVar5 + 0x5c10) = 0;
        iVar4 = random(6);
        *(char *)(param_1 * 0x248 + 0x5d5c) = (char)iVar4 + '\x06';
      }
      FUN_0000_7244(param_1,iVar6,iVar3,g_9564);
    }
  }
  return;
}


// ===== FUN_0000_8ab1 @ 0000:8ab1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8ab1(void)

{
  int iVar1;
  
  FUN_0000_3921(1,0x70,0xab,0xbb,0x8ab7);
  FUN_0000_3c5e();
  do {
    iVar1 = FUN_0000_0b36();
  } while (iVar1 == 0);
  FUN_0000_3989(g_93f6,g_93f8,0,0);
  g_9566 = 0;
  return;
}


// ===== FUN_0000_8af3 @ 0000:8af3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8af3(char *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0x8af9;
  if (5 < g_9566) {
    FUN_0000_8ab1();
  }
  if (*param_1 == '\0') {
    g_9566 = g_9566 + 1;
    return;
  }
  iVar1 = FUN_0000_38ca(param_1,2);
  iVar1 = 0x54 - (iVar1 + 1) / 2;
  sVar3 = strlen(param_1);
  iVar2 = (int)sVar3 + -1;
  if (param_1[iVar2] == '$') {
    param_1[iVar2] = '\0';
    iVar1 = 4;
  }
  else if (param_1[iVar2] == '^') {
    param_1[iVar2] = '\0';
    iVar1 = g_9568;
  }
  FUN_0000_3850(iVar1,g_9566 * 0xc + 0x70,iVar2,iVar1,uVar4);
  FUN_0000_386a(0x55,0);
  FUN_0000_3895(param_1,2);
  *param_1 = '\0';
  g_9568 = iVar1;
  g_9566 = g_9566 + 1;
  return;
}


// ===== FUN_0000_8bad @ 0000:8bad

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8bad(char *param_1)

{
  undefined1 local_86 [130];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8bb3;
  if (*param_1 == '!') {
    param_1 = param_1 + 1;
    FUN_0000_8af3((undefined1 *)&g_956a);
  }
  else if (*param_1 == '@') {
    param_1 = param_1 + 1;
    FUN_0000_8af3((undefined1 *)&g_956a);
    FUN_0000_8ab1();
  }
  if (g_956a == '\0') {
    FUN_0000_43ab(local_86,param_1);
  }
  else {
    FUN_0000_43ab(local_86,(undefined1 *)&g_956a);
    FUN_0000_4374(local_86,0x90b1);
    FUN_0000_4374(local_86,param_1);
  }
  local_4 = FUN_0000_38ca(local_86,2);
  if (local_4 < 0xa9) {
    FUN_0000_43ab((undefined1 *)&g_956a,local_86);
  }
  else {
    FUN_0000_8af3((undefined1 *)&g_956a);
    FUN_0000_43ab((undefined1 *)&g_956a,param_1);
  }
  return;
}


// ===== FUN_0000_8c5f @ 0000:8c5f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8c5f(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x8c65;
  while( true ) {
    iVar1 = FUN_0000_3e91(param_1,0x20);
    if (iVar1 == -1) break;
    param_1[iVar1] = '\0';
    while( true ) {
      iVar2 = FUN_0000_3e91(param_1,0x5f);
      if (iVar2 == -1) break;
      param_1[iVar2] = ' ';
    }
    FUN_0000_8bad(param_1,0xffff,iVar1,uVar3);
    param_1 = param_1 + iVar1 + 1;
  }
  if (*param_1 != '\0') {
    FUN_0000_8bad(param_1);
  }
  return;
}


// ===== FUN_0000_8cc2 @ 0000:8cc2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8cc2(int param_1)

{
  undefined1 local_58 [86];
  undefined2 uStack_2;
  
  uStack_2 = 0x8cc8;
  FUN_0000_3989(g_93f6,g_93f8,0,0);
  g_9568 = 4;
  g_9566 = 0;
  g_956a = '\0';
  do {
    FUN_0000_0582(param_1,local_58);
    if (g_5216 == 0) {
      FUN_0000_8c5f(local_58);
      param_1 = param_1 + 1;
    }
  } while (g_5216 == 0);
  if (g_956a != '\0') {
    FUN_0000_8af3((undefined1 *)&g_956a);
  }
  FUN_0000_8ab1();
  return;
}


// ===== FUN_0000_8d25 @ 0000:8d25

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8d25(undefined2 *param_1)

{
  if (*(char *)(param_1 + 3) != '\0') {
    *(char *)(param_1 + 3) = *(char *)(param_1 + 3) + -1;
    if (*(char *)(param_1 + 3) == '\0') {
      *param_1 = 0;
    }
  }
  return;
}


// ===== FUN_0000_8d45 @ 0000:8d45

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 * __cdecl16near FUN_0000_8d45(int param_1,undefined2 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 *local_a0 [40];
  int local_50;
  int local_4e;
  undefined1 local_4c [30];
  undefined2 *local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  int local_2a;
  undefined2 local_26;
  undefined1 local_1a [13];
  char local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8d4b;
  puVar3 = param_2;
  FUN_0000_0683(1,local_4c,*param_2,0);
  if (local_d == '\0') {
    if (local_2a == 0) {
      puVar3 = (undefined2 *)FUN_0000_0827(0);
    }
    else {
      local_50 = local_2a / 0x100;
      local_4e = local_2a % 0x100;
      if (*(char *)(local_4e * 6 + 0x624) == '\x01') {
        g_9564 = FUN_0000_5568();
        if (g_9564 == -1) {
          return (undefined2 *)0xffff;
        }
      }
      FUN_0000_7244(param_1,local_4e,local_50,g_9564);
      local_a0[0] = param_2;
      puVar3 = (undefined2 *)FUN_0000_8d25();
    }
  }
  else {
    switch(local_d) {
    case '\x01':
      g_8aee = (undefined2 *)FUN_0000_57c8();
      puVar3 = g_8aee;
      if ((g_8aee != (undefined2 *)0xffff) &&
         (puVar3 = (undefined2 *)(param_1 * 0x248 + g_9434 * 0x78 + (int)g_8aee * 0xc)
         , puVar3[0x2e1a] == 0x1d7)) {
        puVar3 = (undefined2 *)FUN_0000_8cc2(0x4c18);
      }
      break;
    case '\x02':
      puVar3 = (undefined2 *)FUN_0000_8cc2(local_26);
      break;
    case '\x03':
      param_1 = param_1 * 0x248;
      iVar2 = FUN_0000_3cbb(local_1a,*(undefined1 *)(param_1 + 0x5e2d));
      uVar4 = 0x2d2;
      if (iVar2 != 0) {
        local_4e = local_2a % 0x100;
        uVar4 = 0x2d1;
        if ((uint)*(byte *)(local_4e * 6 + 0x621) * 2 <= *(uint *)(param_1 + 0x5c18)) {
          FUN_0000_3c88(param_1 + 0x5e12,local_4e,1);
          *param_2 = 0;
          uVar5 = (uint)*(byte *)(local_4e * 6 + 0x622);
          param_1 = param_1 + (uint)*(byte *)(local_4e * 6 + 0x620) * 4;
          iVar2 = *(int *)(param_1 + 0x5c1e) + uVar5;
          if (999 < iVar2) {
            iVar2 = 999;
          }
          *(int *)(param_1 + 0x5c1e) = iVar2;
          iVar2 = *(int *)(param_1 + 0x5c1c) + uVar5;
          if (999 < iVar2) {
            iVar2 = 999;
          }
          *(int *)(param_1 + 0x5c1c) = iVar2;
          uVar4 = 0x2d0;
        }
      }
      FUN_0000_0582(uVar4,local_a0);
      puVar3 = (undefined2 *)FUN_0000_530e(local_a0,1);
      break;
    case '\x04':
      puVar3 = g_830c;
      if (g_830c == local_2e) {
        FUN_0000_3c88((int)local_2e * 0x10 + -0x72ec,local_2c,0);
        FUN_0000_3c88((int)local_2e * 0x10 + 0x5642,local_2c,0);
        FUN_0000_3c88((int)local_2e * 0x10 + -0x72ec,local_2b,1);
        FUN_0000_3c88((int)local_2e * 0x10 + 0x5642,local_2b,1);
        puVar3 = (undefined2 *)FUN_0000_8d25(param_2);
      }
      break;
    case '\x06':
      iVar2 = param_1 * 0x248;
      if (*(byte *)(iVar2 + 0x5e32) < 3) {
        *(undefined1 *)(iVar2 + 0x5e32) = 3;
      }
      iVar2 = clamp(*(byte *)(iVar2 + 0x5d5f) + 200,0,0xfa);
      *(undefined1 *)(param_1 * 0x248 + 0x5d5f) = (char)iVar2;
      iVar2 = clamp(*(byte *)(param_1 * 0x248 + 0x5d62) + 200,0,0xfa);
      *(undefined1 *)(param_1 * 0x248 + 0x5d62) = (char)iVar2;
      FUN_0000_8d25(param_2);
      puVar3 = (undefined2 *)FUN_0000_0827(*(byte *)(param_1 * 0x248 + 0x5e2c) + 8);
      break;
    case '\n':
      local_4 = 0;
      while ((*(char *)(param_1 * 0x248 + 0x5d6b) != '\0' && (local_4 == 0))) {
        pcVar1 = (char *)(param_1 * 0x248 + 0x5d6b);
        *pcVar1 = *pcVar1 + -1;
        local_4 = random(3);
      }
      puVar3 = (undefined2 *)FUN_0000_8d25(param_2);
      break;
    case '\v':
      FUN_0000_a04d(param_1,0x14,3,4);
      puVar3 = (undefined2 *)FUN_0000_8d25(param_2);
    }
  }
  return puVar3;
}


// ===== FUN_0000_9058 @ 0000:9058

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9058(undefined2 param_1)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_9562 >> 0xf <= g_9094) &&
     (((int)g_9562 >> 0xf != g_9094 || (g_9562 <= g_9092)))) {
    g_9432 = (g_9432 + 1) % 3;
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_5fe5(g_9432,(undefined2 *)&g_905e);
    FUN_0000_3921(0x5a,0x19,0x65,0x41);
    FUN_0000_5e4c(0xffff);
    FUN_0000_5d9c(param_1);
    FUN_0000_3921(0xb8,0x7e,0x13f,0xbf);
  }
  return;
}


// ===== FUN_0000_90fe @ 0000:90fe

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_90fe(undefined2 param_1,int param_2)

{
  FUN_0000_608d(param_1,0x9104);
  FUN_0000_ba67(param_1);
  if (param_2 == 0) {
    FUN_0000_bd5a(param_1);
    FUN_0000_59e8();
    FUN_0000_3921(0,0,0x13f,199);
  }
  return;
}


// ===== FUN_0000_9136 @ 0000:9136

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9136(int param_1)

{
  undefined1 local_86 [80];
  undefined1 local_36 [20];
  undefined2 local_22 [5];
  undefined2 local_18;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  char *pcStack_2;
  
  pcStack_2 = (char *)s_1111101000_1000_9095 + 7;
  local_6 = 0;
  local_a = 0;
  for (local_4 = g_0040; local_4 <= g_0042; local_4 = local_4 + 1) {
    if (*(char *)(param_1 * 0x248 + local_4 + 0x5d6c) != '\0') {
      local_a = 1;
    }
  }
  local_e = 0;
  do {
    local_c = local_6;
    local_8 = FUN_0000_d468(param_1,local_6,local_36);
    FUN_0000_d6bd(param_1,local_6,local_8,local_36);
    local_4 = 0;
    do {
      local_22[local_4] = 1;
      local_4 = local_4 + 1;
    } while (local_4 < 5);
    local_22[2] = local_a;
    local_18 = 0xffff;
    local_6 = FUN_0000_6ce7(600,0,4,0xbc,9,0x3a,9,1,5,1,local_6,0,local_22);
    FUN_0000_0582(local_6 + 600,local_86);
    FUN_0000_6b5e(local_86,g_9052,4,0xbc,9,0x3a,9,1,0x1a);
    if (local_c != local_6) {
      FUN_0000_0582(local_c + 600,local_86);
      FUN_0000_6b5e(local_86,local_e,4,0xbc,9,0x3a,9,1,1);
    }
    local_e = g_9052;
  } while (local_6 != 4);
  return;
}


// ===== FUN_0000_929a @ 0000:929a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_929a(undefined2 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined1 local_4a [26];
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_26;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_e;
  undefined1 local_a;
  undefined2 uStack_2;
  
  uStack_2 = 0x92a0;
  FUN_0000_0683(1,local_4a,param_1,0);
  FUN_0000_43ab(param_4,local_4a);
  *param_2 = param_1;
  *(undefined1 *)((int)param_2 + 5) = local_11;
  *(undefined1 *)(param_2 + 2) = local_12;
  param_2[1] = local_26;
  *(undefined1 *)((int)param_2 + 7) = 0x80;
  uVar1 = FUN_0000_2105(local_30,local_2e);
  *(undefined1 *)(param_2 + 3) = uVar1;
  *(undefined1 *)(param_2 + 4) = local_22;
  *(undefined1 *)((int)param_2 + 9) = local_21;
  *(undefined1 *)(param_2 + 5) = local_e;
  *(undefined1 *)((int)param_2 + 0xb) = local_a;
  *param_3 = 0;
  return;
}


// ===== FUN_0000_932a @ 0000:932a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_932a(undefined2 *param_1,undefined2 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_4c [38];
  int local_26;
  char *pcStack_2;
  
  pcStack_2 = (char *)s_KALLKLIA_1000_9290;
  FUN_0000_0683(1,local_4c,*param_1,0);
  iVar2 = (uint)*(byte *)(param_2 + 3) + (uint)*(byte *)(param_1 + 3);
  if (local_26 <= iVar2) {
    iVar2 = local_26;
  }
  cVar1 = (char)iVar2 - *(char *)(param_1 + 3);
  *(char *)(param_1 + 3) = *(char *)(param_1 + 3) + cVar1;
  *(char *)(param_2 + 3) = *(char *)(param_2 + 3) - cVar1;
  if (*(char *)(param_2 + 3) == '\0') {
    *param_2 = 0;
  }
  return;
}


// ===== FUN_0000_93a2 @ 0000:93a2

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_93a2(int *param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while (((*(int *)(iVar1 * 6 + 0xb1a) != *param_1 || (*(int *)(iVar1 * 6 + 0xb1c) != *param_2)) &&
         ((*(int *)(iVar1 * 6 + 0xb1c) != *param_1 || (*(int *)(iVar1 * 6 + 0xb1a) != *param_2)))))
  {
    iVar1 = iVar1 + 1;
    if (0xe < iVar1) {
      return 0;
    }
  }
  if ((*(byte *)((int)param_1 + 7) & 0x20) != 0) {
    FUN_0000_932a(param_1,param_2);
    return 1;
  }
  if ((*(byte *)((int)param_2 + 7) & 0x20) == 0) {
    FUN_0000_929a(*(undefined2 *)(iVar1 * 6 + 0xb1e),param_1,param_2,param_3,iVar1,0x93a8);
    return 1;
  }
  FUN_0000_932a(param_2,param_1);
  return 1;
}


// ===== FUN_0000_9468 @ 0000:9468

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9468(int *param_1,int *param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x946e;
  if ((*param_1 == *param_2) && (*(char *)(*(byte *)(param_1 + 2) + 0x60e) == '\x01')) {
    iVar1 = (uint)*(byte *)(param_1 + 3) + (uint)*(byte *)(param_2 + 3);
    if ((*(byte *)((int)param_1 + 7) & 0x80) != 0) {
      *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x80;
      FUN_0000_43ab(param_4,param_3,iVar1,0x946e);
    }
    if ((*(byte *)((int)param_2 + 7) & 0x80) != 0) {
      *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 0x80;
      FUN_0000_43ab(param_3,param_4,iVar1,uVar2);
    }
    if (iVar1 < 0xfb) {
      *(char *)(param_1 + 3) = (char)iVar1;
      *param_2 = 0;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0xfa;
      *(char *)(param_2 + 3) = (char)iVar1 + '\x06';
    }
    FUN_0000_0827(0);
  }
  else {
    iVar1 = FUN_0000_93a2(param_1,param_2,param_3);
    if (iVar1 != 0) {
      FUN_0000_0827(0);
    }
  }
  return;
}


// ===== FUN_0000_954c @ 0000:954c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_954c(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  byte bVar1;
  
  if ((*(char *)(*(byte *)(param_1 + 4) + 0x60e) == '\x01') && (1 < *(byte *)(param_1 + 6))) {
    FUN_0000_4f23(param_1,param_2,0xc);
    FUN_0000_43ab(param_4,param_3);
    bVar1 = *(byte *)(param_1 + 6) / 2;
    *(char *)(param_1 + 6) = *(char *)(param_1 + 6) - bVar1;
    *(byte *)(param_2 + 6) = bVar1;
    FUN_0000_0827(0);
  }
  return;
}


// ===== FUN_0000_95ba @ 0000:95ba

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_95ba(int param_1,int param_2)

{
  int iVar1;
  undefined2 local_4;
  
  local_4 = 0xffff;
  switch(*(undefined1 *)(param_2 + 0x38)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 0xc:
  case 0x10:
    local_4 = 0;
    if ((*(byte *)(param_2 + 0x37) & 8) != 0) {
      local_4 = 0xfffe;
    }
    break;
  case 4:
    local_4 = 1;
    break;
  case 5:
    local_4 = 2;
    break;
  case 6:
    local_4 = 3;
    break;
  case 7:
    local_4 = 4;
    break;
  case 8:
    local_4 = 5;
    break;
  case 9:
    local_4 = 6;
    break;
  case 10:
    local_4 = 7;
    break;
  case 0xb:
    local_4 = 1;
    break;
  case 0xd:
  case 0xe:
  case 0xf:
    if ((*(byte *)(param_2 + 0x37) & 8) != 0) {
      local_4 = 1;
    }
  }
  iVar1 = (int)((long)param_1 * 0x248);
  if ((((*(char *)(iVar1 + 0x5e2b) != '\0') || ('\x04' < *(char *)(param_2 + 0x38))) &&
      ((*(char *)(iVar1 + 0x5e2b) != '\x03' || (*(char *)(param_2 + 0x38) != '\x05')))) &&
     ((((*(uint *)(param_2 + 0x36) >> (*(byte *)(iVar1 + 0x5e2c) & 0x1f) & 1) == 0 ||
       ((*(uint *)(param_2 + 0x34) >> (*(byte *)(iVar1 + 0x5e2b) & 0x1f) & 1) == 0)) ||
      ((*(uint *)(param_2 + 0x32) >> (*(byte *)(iVar1 + 0x5e2d) & 0x1f) & 1) == 0)))) {
    local_4 = 0xffff;
  }
  return CONCAT22((int)((ulong)((long)param_1 * 0x248) >> 0x10),local_4);
}


// ===== FUN_0000_96d2 @ 0000:96d2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_96d2(void)

{
  size_t sVar1;
  char local_58 [80];
  undefined4 local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x96d8;
  FUN_0000_0582(0x164,local_58);
  sVar1 = strlen(local_58);
  local_4 = 0x10f - ((int)sVar1 * 6) / 2;
  local_8 = FUN_0000_396f(local_4,0x39,0x13f,0x3e);
  FUN_0000_3850(local_4,0x39);
  FUN_0000_386a(0x55,0);
  FUN_0000_3895(local_58,0);
  FUN_0000_3921(local_4,0x39,0x13f,0x3e);
  FUN_0000_0827(0);
  FUN_0000_07a5(g_905a);
  FUN_0000_3996(local_8,1);
  FUN_0000_3921(local_4,0x39,0x13f,0x3e);
  return;
}


// ===== FUN_0000_9792 @ 0000:9792

/* WARNING: Function: __enter replaced with injection: enter_helper */

long __cdecl16near FUN_0000_9792(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)((ulong)((long)param_1 * 0x248) >> 0x10);
  param_2 = (int)((long)param_1 * 0x248) + param_2;
  if (*(char *)(param_2 + 0x5d48) != -1) {
    uVar1 = 0;
    if ((*(byte *)(param_1 * 0x248 + (uint)*(byte *)(param_2 + 0x5d48) * 0xc + 0x5c3b) & 2) != 0) {
      return 1;
    }
  }
  return (ulong)uVar1 << 0x10;
}


// ===== FUN_0000_97da @ 0000:97da

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_97da(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int local_6;
  
  *(undefined1 *)(param_1 * 0x248 + param_2 * 0x12 + 0x5d31) = *(undefined1 *)(param_3 + 0x44);
  local_6 = 0;
  do {
    *(undefined1 *)(param_1 * 0x248 + param_2 * 0x12 + local_6 + 0x5d28) =
         *(undefined1 *)(param_3 + local_6 + 0x2a);
    local_6 = local_6 + 1;
  } while (local_6 < 8);
  iVar2 = param_1 * 0x248;
  uVar3 = *(byte *)(iVar2 + 0x5d8d) / 5;
  cVar1 = (char)uVar3;
  if ((*(char *)(iVar2 + 0x5e2d) == '\f') || (*(char *)(iVar2 + 0x5e2d) == '\r')) {
    iVar2 = iVar2 + param_2 * 0x12;
    *(char *)(iVar2 + 0x5d2e) = *(char *)(iVar2 + 0x5d2e) + cVar1 + '\x05';
  }
  else if (uVar3 != 0) {
    iVar2 = param_1 * 0x248 + param_2 * 0x12;
    *(char *)(iVar2 + 0x5d2e) = *(char *)(iVar2 + 0x5d2e) + cVar1;
  }
  *(undefined1 *)(param_1 * 0x248 + param_2 * 0x12 + 0x5d30) = *(undefined1 *)(param_3 + 0x45);
  if (*(char *)(param_3 + 0x38) == '\x04') {
    iVar2 = param_1 * 0x248 + param_2 * 0x12;
    *(char *)(iVar2 + 0x5d32) = *(char *)(param_3 + 0x41) * -5;
    if (*(char *)(param_1 * 0x248 + 0x5e2d) == '\x04') {
      *(char *)(iVar2 + 0x5d32) = *(char *)(iVar2 + 0x5d32) + -0xf;
      *(char *)(iVar2 + 0x5d2e) = *(char *)(iVar2 + 0x5d2e) << 1;
    }
  }
  else {
    *(undefined1 *)(param_1 * 0x248 + param_2 * 0x12 + 0x5d32) = 0;
    if (param_2 == 0) {
      iVar2 = param_1 * 0x248;
      cVar1 = '\0';
      if (0xf < *(byte *)(iVar2 + 0x5d68)) {
        cVar1 = '\x05';
      }
      cVar1 = *(char *)(iVar2 + 0x5d32) - cVar1;
      *(char *)(iVar2 + 0x5d32) = cVar1;
      cVar4 = '\0';
      if (0x11 < *(byte *)(iVar2 + 0x5d68)) {
        cVar4 = '\x05';
      }
      *(char *)(iVar2 + 0x5d32) = cVar1 - cVar4;
    }
    else {
      iVar2 = param_1 * 0x248;
      cVar1 = '\0';
      if (0x11 < *(byte *)(iVar2 + 0x5d68)) {
        cVar1 = '\x05';
      }
      *(char *)(iVar2 + 0x5d44) = *(char *)(iVar2 + 0x5d44) - cVar1;
    }
    *(char *)(param_1 * 0x248 + param_2 * 0x12 + 0x5d32) =
         *(char *)(param_1 * 0x248 + param_2 * 0x12 + 0x5d32) + *(char *)(param_3 + 0x41) * -5;
  }
  iVar2 = param_1 * 0x248 + param_2 * 0x12;
  *(undefined2 *)(iVar2 + 0x5d24) = *(undefined2 *)(param_3 + 0x1e);
  *(undefined2 *)(iVar2 + 0x5d26) = *(undefined2 *)(param_3 + 0x20);
  if (param_2 == 0) {
    iVar2 = param_1 * 0x248;
    *(int *)(iVar2 + 0x5d24) = *(int *)(iVar2 + 0x5d24) + (uint)(0xf < *(byte *)(iVar2 + 0x5d64));
    *(int *)(iVar2 + 0x5d24) = *(int *)(iVar2 + 0x5d24) + (uint)(0x11 < *(byte *)(iVar2 + 0x5d64));
  }
  iVar2 = param_1 * 0x248 + param_2 * 0x12;
  *(undefined1 *)(iVar2 + 0x5d33) = *(undefined1 *)(param_3 + 0x46);
  *(undefined1 *)(iVar2 + 0x5d34) = *(undefined1 *)(param_3 + 0x42);
  *(undefined1 *)(iVar2 + 0x5d35) = *(undefined1 *)(param_3 + 0x43);
  return;
}


// ===== FUN_0000_9a63 @ 0000:9a63

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined1 __cdecl16near FUN_0000_9a63(undefined2 param_1,undefined2 *param_2)

{
  undefined1 local_4a [62];
  undefined1 local_c;
  undefined2 uStack_2;
  
  uStack_2 = 0x9a69;
  FUN_0000_0683(1,local_4a,*param_2,0);
  return local_c;
}


// ===== FUN_0000_9a86 @ 0000:9a86

/* WARNING: Function: __enter replaced with injection: enter_helper */

uint __cdecl16near FUN_0000_9a86(int param_1,undefined2 *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  char cVar16;
  int iVar14;
  int iVar15;
  byte bVar17;
  int iVar18;
  undefined2 local_74 [6];
  undefined1 local_68 [55];
  byte local_31;
  char local_2b;
  byte local_2a;
  char local_28;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_10;
  int local_e;
  uint local_c;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9a8c;
  g_95ea = 0;
  local_e = 0;
  local_10 = 0;
  while ((local_e < 2 && (0 < *(int *)(param_1 * 0x248 + local_e * 0x78 + local_10 * 0xc + 0x5c34)))
        ) {
    local_10 = local_10 + 1;
    if (local_10 == 10) {
      local_10 = 0;
      local_e = local_e + 1;
      if (local_e == 2) {
        FUN_0000_0827(0);
        return 0xffff;
      }
    }
  }
  FUN_0000_0683(1,local_68,*param_2,0);
  local_8 = FUN_0000_95ba(param_1,local_68);
  if (local_8 == -1) {
    FUN_0000_0827(0);
    return 0xffff;
  }
  if (local_8 == -2) {
    iVar8 = FUN_0000_9792(param_1,0);
    if (iVar8 != 0) {
      local_8 = 1;
    }
    iVar8 = FUN_0000_9792(param_1,1);
    if (iVar8 != 0) {
      local_8 = 0;
    }
  }
  if (((local_31 & 4) != 0) && (iVar8 = FUN_0000_9792(param_1,1), iVar8 != 0)) {
    FUN_0000_96d2();
    return 0xffff;
  }
  iVar8 = FUN_0000_9792(param_1,local_8);
  if (iVar8 != 0) {
    FUN_0000_96d2();
    return 0xffff;
  }
  if (local_8 == 1) {
    uVar9 = (uint)*(byte *)(param_1 * 0x248 + 0x5d48);
    if (((uVar9 != 0xff) && ((*(byte *)(param_1 * 0x248 + uVar9 * 0xc + 0x5c3b) & 8) != 0)) &&
       (iVar8 = FUN_0000_9792(param_1,0), iVar8 != 0)) {
      FUN_0000_96d2();
      return 0xffff;
    }
  }
  if (local_8 == -2) {
    FUN_0000_3921(3,0xbb,0xbd,0xc6);
    local_20 = 1;
    local_1e = 1;
    local_1c = 0xffff;
    local_8 = FUN_0000_6ce7(0x15f,0x15e,0x4a,0x70,0xb,0x6a,0xc,1,2,1,0xffff,0,&local_20);
  }
  if (local_8 == 0) {
    if (((local_31 & 4) != 0) &&
       (local_c = (uint)*(byte *)(param_1 * 0x248 + 0x5d49), local_c != 0xff)) {
      FUN_0000_1823(param_1,local_c);
    }
  }
  else if (local_8 == 1) {
    local_c = (uint)*(byte *)(param_1 * 0x248 + 0x5d48);
    if ((local_c != 0xff) && ((*(byte *)(param_1 * 0x248 + local_c * 0xc + 0x5c3b) & 8) != 0)) {
      FUN_0000_1823(param_1,local_c);
    }
  }
  local_c = (uint)*(byte *)(param_1 * 0x248 + local_8 + 0x5d48);
  if (local_c != 0xff) {
    FUN_0000_1823(param_1,local_c);
  }
  if (local_e != 0) {
    puVar10 = (undefined2 *)(param_1 * 0x248 + 0x5ca0);
    puVar11 = (undefined2 *)(param_1 * 0x248 + local_e * 0x78 + local_10 * 0xc + 0x5c34);
    for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar4 = puVar11;
      puVar11 = puVar11 + 1;
      puVar3 = puVar10;
      puVar10 = puVar10 + 1;
      *puVar4 = *puVar3;
    }
    local_e = 0;
    local_10 = 9;
  }
  g_95ea = local_10;
  puVar10 = (undefined2 *)(param_1 * 0x248 + local_e * 0x78 + local_10 * 0xc + 0x5c34);
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar4 = puVar10;
    puVar10 = puVar10 + 1;
    puVar3 = param_2;
    param_2 = param_2 + 1;
    *puVar4 = *puVar3;
  }
  pbVar1 = (byte *)(param_1 * 0x248 + local_e * 0x78 + local_10 * 0xc + 0x5c3b);
  *pbVar1 = *pbVar1 | 1;
  *(undefined1 *)(param_1 * 0x248 + local_8 + 0x5d48) = (char)local_10;
  if (local_2b != '\0') {
    pbVar1 = (byte *)(param_1 * 0x248 + local_e * 0x78 + local_10 * 0xc + 0x5c3b);
    *pbVar1 = *pbVar1 | 2;
    FUN_0000_96d2();
  }
  local_c = 0;
  for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
    local_10 = (uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d48);
    if (local_10 != 0xff) {
      puVar11 = (undefined2 *)(param_1 * 0x248 + local_10 * 0xc + 0x5c34);
      puVar10 = local_74;
      for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar4 = puVar10;
        puVar10 = puVar10 + 1;
        puVar3 = puVar11;
        puVar11 = puVar11 + 1;
        *puVar4 = *puVar3;
      }
      for (; (int)local_c < (int)local_10; local_10 = local_10 - 1) {
        puVar10 = (undefined2 *)(param_1 * 0x248 + local_10 * 0xc + 0x5c28);
        puVar11 = (undefined2 *)(param_1 * 0x248 + local_10 * 0xc + 0x5c34);
        for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar4 = puVar11;
          puVar11 = puVar11 + 1;
          puVar3 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar4 = *puVar3;
        }
        local_6 = 0;
        do {
          iVar8 = param_1 * 0x248 + local_6;
          if ((uint)*(byte *)(iVar8 + 0x5d48) == local_10 - 1) {
            *(undefined1 *)(iVar8 + 0x5d48) = (undefined1)local_10;
          }
          local_6 = local_6 + 1;
        } while (local_6 < 8);
      }
      puVar10 = local_74;
      puVar11 = (undefined2 *)(param_1 * 0x248 + local_c * 0xc + 0x5c34);
      for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar4 = puVar11;
        puVar11 = puVar11 + 1;
        puVar3 = puVar10;
        puVar10 = puVar10 + 1;
        *puVar4 = *puVar3;
      }
      *(undefined1 *)(param_1 * 0x248 + local_4 + 0x5d48) = (char)local_c;
      if (local_8 == local_4) {
        g_95ea = local_c;
      }
      local_c = local_c + 1;
    }
  }
  if ((local_8 == 0) || (local_8 == 1)) {
    pcVar2 = (char *)(param_1 * 0x248 + 0x5dab);
    *pcVar2 = *pcVar2 - local_28;
    FUN_0000_97da(param_1,local_8,local_68);
  }
  else {
    if ((*(char *)(param_1 * 0x248 + 0x5e2d) == 'd') && (2 < local_8)) {
      local_28 = local_28 + (local_28 >> 2);
    }
    pcVar2 = (char *)(param_1 * 0x248 + local_8 + 0x5daa);
    *pcVar2 = *pcVar2 - local_28;
  }
  iVar8 = param_1 * 0x248;
  iVar18 = 0;
  do {
    *(undefined1 *)(iVar8 + iVar18 + 0x5d9c) = *(undefined1 *)(iVar8 + iVar18 + 0x5d8e);
    iVar18 = iVar18 + 1;
  } while (iVar18 < 0xe);
  *(undefined2 *)(iVar8 + 0x5e30) = 0;
  local_4 = 0;
  do {
    if (*(char *)(iVar8 + local_4 + 0x5d48) != -1) {
      iVar18 = param_1 * 0x248;
      iVar12 = (uint)*(byte *)(iVar18 + local_4 + 0x5d48) * 0xc;
      iVar13 = 0;
      do {
        cVar16 = (char)((uint)iVar13 >> 8);
        lVar6 = CONCAT22((int)cVar16 >> 7,CONCAT11(cVar16,*(undefined1 *)(iVar18 + iVar12 + 0x5c3c))
                        );
        lVar7 = lVar6 / 0x10;
        iVar14 = (int)lVar7;
        iVar15 = CONCAT11((char)((ulong)lVar7 >> 8),10) * (int)(lVar6 % 0x10);
        if ((*(char *)(iVar18 + 0x5e2b) == '\x03') && (local_4 == 2)) {
          iVar15 = iVar15 * 2;
        }
        iVar15 = iVar15 + (uint)*(byte *)(iVar18 + iVar14 + 0x5d9c);
        if (0x7d < iVar15) {
          iVar15 = 0x7d;
        }
        *(undefined1 *)(iVar18 + iVar14 + 0x5d9c) = (char)iVar15;
        iVar13 = iVar13 + 1;
        iVar12 = iVar12 + 1;
      } while ((char)iVar13 < '\x02');
      bVar5 = *(byte *)(param_1 * 0x248 + (uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d48) * 0xc
                       + 0x5c3e);
      bVar17 = bVar5 % 0x10;
      iVar18 = param_1 * 0x248;
      if ((*(char *)(iVar18 + 0x5e2d) == '\n') && (*(char *)(iVar18 + 0x5e30) == '\0')) {
        bVar17 = bVar17 + 1;
      }
      *(char *)(iVar18 + 0x5e30) = *(char *)(iVar18 + 0x5e30) + bVar17;
      *(char *)(iVar18 + 0x5e31) = *(char *)(iVar18 + 0x5e31) + bVar5 / 0x10;
      if (((*(char *)(iVar18 + 0x5e2b) == '\x03') && (local_4 == 2)) &&
         (*(char *)(iVar18 + 0x5dac) == '\0')) {
        *(char *)(iVar18 + 0x5dac) = *(char *)(iVar18 + 0x5dac) + -1;
      }
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return (uint)local_2a;
}


// ===== FUN_0000_a04d @ 0000:a04d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a04d(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = random(param_4);
  iVar1 = clamp((uint)*(byte *)(param_1 * 0x248 + param_2 + 0x5d6c) + iVar1 + param_3,0,100);
  *(undefined1 *)(param_1 * 0x248 + param_2 + 0x5d6c) = (char)iVar1;
  return;
}


// ===== FUN_0000_a097 @ 0000:a097

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a097(int param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_8;
  int local_6;
  undefined2 uStack_2;
  
  uStack_2 = 0xa09d;
  local_12 = 1;
  local_10 = 1;
  local_e = 0xffff;
  local_8 = FUN_0000_6ce7(0x162,0x161,0x4a,0x70,0xb,0x6a,0xc,1,2,1,0xffff,1,&local_12);
  if (local_8 == 0) {
    if (8 < param_4) {
      uVar3 = (undefined1)((uint)param_4 >> 8);
      bVar2 = (char)param_4 - 9;
      iVar4 = CONCAT11(uVar3,bVar2);
      if (0x1e < bVar2) {
        iVar4 = CONCAT11(uVar3,0x26);
      }
                    /* WARNING: Could not recover jumptable at 0x0000a3d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*(undefined2 *)(iVar4 * 2 + -0x5c8b))();
      return;
    }
    local_6 = param_4 + -1;
    iVar4 = param_1 * 0x248 + local_6;
    if (*(byte *)(iVar4 + 0x5d64) < 0x14) {
      pcVar1 = (char *)(iVar4 + 0x5d64);
      *pcVar1 = *pcVar1 + '\x01';
    }
    FUN_0000_1a6e(param_1,param_2,param_3);
  }
  return;
}


// ===== FUN_0000_a3e5 @ 0000:a3e5

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_a3e5(int param_1)

{
  int iVar1;
  int local_a;
  int local_8;
  byte *local_6;
  int local_4;
  
  local_8 = -1;
  local_a = -1;
  local_6 = g_0e0e;
  local_4 = 0;
  do {
    if (g_5910 <= local_4) {
      if (param_1 == 0) {
        return -1;
      }
      if (local_8 == -1) {
        return local_a;
      }
      return local_8;
    }
    if (*local_6 == 0xff) {
      return local_4;
    }
    if ((local_6[1] & 0x40) == 0) {
      if (local_8 != -1) {
        iVar1 = random(7);
        if (iVar1 != 0) goto LAB_0000_a449;
      }
      if (*local_6 == g_830c) {
        local_a = local_4;
      }
      else {
        local_8 = local_4;
      }
    }
LAB_0000_a449:
    local_6 = local_6 + 8;
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_a471 @ 0000:a471

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a471(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  
  uVar4 = 0xa477;
  iVar2 = FUN_0000_a3e5(0);
  iVar1 = g_5910;
  if (iVar2 == -1) {
    if (g_5910 < 0x7f) {
      iVar1 = g_5910 + 1;
      iVar2 = g_5910;
    }
    else {
      iVar2 = FUN_0000_a3e5(1);
      iVar1 = g_5910;
      if (iVar2 == -1) {
        do {
          FUN_0000_0827(0);
        } while( true );
      }
    }
  }
  g_5910 = iVar1;
  puVar3 = (undefined1 *)(g_0e0e + iVar2 * 8);
  *puVar3 = (undefined1)g_830c;
  puVar3[1] = *(undefined1 *)((int)param_1 + 7);
  *(int *)(puVar3 + 2) = g_8f3e * 0x100 + g_8f42 * 0x10 + g_8f40;
  *(undefined2 *)(puVar3 + 4) = *param_1;
  puVar3[7] = *(undefined1 *)((int)param_1 + 5);
  puVar3[6] = *(undefined1 *)(param_1 + 3);
  FUN_0000_3c88(0x8bfe,g_8f3e * 0x40 + g_8f40 * 8 + g_8f42,1,puVar3,iVar2,uVar4
               );
  return;
}


// ===== FUN_0000_a542 @ 0000:a542

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a542(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  size_t sVar7;
  undefined1 local_c4 [40];
  uint local_9c;
  int local_9a [10];
  int aiStack_86 [10];
  int local_72;
  int local_6e;
  int local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined1 local_66 [22];
  undefined1 local_50 [22];
  int local_3a [6];
  int local_2e [6];
  undefined4 local_22;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa548;
  if ((*(byte *)(param_1 * 0x248 + g_9434 * 0x78 + param_2 * 0xc + 0x5c3b) & 2) != 0) {
    FUN_0000_96d2();
    local_16 = FUN_0000_9a63(param_1,param_1 * 0x248 + g_9434 * 0x78 + param_2 * 0xc + 0x5c34
                            );
    if (local_16 != 0) {
      FUN_0000_a097(param_1,g_9434,param_2,local_16);
    }
    return;
  }
  iVar3 = param_1 * 0x248 + g_9434 * 0x78 + param_2 * 0xc;
  *(byte *)(iVar3 + 0x5c3b) = *(byte *)(iVar3 + 0x5c3b) & 0xfe;
  piVar5 = (int *)(iVar3 + 0x5c34);
  piVar6 = local_2e;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    piVar2 = piVar6;
    piVar6 = piVar6 + 1;
    piVar1 = piVar5;
    piVar5 = piVar5 + 1;
    *piVar2 = *piVar1;
  }
  FUN_0000_43ab(local_50,param_2 * 0x16 + -0x6bca);
  local_68 = *(undefined2 *)(param_2 * 2 + -0x6a14);
  local_6c = *(int *)(param_2 * 2 + -0x6a00);
  FUN_0000_1a2f(param_1,g_9434,param_2);
  g_9614 = 1;
  FUN_0000_bd5a(param_1);
  FUN_0000_5add(param_1,param_2,local_2e,local_50,local_68,0,0);
  local_c = 4;
  local_e = 0xbc;
  local_10 = 7;
  local_12 = 0x2e;
  local_14 = 4;
  local_22 = FUN_0000_396f(3,0xbb,0xbd,0xc6);
  local_1c = 1;
  local_1e = 0;
  do {
    local_4 = 0;
    do {
      FUN_0000_0aed(local_4,(local_4 / 5) * 0x4f + 2,(local_4 % 5) * 0xe + 0x71,
                    (local_4 / 5) * 0x4f + 0x4e,(local_4 % 5) * 0xe + 0x7d,
                    (int)(char)((char)((local_4 + 1) % 10) + '0'),0);
      local_4 = local_4 + 1;
    } while (local_4 < 10);
    FUN_0000_0aed(10,0xc,0x11,0x26,0x4a,0xb,0);
    FUN_0000_0aed(0xb,0x27,0x11,0x43,0x4a,9,0);
    FUN_0000_0aed(0xc,0xdb,0x53,0xf2,0x6e,0x42,0);
    FUN_0000_0aed(0xd,0xf8,0x29,0x13a,0x7e,0x45,0);
    local_18 = local_6c;
    local_4 = 0;
    do {
      local_9a[local_4] = 1;
      local_4 = local_4 + 1;
    } while (local_4 < 4);
    if ((g_905e == 4) || (g_905e == 0xd)) {
      local_9a[0] = 0;
      local_9a[3] = 0;
    }
    iVar3 = FUN_0000_1acc(param_1);
    if (iVar3 == 0) {
      local_9a[0] = 0;
      local_9a[1] = 0;
    }
    local_9a[4] = 0xffff;
    FUN_0000_3996(local_22,0);
    local_72 = 0;
    for (local_4 = 0; local_9a[local_4] != -1; local_4 = local_4 + 1) {
      if (local_9a[local_4] == 1) {
        local_1a = local_4;
        if (local_4 == 0) {
          local_1a = local_18;
        }
        FUN_0000_0d2a(local_12 * local_72 + local_c,local_e,
                      local_12 * local_72 + local_10 * 6 + local_c,local_e + 8,0);
        FUN_0000_386a(1,0xc0);
        iVar3 = local_e + 2;
        sVar7 = strlen((char *)(local_1a * 10 + -0x69ea));
        FUN_0000_3850(((local_10 - (int)sVar7) * 6) / 2 + local_12 * local_72 + local_c + 1,iVar3);
        FUN_0000_3895(local_1a * 10 + -0x69ea,0);
        FUN_0000_0aed(local_72 + 0xe,local_12 * local_72 + local_c,local_e,
                      local_12 * local_72 + local_10 * 6 + local_c,local_e + 8,0,0);
        aiStack_86[local_72] = local_4;
        local_72 = local_72 + 1;
      }
    }
    FUN_0000_0aed(local_72 + 0xe,0xffff,0,0,0,0,0);
    FUN_0000_3921(local_c + -1,local_e + -1,local_12 * local_14 + local_c + 1,local_e + 10);
    local_1c = 1;
    local_1e = 0;
    do {
      if (g_0e32 == 0) {
        if (local_1e == 0) {
          local_6 = -1;
          local_4 = 0;
          do {
            FUN_0000_6c6c(local_12 * local_4 + local_c,local_e,
                          local_12 * local_4 + local_10 * 6 + local_c,local_e + 8,0x16);
            FUN_0000_3921(local_c + -1,local_e + -1,local_12 * local_14 + local_c + 1,local_e + 10);
            FUN_0000_6c6c(local_12 * local_4 + local_c,local_e,
                          local_12 * local_4 + local_10 * 6 + local_c,local_e + 8,0);
            do {
              iVar3 = FUN_0000_3a97(1);
            } while (iVar3 == 0);
            local_9c = FUN_0000_3b79(1);
            local_9c = local_9c & 0xff;
            if ((local_9c < 0x30) || (0x39 < local_9c)) {
              if (local_9c == 8) {
                local_4 = (local_4 + local_72 + -1) % local_72;
              }
              else if (local_9c == 9) {
                local_6 = 0xb;
              }
              else if (local_9c == 10) {
                local_4 = (local_4 + 1) % local_72;
              }
              else if (local_9c == 0xb) {
                local_6 = 10;
              }
              else if (local_9c == 0xd) {
                local_6 = local_4 + 0xe;
              }
              else if (local_9c == 0x42) {
                local_6 = 0xc;
              }
              else if (local_9c == 0x45) {
                local_6 = 0xd;
              }
            }
            else {
              local_6 = local_9c - 0x31;
              if (local_6 < 0) {
                local_6 = local_9c - 0x27;
              }
            }
          } while (local_6 == -1);
          FUN_0000_3921(local_c + -1,local_e + -1,local_12 * local_14 + local_c + 1,local_e + 10);
        }
        else {
          local_6 = -1;
          do {
            do {
              iVar3 = FUN_0000_3a97(1);
            } while (iVar3 == 0);
            local_9c = FUN_0000_3b79(1);
            local_9c = local_9c & 0xff;
            if (((0x2f < local_9c) && (local_9c < 0x3a)) && (local_6 = local_9c - 0x31, local_6 < 0)
               ) {
              local_6 = local_9c - 0x27;
            }
            if ((local_9c == 0xd) || (local_9c == 0x1b)) {
              local_1e = 0;
            }
          } while (((local_9c != 0xd) && (local_9c != 0x1b)) && (local_6 == -1));
        }
      }
      else {
        do {
          local_6 = FUN_0000_0954(0x59fe);
          local_6 = local_6 + -1;
        } while (g_5b3e == 0);
      }
      iVar3 = local_6;
      if ((local_6 < 0) || (9 < local_6)) {
        if ((local_6 < 0xe) || (local_72 + 0xe <= local_6)) {
          local_1e = 0;
          if (local_6 == 10) {
            if ((g_905e != 0xd) && (g_905e != 4)) {
              param_1 = (param_1 + g_69c8 + -1) % g_69c8;
              g_967a = 0;
              g_8af0 = param_1;
              FUN_0000_90fe(param_1,0);
              local_1c = 2;
            }
          }
          else if (local_6 == 0xb) {
            if ((g_905e != 0xd) && (g_905e != 4)) {
              param_1 = (param_1 + 1) % g_69c8;
              g_967a = 0;
              g_8af0 = param_1;
              FUN_0000_90fe(param_1,0);
              local_1c = 2;
            }
          }
          else if (local_6 == 0xc) {
            g_9434 = (g_9434 + 1) % 2;
            g_967a = 0;
            FUN_0000_bd5a(param_1);
            FUN_0000_59e8();
            FUN_0000_3921(1,0x70,0xab,0xb6);
          }
          else if (local_6 == 0xd) {
            FUN_0000_3996(local_22,0);
            local_16 = FUN_0000_9a86(param_1,local_2e);
            if (local_16 == -1) {
              local_1c = 2;
            }
            else {
              g_9434 = 0;
              g_967a = 0;
              g_9614 = 0;
              FUN_0000_ba67(param_1);
              FUN_0000_bd5a(param_1);
              FUN_0000_3921(0,0,0x13f,199);
              FUN_0000_5add(param_1,-1 - g_95ea,0,0,0,0x24,6);
              local_1c = 0;
              if (0 < local_16) {
                FUN_0000_a097(param_1,0,g_95ea,local_16);
              }
            }
          }
        }
        else {
          local_1e = 0;
          local_6 = local_6 + -0xe;
          FUN_0000_0ea6(local_6 * local_12 + local_c,local_e,local_10,1,1);
          FUN_0000_0ea6(local_6 * local_12 + local_c,local_e,local_10,1,0);
          if (aiStack_86[local_6] == 0) {
            local_1a = local_18;
          }
          else {
            local_1a = aiStack_86[local_6];
          }
          FUN_0000_6b5e(local_1a * 10 + -0x69ea,local_6,local_c,local_e,local_10,local_12,9,1,0x1a);
          iVar3 = aiStack_86[local_6];
          if (iVar3 == 0) {
            FUN_0000_34d0(300);
            FUN_0000_3996(local_22,0);
            FUN_0000_3921(local_c + -1,local_e + -1,local_12 * local_14 + local_c + 1,local_e + 10);
            FUN_0000_8d45(param_1,local_2e);
            FUN_0000_bd5a(param_1);
            if (local_2e[0] == 0) {
              g_9614 = 0;
              FUN_0000_5add(param_1,-1 - param_2,0,0,0,0x24,6);
              local_1c = 0;
            }
            else {
              FUN_0000_5add(param_1,param_2,local_2e,local_50,local_68,0x24,6);
              local_1c = 2;
            }
            FUN_0000_3921(1,0x70,0xab,0xbb);
          }
          else if (iVar3 == 1) {
            iVar3 = FUN_0000_c111(param_1,local_2e,local_50,0);
            if (iVar3 == -1) {
              FUN_0000_34d0(300);
              FUN_0000_3996(local_22,0);
              FUN_0000_3921(local_c + -1,local_e + -1,local_12 * local_14 + local_c + 1,local_e + 10
                           );
              FUN_0000_0582(0x1d1,local_c4);
              FUN_0000_530e(local_c4,1);
            }
            FUN_0000_bd5a(param_1);
            FUN_0000_5add(param_1,param_2,local_2e,local_50,local_68,0x24,6);
            local_1c = 2;
          }
          else if (iVar3 == 2) {
            local_1e = 1;
          }
          else if (iVar3 == 3) {
            if (local_2e[0] == 0x229) {
              FUN_0000_0827(0);
            }
            else {
              FUN_0000_a471(local_2e);
              g_9614 = 0;
              FUN_0000_5add(param_1,-1 - param_2,0,0,0,0x24,6);
              local_1c = 0;
            }
          }
        }
      }
      else {
        iVar4 = param_1 * 0x248 + g_9434 * 0x78 + local_6 * 0xc;
        if ((*(int *)(iVar4 + 0x5c34) < 1) || ((*(byte *)(iVar4 + 0x5c3b) & 2) == 0)) {
          param_2 = local_6;
          iVar4 = param_1 * 0x248 + g_9434 * 0x78 + local_6 * 0xc;
          *(byte *)(iVar4 + 0x5c3b) = *(byte *)(iVar4 + 0x5c3b) & 0xfe;
          piVar5 = (int *)(iVar4 + 0x5c34);
          piVar6 = local_3a;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            piVar2 = piVar6;
            piVar6 = piVar6 + 1;
            piVar1 = piVar5;
            piVar5 = piVar5 + 1;
            *piVar2 = *piVar1;
          }
          FUN_0000_43ab(local_66,iVar3 * 0x16 + -0x6bca);
          local_6a = *(undefined2 *)(iVar3 * 2 + -0x6a14);
          local_6e = *(int *)(iVar3 * 2 + -0x6a00);
          FUN_0000_1a2f(param_1,g_9434,iVar3);
          if (local_1e != 0) {
            if (local_3a[0] < 1) {
              FUN_0000_954c(local_2e,local_3a,local_50,local_66);
              local_6a = local_68;
              local_6e = local_6c;
            }
            else {
              FUN_0000_9468(local_2e,local_3a,local_50,local_66);
            }
            local_1e = 0;
          }
          piVar6 = local_2e;
          piVar5 = (int *)(param_1 * 0x248 + g_9434 * 0x78 + iVar3 * 0xc + 0x5c34);
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            piVar2 = piVar5;
            piVar5 = piVar5 + 1;
            piVar1 = piVar6;
            piVar6 = piVar6 + 1;
            *piVar2 = *piVar1;
          }
          FUN_0000_43ab(iVar3 * 0x16 + -0x6bca,local_50);
          *(undefined2 *)(iVar3 * 2 + -0x6a14) = local_68;
          *(int *)(iVar3 * 2 + -0x6a00) = local_6c;
          piVar6 = local_3a;
          piVar5 = local_2e;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            piVar2 = piVar5;
            piVar5 = piVar5 + 1;
            piVar1 = piVar6;
            piVar6 = piVar6 + 1;
            *piVar2 = *piVar1;
          }
          FUN_0000_43ab(local_50,local_66);
          local_68 = local_6a;
          local_6c = local_6e;
          if (local_3a[0] == 0) {
            g_9614 = 0;
            FUN_0000_bd5a(param_1);
            FUN_0000_5add(param_1,-1 - iVar3,0,0,0,0x24,6);
            local_1c = 0;
          }
          else {
            g_9614 = 1;
            FUN_0000_bd5a(param_1);
            FUN_0000_5add(param_1,iVar3,local_2e,local_50,local_68,0x24,6);
            local_1c = 2;
          }
        }
        else {
          FUN_0000_96d2();
          local_1c = 2;
        }
      }
    } while (local_1c == 1);
  } while (local_1c == 2);
  FUN_0000_3996(local_22,1);
  FUN_0000_3921(local_c + -1,local_e + -1,local_12 * local_14 + local_c + 1,local_e + 10);
  return;
}


// ===== FUN_0000_b1b3 @ 0000:b1b3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b1b3(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint auStack_2c [7];
  undefined4 uStack_1e;
  uint uStack_1a;
  int iStack_18;
  undefined4 local_16;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb1b9;
  g_830a = g_905e;
  g_942e = 0x14;
  g_9430 = 0;
  g_9432 = 0;
  g_940e = 0xffff;
  if (g_905e == 0xd) {
    local_4 = 0xf;
    do {
      bVar1 = *(byte *)(local_4 + 0x5b48);
      auStack_2c[local_4] = (uint)bVar1;
      if (bVar1 != 0xff) {
        iStack_18 = local_4;
        uStack_1a = 0xb21d;
        FUN_0000_1171();
      }
      local_4 = local_4 + 1;
    } while (local_4 < 0x12);
    iStack_18 = 7;
    uStack_1a = 0xb230;
    FUN_0000_1171();
    iStack_18 = 10;
    uStack_1a = 0xb238;
    FUN_0000_270d();
    iStack_18 = 0xb;
    uStack_1a = 0xb240;
    FUN_0000_270d();
    iStack_18 = 0xc;
    uStack_1a = 0xb248;
    FUN_0000_270d();
  }
  else {
    iStack_18 = 0xb1df;
    FUN_0000_118c();
    iStack_18 = 1;
    uStack_1a = 2;
    uStack_1e._2_2_ = 0xb1ea;
    FUN_0000_2663();
    iStack_18 = 2;
    uStack_1a = 3;
    uStack_1e._2_2_ = 0xb1f8;
    FUN_0000_2663();
  }
  iStack_18 = 0;
  uStack_1a = 2;
  uStack_1e._2_2_ = 199;
  uStack_1e._0_2_ = 0x13f;
  auStack_2c[6] = 0;
  auStack_2c[5] = 0;
  auStack_2c[4] = 0xb261;
  local_16 = FUN_0000_397c();
  iStack_18 = 0;
  uStack_1a = 0x90b3;
  uStack_1e._2_2_ = 0xb275;
  FUN_0000_506e();
  iStack_18 = 0;
  uStack_1a = 2;
  uStack_1e._2_2_ = 0x67;
  uStack_1e._0_2_ = 0xa2;
  auStack_2c[6] = 6;
  auStack_2c[5] = 6;
  auStack_2c[4] = 0xb290;
  uVar3 = FUN_0000_397c();
  g_93f0 = (undefined2)((ulong)uVar3 >> 0x10);
  g_93ee = (undefined2)uVar3;
  iStack_18 = 0;
  uStack_1a = 2;
  uStack_1e._2_2_ = 0x16;
  uStack_1e._0_2_ = 0x136;
  auStack_2c[6] = 6;
  auStack_2c[5] = 0xe4;
  auStack_2c[4] = 0xb2b5;
  uVar3 = FUN_0000_397c();
  g_93f4 = (undefined2)((ulong)uVar3 >> 0x10);
  g_93f2 = (undefined2)uVar3;
  iStack_18 = 0;
  uStack_1a = 2;
  uStack_1e._2_2_ = 0xbb;
  uStack_1e._0_2_ = 0xab;
  auStack_2c[6] = 0x70;
  auStack_2c[5] = 1;
  auStack_2c[4] = 0xb2da;
  uVar3 = FUN_0000_397c();
  g_93f8 = (undefined2)((ulong)uVar3 >> 0x10);
  g_93f6 = (undefined2)uVar3;
  iStack_18 = 0;
  uStack_1a = 2;
  uStack_1e._2_2_ = 0x23;
  uStack_1e._0_2_ = 0x13f;
  auStack_2c[6] = 0x1e;
  auStack_2c[5] = 0xdc;
  auStack_2c[4] = 0xb2ff;
  uVar3 = FUN_0000_397c();
  g_93fc = (undefined2)((ulong)uVar3 >> 0x10);
  g_93fa = (undefined2)uVar3;
  iStack_18 = 0;
  uStack_1a = 2;
  uStack_1e._2_2_ = 0x74;
  uStack_1e._0_2_ = 0x136;
  auStack_2c[6] = 0x2e;
  auStack_2c[5] = 0x114;
  auStack_2c[4] = 0xb324;
  uVar3 = FUN_0000_397c();
  g_9400 = (undefined2)((ulong)uVar3 >> 0x10);
  g_93fe = (undefined2)uVar3;
  iStack_18 = 0;
  uStack_1a = 2;
  uStack_1e._2_2_ = 0xbf;
  uStack_1e._0_2_ = 0x13f;
  auStack_2c[6] = 0x7e;
  auStack_2c[5] = 0xb8;
  auStack_2c[4] = 0xb349;
  uVar3 = FUN_0000_397c();
  g_9404 = (undefined2)((ulong)uVar3 >> 0x10);
  g_9402 = (undefined2)uVar3;
  iStack_18 = 0;
  uStack_1a = 2;
  uStack_1e._2_2_ = 0x41;
  uStack_1e._0_2_ = 0x65;
  auStack_2c[6] = 0x19;
  auStack_2c[5] = 0x5a;
  auStack_2c[4] = 0xb36e;
  uVar3 = FUN_0000_397c();
  g_940c = (undefined2)((ulong)uVar3 >> 0x10);
  g_940a = (undefined2)uVar3;
  iStack_18 = 0xf;
  uStack_1a = 0xb;
  uStack_1e._2_2_ = 0xb383;
  FUN_0000_2663();
  iStack_18 = 0xb389;
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    iStack_18 = 0;
    uStack_1a = 2;
    uStack_1e._2_2_ = 0xb39b;
    FUN_0000_282e();
    g_844e = g_0110;
    iStack_18 = 1;
    uStack_1a = g_0110;
    uStack_1e._2_2_ = 0;
    uStack_1e._0_2_ = 0xb3b3;
    g_844c = FUN_0000_29ab();
  }
  g_967a = 0;
  g_9614 = 0;
  g_9434 = 0;
  local_4 = 0;
  do {
    iStack_18 = local_4 * 10 + -0x69ea;
    uStack_1a = local_4 + 300;
    uStack_1e._2_2_ = 0xb3e4;
    FUN_0000_0582();
    local_4 = local_4 + 1;
  } while (local_4 < 9);
  local_4 = 0;
  do {
    *(undefined2 *)(local_4 * 2 + -0x7cf2) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  g_9562 = 7;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  if ((g_905e == 4) || (g_905e == 0xd)) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  do {
    iStack_18 = 0;
    uStack_1a = param_1;
    uStack_1e._2_2_ = 0xb44a;
    FUN_0000_90fe();
    iStack_18 = 0;
    uStack_1a = 0x45;
    uStack_1e._2_2_ = 0x53;
    uStack_1e._0_2_ = 0x3d;
    auStack_2c[6] = 0x4d;
    auStack_2c[5] = 0x13;
    auStack_2c[4] = 0;
    auStack_2c[3] = 0xb46c;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0xb;
    uStack_1e._2_2_ = 0x4a;
    uStack_1e._0_2_ = 0x26;
    auStack_2c[6] = 0x11;
    auStack_2c[5] = 0xc;
    auStack_2c[4] = 1;
    auStack_2c[3] = 0xb48e;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 9;
    uStack_1e._2_2_ = 0x4a;
    uStack_1e._0_2_ = 0x43;
    auStack_2c[6] = 0x11;
    auStack_2c[5] = 0x27;
    auStack_2c[4] = 2;
    auStack_2c[3] = 0xb4b0;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0x43;
    uStack_1e._2_2_ = 0x4b;
    uStack_1e._0_2_ = 0x66;
    auStack_2c[6] = 0x1f;
    auStack_2c[5] = 0x5a;
    auStack_2c[4] = 3;
    auStack_2c[3] = 0xb4d2;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x62;
    uStack_1e._0_2_ = 0x96;
    auStack_2c[6] = 0x5c;
    auStack_2c[5] = 0x5a;
    auStack_2c[4] = 4;
    auStack_2c[3] = 0xb4f1;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x6e;
    uStack_1e._0_2_ = 0xd9;
    auStack_2c[6] = 0x55;
    auStack_2c[5] = 0xb3;
    auStack_2c[4] = 5;
    auStack_2c[3] = 0xb510;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0x42;
    uStack_1e._2_2_ = 0x6e;
    uStack_1e._0_2_ = 0xf2;
    auStack_2c[6] = 0x53;
    auStack_2c[5] = 0xdb;
    auStack_2c[4] = 6;
    auStack_2c[3] = 0xb532;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0x53;
    uStack_1e._2_2_ = 0x2f;
    uStack_1e._0_2_ = 0xd5;
    auStack_2c[6] = 0xc;
    auStack_2c[5] = 0xaf;
    auStack_2c[4] = 7;
    auStack_2c[3] = 0xb554;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x23;
    uStack_1e._0_2_ = 0x138;
    auStack_2c[6] = 0x1d;
    auStack_2c[5] = 0xef;
    auStack_2c[4] = 8;
    auStack_2c[3] = 0xb573;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x39;
    uStack_1e._0_2_ = 0x116;
    auStack_2c[6] = 0x29;
    auStack_2c[5] = 0x106;
    auStack_2c[4] = 9;
    auStack_2c[3] = 0xb592;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x4e;
    uStack_1e._0_2_ = 0x11b;
    auStack_2c[6] = 0x3a;
    auStack_2c[5] = 0x102;
    auStack_2c[4] = 10;
    auStack_2c[3] = 0xb5b1;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x69;
    uStack_1e._0_2_ = 0x118;
    auStack_2c[6] = 0x4f;
    auStack_2c[5] = 0x104;
    auStack_2c[4] = 0xb;
    auStack_2c[3] = 0xb5d0;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x4f;
    uStack_1e._0_2_ = 0x12d;
    auStack_2c[6] = 0x41;
    auStack_2c[5] = 0x11e;
    auStack_2c[4] = 0xc;
    auStack_2c[3] = 0xb5ef;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x7e;
    uStack_1e._0_2_ = 0x11f;
    auStack_2c[6] = 0x6a;
    auStack_2c[5] = 0x104;
    auStack_2c[4] = 0xd;
    auStack_2c[3] = 0xb60e;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0x48;
    uStack_1e._0_2_ = 0x13a;
    auStack_2c[6] = 0x2b;
    auStack_2c[5] = 0x12e;
    auStack_2c[4] = 0xe;
    auStack_2c[3] = 0xb62d;
    FUN_0000_0aed();
    local_4 = 0;
    do {
      iStack_18 = 0;
      uStack_1a = (uint)(char)((char)((local_4 + 1) % 10) + '0');
      uStack_1e._2_2_ = (local_4 % 5) * 0xe + 0x7d;
      uStack_1e._0_2_ = (local_4 / 5) * 0x4f + 0x4e;
      auStack_2c[6] = (local_4 % 5) * 0xe + 0x71;
      auStack_2c[5] = (local_4 / 5) * 0x4f + 2;
      auStack_2c[4] = local_4 + 0xf;
      auStack_2c[3] = 0xb69f;
      FUN_0000_0aed();
      local_4 = local_4 + 1;
    } while (local_4 < 10);
    iStack_18 = 0;
    uStack_1a = 0x4d;
    uStack_1e._2_2_ = 0xc2;
    uStack_1e._0_2_ = 0x13f;
    auStack_2c[6] = 0x83;
    auStack_2c[5] = 0xb6;
    auStack_2c[4] = 0x19;
    auStack_2c[3] = 0xb6cc;
    FUN_0000_0aed();
    iStack_18 = 0x1b;
    uStack_1a = 0x58;
    uStack_1e._2_2_ = 0x78;
    uStack_1e._0_2_ = 0x13f;
    auStack_2c[6] = 0x1e;
    auStack_2c[5] = 0x13b;
    auStack_2c[4] = 0x1a;
    auStack_2c[3] = 0xb6ee;
    FUN_0000_0aed();
    iStack_18 = 0;
    uStack_1a = 0;
    uStack_1e._2_2_ = 0;
    uStack_1e._0_2_ = 0;
    auStack_2c[6] = 0;
    auStack_2c[5] = 0xffff;
    auStack_2c[4] = 0x1b;
    auStack_2c[3] = 0xb704;
    FUN_0000_0aed();
    do {
      iStack_18 = param_1;
      uStack_1a = 0xb70d;
      FUN_0000_9058();
      iStack_18 = 0x59fe;
      uStack_1a = 0xb715;
      iStack_18 = FUN_0000_0954();
      local_6 = iStack_18 + -1;
    } while (g_5b3e == 0);
    if ((local_6 < 0xf) || (0x18 < local_6)) {
      switch(local_6) {
      case 0:
        iStack_18 = param_1;
        uStack_1a = 0xb77a;
        FUN_0000_e787();
        break;
      case 1:
        if (local_8 != 0) {
          g_8af0 = (param_1 + g_69c8 + -1) % g_69c8;
          g_967a = 0;
          param_1 = g_8af0;
        }
        break;
      case 2:
        if (local_8 != 0) {
          g_8af0 = (param_1 + 1) % g_69c8;
          g_967a = 0;
          param_1 = g_8af0;
        }
        break;
      case 3:
        iStack_18 = param_1;
        uStack_1a = 0xb7c6;
        FUN_0000_68db();
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        g_9434 = (g_9434 + 1) % 2;
        g_967a = 0;
        break;
      case 7:
        iStack_18 = param_1;
        uStack_1a = 0xb7ec;
        FUN_0000_9136();
        break;
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
        break;
      case 0x19:
        iStack_18 = param_1;
        uStack_1a = 0xb7f7;
        iVar2 = FUN_0000_1acc();
        if (iVar2 != 0) {
          iStack_18 = local_8;
          uStack_1a = param_1;
          uStack_1e._2_2_ = 0xb805;
          FUN_0000_89bb();
        }
      }
    }
    else if (0 < *(int *)(param_1 * 0x248 + g_9434 * 0x78 + local_6 * 0xc + 0x5b80)) {
      iStack_18 = iStack_18 + -0x10;
      uStack_1a = param_1;
      uStack_1e._2_2_ = 0xb762;
      FUN_0000_a542();
      param_1 = g_8af0;
    }
  } while (local_6 != 0x1a);
  if (g_8450 != 0) {
    iStack_18 = g_844c;
    uStack_1a = g_844e;
    uStack_1e._2_2_ = 0xb866;
    FUN_0000_2962();
    iStack_18 = 0;
    uStack_1a = 0xb870;
    FUN_0000_294e();
  }
  iStack_18 = 0xf;
  uStack_1a = 0xb878;
  FUN_0000_1171();
  iStack_18 = 0;
  uStack_1a = 1;
  uStack_1e._2_2_ = g_940c;
  uStack_1e._0_2_ = g_940a;
  auStack_2c[6] = 0xb88c;
  FUN_0000_3989();
  iStack_18 = 0;
  uStack_1a = 1;
  uStack_1e._2_2_ = g_9404;
  uStack_1e._0_2_ = g_9402;
  auStack_2c[6] = 0xb8a2;
  FUN_0000_3989();
  iStack_18 = 0;
  uStack_1a = 1;
  uStack_1e._2_2_ = g_9400;
  uStack_1e._0_2_ = g_93fe;
  auStack_2c[6] = 0xb8b8;
  FUN_0000_3989();
  iStack_18 = 0;
  uStack_1a = 1;
  uStack_1e._2_2_ = g_93fc;
  uStack_1e._0_2_ = g_93fa;
  auStack_2c[6] = 0xb8ce;
  FUN_0000_3989();
  iStack_18 = 0;
  uStack_1a = 1;
  uStack_1e._2_2_ = g_93f8;
  uStack_1e._0_2_ = g_93f6;
  auStack_2c[6] = 0xb8e4;
  FUN_0000_3989();
  iStack_18 = 0;
  uStack_1a = 1;
  uStack_1e._2_2_ = g_93f4;
  uStack_1e._0_2_ = g_93f2;
  auStack_2c[6] = 0xb8fa;
  FUN_0000_3989();
  iStack_18 = 0;
  uStack_1a = 1;
  uStack_1e._2_2_ = g_93f0;
  uStack_1e._0_2_ = g_93ee;
  auStack_2c[6] = 0xb910;
  FUN_0000_3989();
  iStack_18 = 0;
  uStack_1a = 1;
  auStack_2c[6] = 0xb924;
  uStack_1e = local_16;
  FUN_0000_3989();
  iStack_18 = 0xb92a;
  FUN_0000_50d2();
  if (g_905e == 0xd) {
    iStack_18 = 1;
    uStack_1a = 10;
    uStack_1e._2_2_ = 10;
    uStack_1e._0_2_ = 0xb93d;
    FUN_0000_2723();
    iStack_18 = 1;
    uStack_1a = 0xb;
    uStack_1e._2_2_ = 0xb;
    uStack_1e._0_2_ = 0xb94c;
    FUN_0000_2723();
    iStack_18 = 1;
    uStack_1a = 0xc;
    uStack_1e._2_2_ = 0xc;
    uStack_1e._0_2_ = 0xb95b;
    FUN_0000_2723();
    iStack_18 = 7;
    uStack_1a = 9;
    uStack_1e._2_2_ = 0xb969;
    FUN_0000_2663();
    local_4 = 0xf;
    do {
      if (auStack_2c[local_4] != 0xff) {
        iStack_18 = local_4;
        uStack_1a = auStack_2c[local_4];
        uStack_1e._2_2_ = 0xb98a;
        FUN_0000_2663();
      }
      local_4 = local_4 + 1;
    } while (local_4 < 0x12);
  }
  else {
    iStack_18 = 1;
    uStack_1a = 0xb9a1;
    FUN_0000_1171();
    iStack_18 = 2;
    uStack_1a = 0xb9a9;
    FUN_0000_1171();
  }
  iStack_18 = 199;
  uStack_1a = 0x13f;
  uStack_1e._2_2_ = 0;
  uStack_1e._0_2_ = 0;
  auStack_2c[6] = 0xb9ba;
  FUN_0000_3921();
  return;
}


// ===== FUN_0000_b9be @ 0000:b9be

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_b9be(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  size_t sVar2;
  char local_2c [11];
  undefined1 auStack_21 [29];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb9c4;
  FUN_0000_434d(local_2c,0x28,0);
  FUN_0000_43ab(local_2c,param_1);
  local_4 = FUN_0000_3e91(local_2c,0x2f);
  if (local_4 == -1) {
    sVar2 = strlen(local_2c);
    local_4 = (int)sVar2;
  }
  if (10 < local_4) {
    local_4 = 10;
  }
  iVar1 = local_4;
  local_2c[local_4] = '\0';
  auStack_21[iVar1] = 0;
  FUN_0000_386a(param_4,0);
  FUN_0000_3850(param_2,param_3);
  FUN_0000_3895(local_2c,0);
  FUN_0000_3850(param_2,param_3 + 6);
  FUN_0000_3895(local_2c + local_4 + 1,0);
  return;
}


// ===== FUN_0000_ba67 @ 0000:ba67

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ba67(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  size_t sVar7;
  undefined2 uVar8;
  undefined2 local_82 [6];
  undefined2 local_76 [6];
  char local_6a [80];
  int local_1a [7];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xba6d;
  FUN_0000_3989(g_93fa,g_93fc,0,0);
  FUN_0000_3989(g_93fe,g_9400,0,0);
  piVar4 = (int *)FUN_0000_5192(param_1);
  piVar6 = local_1a;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    piVar3 = piVar6;
    piVar6 = piVar6 + 1;
    piVar2 = piVar4;
    piVar4 = piVar4 + 1;
    *piVar3 = *piVar2;
  }
  iVar5 = param_1 * 0x248;
  local_c = *(char *)(iVar5 + 0x5dab) + local_1a[0];
  local_a = *(char *)(iVar5 + 0x5dac) + local_c;
  local_8 = *(char *)(iVar5 + 0x5daa) + local_a;
  FUN_0000_0582(0xd8,local_6a);
  sVar7 = strlen(local_6a);
  local_6 = (int)sVar7 + 1;
  local_6a[(int)sVar7] = ' ';
  if (0 < local_8) {
    pcVar1 = local_6a + local_6;
    local_6 = local_6 + 1;
    *pcVar1 = '+';
  }
  FUN_0000_02c4(local_8,local_6a + local_6);
  sVar7 = strlen(local_6a);
  local_6 = (int)sVar7 + 1;
  local_6a[(int)sVar7] = ' ';
  pcVar1 = local_6a + local_6;
  local_6 = local_6 + 1;
  *pcVar1 = '(';
  if (-1 < local_a) {
    pcVar1 = local_6a + local_6;
    local_6 = local_6 + 1;
    *pcVar1 = '+';
  }
  FUN_0000_02c4(local_a,local_6a + local_6);
  sVar7 = strlen(local_6a);
  local_6 = (int)sVar7 + 1;
  local_6a[(int)sVar7] = ')';
  local_6a[local_6] = '\0';
  FUN_0000_386a(0xeb,0);
  uVar8 = 0x1e;
  sVar7 = strlen(local_6a);
  FUN_0000_3850(0x10e - ((int)sVar7 * 6) / 2,uVar8);
  FUN_0000_3895(local_6a,0);
  local_76[0] = 0x114;
  local_82[0] = 0x2e;
  local_76[1] = 0x114;
  local_82[1] = 0x44;
  local_76[2] = 0x114;
  local_82[2] = 0x5a;
  local_76[3] = 0x126;
  local_82[3] = 0x4f;
  local_76[4] = 0x114;
  local_82[4] = 0x70;
  local_4 = 0;
  do {
    FUN_0000_3850(local_76[local_4],local_82[local_4]);
    if (*(char *)(param_1 * 0x248 + local_4 + 0x5d4b) == -1) {
      uVar8 = 0xeb;
    }
    else {
      uVar8 = 0x5f;
    }
    FUN_0000_386a(uVar8,0);
    local_8 = *(char *)(param_1 * 0x248 + local_4 + 0x5dad) + local_a;
    if (-1 < local_8) {
      FUN_0000_3877(0x2b,0);
    }
    FUN_0000_02c4(local_8,local_6a);
    FUN_0000_3895(local_6a,0);
    local_4 = local_4 + 1;
  } while (local_4 < 5);
  return;
}


// ===== FUN_0000_bc8e @ 0000:bc8e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_bc8e(undefined2 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xbc94;
  iVar1 = (param_2 / 5) * 0x4e + param_2 / 5 + 4;
  iVar2 = (param_2 % 5) * 0xc + (param_2 % 5) * 2 + 0x72;
  FUN_0000_3850(iVar1,iVar2,iVar2,iVar1,0xbc94);
  FUN_0000_3877(*(undefined1 *)(param_3 + 5),4);
  FUN_0000_b9be(param_4,iVar1 + 0xe,iVar2,param_5);
  if (*(char *)(*(byte *)(param_3 + 4) + 0x60e) == '\x01') {
    FUN_0000_3850(iVar1 + 0x38,iVar2 + 6,iVar2,iVar1,uVar3);
    FUN_0000_386a(2,0);
    FUN_0000_032e(*(undefined1 *)(param_3 + 6),3,0);
  }
  return;
}


// ===== FUN_0000_bd5a @ 0000:bd5a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bd5a(int param_1)

{
  int iVar1;
  undefined1 local_4e [57];
  byte local_15;
  byte local_14;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xbd60;
  FUN_0000_3989(g_93f6,g_93f8,0,0);
  if (g_9434 != 0) {
    FUN_0000_3850(0xa0,0xac);
    FUN_0000_3877(99,4);
  }
  if ((g_9614 != 0) || (g_9434 != 0)) {
    local_4 = 0;
    do {
      FUN_0000_3948(1,local_4 * 0xe + 0x70,0x9f,local_4 * 0xe + 0x70,0x18);
      local_4 = local_4 + 1;
    } while ((int)local_4 < 6);
    local_4 = 0;
    do {
      FUN_0000_3948(local_4 * 0x4f + 1,0x70,local_4 * 0x4f + 1,0xb6,0x18);
      local_4 = local_4 + 1;
    } while ((int)local_4 < 3);
  }
  local_4 = 0;
  do {
    iVar1 = param_1 * 0x248 + g_9434 * 0x78 + local_4 * 0xc;
    if (0 < *(int *)(iVar1 + 0x5c34)) {
      if (g_967a == 0) {
        FUN_0000_0683(1,local_4e,*(undefined2 *)(iVar1 + 0x5c34),0);
        if ((*(byte *)(param_1 * 0x248 + g_9434 * 0x78 + local_4 * 0xc + 0x5c3b) & 0x80) == 0
           ) {
          FUN_0000_0582(local_15 + 6000,local_4 * 0x16 + -0x6bca);
        }
        else {
          FUN_0000_43ab(local_4 * 0x16 + -0x6bca,local_4e);
        }
        *(uint *)(local_4 * 2 + -0x6a00) = (uint)local_14;
      }
      *(undefined2 *)(local_4 * 2 + -0x6a14) = 0x69;
      if (g_9434 == 0) {
        local_6 = 0;
        do {
          if (*(byte *)(param_1 * 0x248 + local_6 + 0x5d48) == local_4) {
            *(undefined2 *)(local_4 * 2 + -0x6a14) = *(undefined2 *)(local_6 * 2 + 0x1e);
          }
          local_6 = local_6 + 1;
        } while (local_6 < 8);
      }
      if ((*(byte *)(param_1 * 0x248 + g_9434 * 0x78 + local_4 * 0xc + 0x5c3b) & 2) != 0) {
        *(undefined2 *)(local_4 * 2 + -0x6a14) = 0x55;
      }
      FUN_0000_bc8e(param_1,local_4,param_1 * 0x248 + g_9434 * 0x78 + local_4 * 0xc + 0x5c34,
                    local_4 * 0x16 + -0x6bca,*(undefined2 *)(local_4 * 2 + -0x6a14));
    }
    local_4 = local_4 + 1;
  } while ((int)local_4 < 10);
  g_967a = 1;
  return;
}


// ===== FUN_0000_bfa9 @ 0000:bfa9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bfa9(undefined2 param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined1 local_9c [80];
  undefined1 local_4c [34];
  int local_2a;
  byte local_15;
  byte local_14;
  byte local_11;
  char local_e;
  char local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xbfaf;
  FUN_0000_0683(1,local_4c,*param_2,0);
  if ((((((*(char *)(param_2 + 3) == '\0') || (99 < *(byte *)(param_2 + 3))) ||
        (param_3 << 1 < (int)(uint)local_11)) || ((local_2a == 0 || (local_e != '\0')))) ||
      ((local_d != '\0' || (((local_15 & 2) != 0 || (*(char *)(local_14 + 0x60e) == '\x01')))))) ||
     (local_14 == 0xd)) {
    FUN_0000_0582(0x1d1,local_9c);
    FUN_0000_530e(local_9c,1);
    return;
  }
  local_4 = random(param_3 * 2 - (uint)local_11);
  local_4 = local_4 + 1;
  if ((int)((uint)*(byte *)(param_2 + 3) + local_4) < 100) {
    *(char *)(param_2 + 3) = *(char *)(param_2 + 3) + (char)local_4;
  }
  else {
    *(undefined1 *)(param_2 + 3) = 99;
  }
  iVar1 = random(100);
  if (iVar1 < (int)(uint)local_11) {
    *param_2 = 0;
    FUN_0000_0582(0x1d1,local_9c);
    FUN_0000_530e(local_9c,1);
    return;
  }
  return;
}


// ===== FUN_0000_c0b3 @ 0000:c0b3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c0b3(int param_1,int param_2)

{
  undefined1 local_1c [20];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc0b9;
  FUN_0000_0582(0x1d7,local_1c);
  local_4 = 0;
  do {
    local_8 = local_8 + param_2 % 10;
    local_6 = (local_4 * local_8 + param_2 % 10) % 10;
    *(undefined1 *)(param_1 + local_4) = local_1c[local_6];
    local_4 = local_4 + 1;
    param_2 = param_2 / 10;
  } while (local_4 < 4);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}


// ===== FUN_0000_c111 @ 0000:c111

/* WARNING: Function: __enter replaced with injection: enter_helper */

long __cdecl16near FUN_0000_c111(int param_1,int *param_2,undefined2 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint extraout_DX;
  uint extraout_DX_00;
  size_t sVar5;
  undefined4 uVar6;
  int local_196;
  undefined1 auStack_194 [80];
  char acStack_144 [79];
  char acStack_f5 [81];
  char local_a4 [11];
  undefined1 auStack_99 [29];
  undefined1 local_7c [30];
  int iStack_5e;
  byte bStack_5c;
  byte bStack_5b;
  int local_5a;
  int iStack_58;
  byte abStack_54 [10];
  uint local_4a;
  uint local_48;
  undefined2 local_46;
  byte local_44;
  char local_43;
  byte local_41;
  byte bStack_40;
  char cStack_3f;
  char cStack_3e;
  char cStack_3c;
  char cStack_3b;
  undefined1 auStack_36 [2];
  undefined2 local_34;
  int iStack_32;
  int local_30;
  int iStack_2e;
  int local_2c;
  int local_2a;
  int local_28;
  undefined2 local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_e;
  int local_c;
  uint uStack_a;
  int local_8;
  uint local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc117;
  local_196 = 0;
  if (g_0e32 != 0) {
    local_196 = FUN_0000_409a(&local_c,&local_e);
  }
  FUN_0000_0683(1,local_7c,*param_2,0);
  if (param_4 == 0) {
    bVar1 = *(byte *)(param_1 * 0x248 + 0x5d84);
    uVar4 = (uint)bVar1 % 5;
    if ((uint)local_41 <= bVar1 / 5) {
      *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x80;
    }
  }
  else {
    uVar4 = (uint)((ulong)((long)param_4 * 3) >> 0x10);
    if ((int)((long)param_4 * 3) < (int)(uint)local_41) {
      FUN_0000_0582(0x1d1,acStack_f5 + 1);
      FUN_0000_530e(acStack_f5 + 1,1);
      return (ulong)extraout_DX << 0x10;
    }
    *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x80;
  }
  if ((*(byte *)((int)param_2 + 7) & 0x80) == 0) {
    return CONCAT22(uVar4,0xffff);
  }
  FUN_0000_43ab(param_3,local_7c);
  FUN_0000_3989(g_93f6,g_93f8,0,0);
  local_e = 0x72;
  local_c = 0x1a;
  FUN_0000_3850(0x1a,0x72);
  FUN_0000_3877(local_43,4);
  local_c = local_c + 0x60;
  FUN_0000_3850(local_c,local_e);
  FUN_0000_3877(local_43,4);
  local_c = 0x50;
  FUN_0000_386a(1,0);
  FUN_0000_434d(local_a4,0x28,0);
  FUN_0000_43ab(local_a4,local_7c);
  sVar5 = strlen(local_a4);
  local_6 = (int)sVar5 + -1;
  local_8 = FUN_0000_3e91(local_a4,0x2f);
  if (local_8 == -1) {
    sVar5 = strlen(local_a4);
    local_8 = (int)sVar5;
  }
  if (10 < local_8) {
    local_8 = 10;
  }
  iVar2 = local_8;
  local_a4[local_8] = '\0';
  auStack_99[iVar2] = 0;
  for (; (local_8 < (int)local_6 && (local_a4[local_6] == ' ')); local_6 = local_6 + -1) {
  }
  local_6 = local_6 - local_8;
  FUN_0000_3850(local_c - (local_8 * 6) / 2,local_e);
  FUN_0000_3895(local_a4,0);
  FUN_0000_3850(local_c - (int)(local_6 * 6) / 2,local_e + 6);
  FUN_0000_3895(local_a4 + local_8 + 1,0);
  local_e = local_e + 0x12;
  local_12 = 0;
  local_14 = 0;
  local_16 = 0;
  local_18 = 0;
  local_1a = 0;
  local_1c = 0;
  local_1e = 0;
  local_20 = 0;
  local_22 = 0;
  local_28 = 0;
  local_2c = 0;
  local_2a = 0;
  local_24 = 1;
  local_26 = g_0024;
  switch(local_44) {
  case 0:
  case 1:
  case 2:
  case 3:
    local_12 = 1;
    local_18 = 1;
    local_1c = 1;
    local_1e = 1;
    local_28 = 1;
    local_2c = 1;
    local_2a = 1;
    local_34 = g_001e;
    break;
  case 4:
    local_14 = 1;
    local_28 = 1;
    local_2c = 1;
    local_34 = g_001e;
    break;
  case 5:
    local_16 = 1;
    local_26 = g_0022;
    local_20 = 1;
    local_2a = 1;
    local_34 = g_0022;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    local_16 = 1;
    local_1a = 1;
    local_20 = 1;
    local_2a = 1;
    local_34 = g_0024;
    break;
  case 0xb:
    local_16 = 1;
    local_20 = 1;
    local_2a = 1;
    local_34 = g_0024;
    break;
  case 0xc:
  case 0x10:
    local_24 = 0;
    local_12 = 1;
    local_22 = 1;
    local_1e = 1;
    local_34 = g_0022;
    break;
  case 0xd:
    local_24 = 0;
    local_14 = 1;
    local_22 = 1;
    local_34 = g_0022;
    break;
  case 0xe:
    local_20 = 1;
  case 0xf:
    local_14 = 1;
    local_1e = 1;
    local_2a = 1;
    local_34 = 0xc0;
  }
  if (param_4 != 0) {
    if (local_28 != 0) {
      FUN_0000_386a(0x33,0);
      FUN_0000_0582(0x1d2,acStack_f5 + 1);
      FUN_0000_02c4((uint)bStack_5c + iStack_5e,acStack_144);
      FUN_0000_02c4((uint)bStack_5c * (uint)bStack_5b + iStack_5e,auStack_194);
      FUN_0000_4374(acStack_f5 + 1,acStack_144);
      FUN_0000_0582(0x1d3,acStack_144);
      FUN_0000_4374(acStack_f5 + 1,acStack_144);
      FUN_0000_4374(acStack_f5 + 1,auStack_194);
      FUN_0000_3850(0xe,local_e);
      FUN_0000_3895(acStack_f5 + 1,0);
      if (cStack_3b != '\0') {
        FUN_0000_43ab(acStack_f5 + 1,0x90c0);
        if (-1 < cStack_3b) {
          FUN_0000_4374(acStack_f5 + 1,0x90c2);
        }
        FUN_0000_02c4((int)cStack_3b,acStack_144);
        FUN_0000_4374(acStack_f5 + 1,acStack_144);
        FUN_0000_4374(acStack_f5 + 1,0x90c4);
        iVar2 = local_e;
        sVar5 = strlen(acStack_f5 + 1);
        FUN_0000_3850((0x16 - (int)sVar5) * 6 + 0xe,iVar2);
        FUN_0000_3895(acStack_f5 + 1,0);
      }
      local_e = local_e + 6;
    }
    local_6 = bStack_40 / 0x10;
    uStack_a = (uint)bStack_40 % 0x10;
    if ((local_2a != 0) && (uStack_a != local_6)) {
      FUN_0000_386a(0x5e,0);
      FUN_0000_0582(0x1d4,acStack_f5 + 1);
      if ((int)local_6 < (int)uStack_a) {
        FUN_0000_4374(acStack_f5 + 1,0x90c6);
      }
      FUN_0000_02c4(uStack_a - local_6,acStack_144);
      FUN_0000_4374(acStack_f5 + 1,acStack_144);
      FUN_0000_3850(0xe,local_e);
      FUN_0000_3895(acStack_f5 + 1,0);
    }
    if (cStack_3f != '\0') {
      FUN_0000_386a(0x55,0);
      FUN_0000_0582(0x1d5,acStack_f5 + 1);
      FUN_0000_3850(0x6e,local_e);
      FUN_0000_3895(acStack_f5 + 1,0);
    }
    local_e = local_e + 6;
    if (cStack_3e != '\0') {
      FUN_0000_386a(0xa4,0);
      FUN_0000_0582(0x1d6,acStack_f5 + 1);
      FUN_0000_c0b3(acStack_144,cStack_3e);
      FUN_0000_4374(acStack_f5 + 1,acStack_144);
      FUN_0000_3850(0xe,local_e);
      FUN_0000_3895(acStack_f5 + 1,0);
      local_e = local_e + 6;
    }
    if (local_5a != 0) {
      FUN_0000_386a(0x16,0);
      iStack_32 = local_5a / 0x100;
      local_30 = local_5a % 0x100;
      FUN_0000_0582(local_30 + 4000,acStack_f5 + 1);
      FUN_0000_3850(0xe,local_e);
      FUN_0000_3895(acStack_f5 + 1,0);
      FUN_0000_386a(1,0);
      FUN_0000_02c4(iStack_32,acStack_f5 + 1);
      FUN_0000_4374(acStack_f5 + 1,0x90c8);
      if ((char)param_2[3] == '\0') {
        FUN_0000_0582(0x1da,acStack_144);
      }
      else {
        FUN_0000_02c4((char)param_2[3],acStack_144);
      }
      FUN_0000_4374(acStack_f5 + 1,acStack_144);
      iVar2 = local_e;
      sVar5 = strlen(acStack_f5 + 1);
      FUN_0000_3850((0x16 - (int)sVar5) * 6 + 0xe,iVar2);
      FUN_0000_3895(acStack_f5 + 1,0);
      local_e = local_e + 6;
    }
    local_e = local_e + 6;
    if (local_2c == 0) {
      if (local_20 != 0) {
        FUN_0000_386a(1,0);
        FUN_0000_0582(0x1d9,acStack_f5 + 1);
        iVar2 = local_e;
        sVar5 = strlen(acStack_f5 + 1);
        FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
        FUN_0000_3895(acStack_f5 + 1,0);
        local_e = local_e + 6;
        FUN_0000_386a(0xa9,0);
        local_8 = 0;
        local_6 = 0;
        do {
          local_4 = abStack_54[local_6] / 0x10;
          uStack_a = ((uint)abStack_54[local_6] % 0x10) * 10;
          if (local_4 != 0) {
            local_8 = 1;
            FUN_0000_0582(local_4 + 400,acStack_f5 + 1);
            FUN_0000_3850(0x26,local_e);
            FUN_0000_3895(acStack_f5 + 1,0);
            FUN_0000_02c4(uStack_a,acStack_f5 + 1);
            FUN_0000_4374(acStack_f5 + 1,0x90cc);
            iVar2 = local_e;
            sVar5 = strlen(acStack_f5 + 1);
            FUN_0000_3850((0xe - (int)sVar5) * 6 + 0x26,iVar2);
            FUN_0000_3895(acStack_f5 + 1,0);
            local_e = local_e + 6;
          }
          local_6 = local_6 + 1;
        } while ((int)local_6 < 2);
        if (local_8 == 0) {
          FUN_0000_0582(0x1e3,acStack_f5 + 1);
          iVar2 = local_e;
          sVar5 = strlen(acStack_f5 + 1);
          FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
          FUN_0000_3895(acStack_f5 + 1,0);
        }
      }
    }
    else {
      FUN_0000_386a(1,0);
      FUN_0000_0582(0x1d8,acStack_f5 + 1);
      iVar2 = local_e;
      sVar5 = strlen(acStack_f5 + 1);
      FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
      FUN_0000_3895(acStack_f5 + 1,0);
      local_e = local_e + 6;
      FUN_0000_386a(0x2e,0);
      FUN_0000_3850(0xe,local_e);
      acStack_f5[1] = 0;
      local_8 = 0;
      local_4 = 0;
      do {
        if (abStack_54[local_4 + 2] != 0) {
          local_8 = 1;
          FUN_0000_0582(local_4 + 0x1db,acStack_144);
          sVar5 = strlen(acStack_f5 + 1);
          iVar2 = (int)sVar5;
          sVar5 = strlen(acStack_144);
          if (0x16 < iVar2 + (int)sVar5) {
            sVar5 = strlen(acStack_f5 + 1);
            acStack_f5[(int)sVar5] = '\0';
            iVar2 = local_e;
            sVar5 = strlen(acStack_f5 + 1);
            FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
            FUN_0000_3895(acStack_f5 + 1,0);
            acStack_f5[1] = 0;
            local_e = local_e + 6;
          }
          FUN_0000_4374(acStack_f5 + 1,acStack_144);
          FUN_0000_4374(acStack_f5 + 1,0x90ca);
        }
        local_4 = local_4 + 1;
      } while ((int)local_4 < 8);
      sVar5 = strlen(acStack_f5 + 1);
      if (0 < (int)sVar5) {
        sVar5 = strlen(acStack_f5 + 1);
        acStack_f5[(int)sVar5] = '\0';
        iVar2 = local_e;
        sVar5 = strlen(acStack_f5 + 1);
        FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
        FUN_0000_3895(acStack_f5 + 1,0);
      }
      if (local_8 == 0) {
        if (*param_2 == 0x1d5) {
          uVar3 = 0x1e4;
        }
        else {
          uVar3 = 0x1e3;
        }
        FUN_0000_0582(uVar3,acStack_f5 + 1);
        iVar2 = local_e;
        sVar5 = strlen(acStack_f5 + 1);
        FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
        FUN_0000_3895(acStack_f5 + 1,0);
      }
    }
    goto LAB_0000_d2b6;
  }
  FUN_0000_0582(local_44 + 0x60e,acStack_f5 + 1);
  FUN_0000_386a(local_34,0);
  iVar2 = local_e;
  sVar5 = strlen(acStack_f5 + 1);
  FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
  FUN_0000_3895(acStack_f5 + 1,0);
  local_e = local_e + 6;
  if (local_24 == 0) {
    if ((local_22 != 0) && (local_5a != 0)) {
      local_30 = local_5a % 0x100;
      FUN_0000_0582(local_30 + 4000,acStack_f5 + 1);
      iVar2 = local_e;
      sVar5 = strlen(acStack_f5 + 1);
      FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
      FUN_0000_386a(0x16,0);
      FUN_0000_3895(acStack_f5 + 1,0);
      local_e = local_e + 6;
    }
  }
  else {
    FUN_0000_3850(0x26,local_e);
    FUN_0000_0582(0x1c6,acStack_f5 + 1);
    local_4 = 0;
    do {
      iVar2 = FUN_0000_3cbb(&local_48,local_4,0);
      if (iVar2 == 1) {
        uVar3 = 0xa9;
      }
      else {
        uVar3 = 0xad;
      }
      FUN_0000_386a(uVar3);
      FUN_0000_3877(acStack_f5[local_4 + 1],0);
      local_4 = local_4 + 1;
    } while ((int)local_4 < 0xb);
    FUN_0000_3850(0x6e,local_e);
    FUN_0000_0582(0x1c7,acStack_f5 + 1);
    local_4 = 0;
    do {
      iVar2 = FUN_0000_3cbb(&local_46,local_4,0);
      if (iVar2 == 1) {
        uVar3 = 0xa9;
      }
      else {
        uVar3 = 0xad;
      }
      FUN_0000_386a(uVar3);
      FUN_0000_3877(acStack_f5[local_4 + 1],0);
      local_4 = local_4 + 1;
    } while ((int)local_4 < 2);
    FUN_0000_3850(0x26,local_e + 6);
    FUN_0000_0582(0x1c8,acStack_f5 + 1);
    local_4 = 0;
    do {
      iVar2 = FUN_0000_3cbb(&local_4a,local_4,0);
      if (iVar2 == 1) {
        uVar3 = 0xa9;
      }
      else {
        uVar3 = 0xad;
      }
      FUN_0000_386a(uVar3);
      FUN_0000_3877(acStack_f5[local_4 + 1],0);
      local_4 = local_4 + 1;
    } while ((int)local_4 < 0xe);
    local_e = local_e + 0xc;
  }
  if (local_1c != 0) {
    if (local_43 == '\0') {
LAB_0000_c6cb:
      iStack_2e = 0;
    }
    else {
      if (local_43 == '\x01') goto LAB_0000_c6d3;
      if ((local_43 == '\x02') || (local_43 == '\x03')) {
LAB_0000_c6db:
        iStack_2e = 2;
      }
      else {
        if ((local_43 == '\x04') || ((local_43 == '\x05' || (local_43 == '\x06'))))
        goto LAB_0000_c6e3;
        if ((local_43 == '\a') || (((local_43 == '\b' || (local_43 == '\t')) || (local_43 == '\n')))
           ) goto LAB_0000_c6eb;
        if ((local_43 == '\v') || (local_43 == '\f')) {
LAB_0000_c6f3:
          iStack_2e = 7;
        }
        else if (local_43 == '\r') {
          iStack_2e = 6;
        }
        else {
          if (((local_43 == '\x0e') || (local_43 == '\x0f')) || (local_43 == '\x10'))
          goto LAB_0000_c6d3;
          if (local_43 != '\x11') {
            if (local_43 == '\x12') goto LAB_0000_c6cb;
            if (local_43 != '\x13') {
              if (local_43 == '\x14') goto LAB_0000_c6db;
              if (local_43 == '\x15') {
LAB_0000_c713:
                iStack_2e = 5;
                goto LAB_0000_c7d7;
              }
              if (local_43 != '\x18') {
                if (local_43 == '%') goto LAB_0000_c6f3;
                if (local_43 != '&') {
                  if (local_43 == '3') {
LAB_0000_c6d3:
                    iStack_2e = 1;
                  }
                  else {
                    if (local_43 != '4') {
                      if (local_43 == '5') goto LAB_0000_c6d3;
                      if (local_43 != '6') {
                        if (local_43 == '7') goto LAB_0000_c6d3;
                        if (local_43 != '8') {
                          if (local_43 == '9') goto LAB_0000_c6eb;
                          if ((local_43 == ':') || (local_43 == ';')) goto LAB_0000_c6d3;
                          if (local_43 == 'X') goto LAB_0000_c6cb;
                          if (local_43 != 'Z') {
                            if (local_43 != 'h') {
                              if ((local_43 == 'i') || (local_43 == 'j')) goto LAB_0000_c6eb;
                              if (local_43 == 'l') goto LAB_0000_c6d3;
                              if (local_43 != 'n') {
                                if (local_43 == 'p') goto LAB_0000_c713;
                                if (local_43 != 'r') {
                                  iStack_2e = 9;
                                  goto LAB_0000_c7d7;
                                }
                              }
                            }
                            iStack_2e = 0x12;
                            goto LAB_0000_c7d7;
                          }
                          goto LAB_0000_c6eb;
                        }
                      }
                    }
LAB_0000_c6e3:
                    iStack_2e = 3;
                  }
                  goto LAB_0000_c7d7;
                }
              }
              iStack_2e = 8;
              goto LAB_0000_c7d7;
            }
          }
LAB_0000_c6eb:
          iStack_2e = 4;
        }
      }
    }
LAB_0000_c7d7:
    param_1 = param_1 * 0x248;
    if ((((*(char *)(param_1 + 0x5e2b) == '\0') && ((char)local_44 < '\x05')) ||
        ((*(char *)(param_1 + 0x5e2b) == '\x03' && (local_44 == 5)))) ||
       ((((local_46 >> (*(byte *)(param_1 + 0x5e2c) & 0x1f) & 1) != 0 &&
         ((local_48 >> (*(byte *)(param_1 + 0x5e2b) & 0x1f) & 1) != 0)) &&
        ((local_4a >> (*(byte *)(param_1 + 0x5e2d) & 0x1f) & 1) != 0)))) {
      FUN_0000_0582(0x1c2,local_a4);
      FUN_0000_0582(iStack_2e + 0x157c,acStack_f5 + 1);
      FUN_0000_4374(acStack_f5 + 1,local_a4);
      FUN_0000_386a(g_0030,0);
    }
    else {
      FUN_0000_0582(0x61f,acStack_f5 + 1);
      FUN_0000_386a(0x69,0);
    }
    iVar2 = local_e;
    sVar5 = strlen(acStack_f5 + 1);
    FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
    FUN_0000_3895(acStack_f5 + 1,0);
  }
  local_e = 0xa2;
  if (local_1e != 0) {
    FUN_0000_386a(0x55,0);
    if (local_44 == 3) {
      FUN_0000_0582(0xbf2,acStack_f5 + 1);
      FUN_0000_3850(0xe,local_e);
      FUN_0000_3895(acStack_f5 + 1,0);
    }
    else {
      uStack_a = 0;
      local_4 = 0;
      do {
        iVar2 = FUN_0000_3cbb(auStack_36,local_4);
        if (iVar2 == 1) {
          FUN_0000_3850(((int)uStack_a % 3) * 0x30 + 0xe,((int)uStack_a / 3) * 6 + local_e);
          FUN_0000_0582(local_4 + 0xbea,acStack_f5 + 1);
          FUN_0000_3895(acStack_f5 + 1,0);
          uStack_a = uStack_a + 1;
        }
        local_4 = local_4 + 1;
      } while ((int)local_4 < 8);
    }
  }
  local_e = 0xae;
  FUN_0000_3850(0xe,0xae);
  if ((local_12 == 0) && (local_14 == 0)) {
    if (local_16 != 0) {
      FUN_0000_0582(0x1c4,acStack_f5 + 1);
      FUN_0000_386a(local_26,0);
      FUN_0000_3895(acStack_f5 + 1,0);
      FUN_0000_3877(0x20,0);
      FUN_0000_02c4(-(int)cStack_3c,acStack_f5 + 1);
      FUN_0000_3895(acStack_f5 + 1,0);
    }
  }
  else {
    FUN_0000_0582(0x1c3,acStack_f5 + 1);
    uVar3 = 0x37;
    if (local_12 != 0) {
      uVar3 = 0x33;
    }
    FUN_0000_386a(uVar3,0);
    FUN_0000_3877(acStack_f5[1],0);
    FUN_0000_386a(0x37,0);
    FUN_0000_3877(0x2f,0);
    if ((local_46 & 0x800) == 0) {
      uVar3 = 0x37;
    }
    else {
      uVar3 = 0x33;
    }
    FUN_0000_386a(uVar3,0);
    FUN_0000_3877(acStack_f5[2],0);
  }
  if (local_18 == 0) {
    if (local_1a != 0) {
      FUN_0000_0582(local_44 + 0x1c6,acStack_f5 + 1);
      iVar2 = local_e;
      sVar5 = strlen(acStack_f5 + 1);
      FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
      FUN_0000_386a(0x16,0);
      FUN_0000_3895(acStack_f5 + 1,0);
    }
  }
  else {
    if ((local_46._1_1_ & 4) == 0) {
      uVar3 = 0x1c9;
    }
    else {
      uVar3 = 0x1ca;
    }
    FUN_0000_0582(uVar3,acStack_f5 + 1);
    iVar2 = local_e;
    sVar5 = strlen(acStack_f5 + 1);
    FUN_0000_3850(0x50 - ((int)sVar5 * 6) / 2,iVar2);
    FUN_0000_386a(0x16,0);
    FUN_0000_3895(acStack_f5 + 1,0);
  }
  FUN_0000_3850(0x68,local_e);
  FUN_0000_386a(9,0);
  FUN_0000_032e(iStack_58 / 10,3,0);
  FUN_0000_3877(0x2e,0);
  FUN_0000_032e(iStack_58 % 10,1,0);
  FUN_0000_0582(0x1c5,acStack_f5 + 1);
  FUN_0000_3895(acStack_f5 + 1,0);
LAB_0000_d2b6:
  FUN_0000_3921(1,0x70,0xab,0xb6);
  if (g_0e32 == 0) {
    do {
      uVar6 = FUN_0000_3b79(1);
      uVar4 = (uint)((ulong)uVar6 >> 0x10);
      uStack_a = (uint)uVar6 & 0xff;
      if (uStack_a == 0xd) break;
    } while (uStack_a != 0x1b);
  }
  else {
    uVar4 = extraout_DX_00;
    if (param_4 == 0) {
      do {
        if (local_196 == 0) break;
        uVar6 = FUN_0000_409a(&local_c,&local_e);
        uVar4 = (uint)((ulong)uVar6 >> 0x10);
      } while ((int)uVar6 != 0);
    }
    else {
      FUN_0000_3c5e();
      do {
        uVar6 = FUN_0000_0b36();
        uVar4 = (uint)((ulong)uVar6 >> 0x10);
      } while ((int)uVar6 == 0);
    }
  }
  return (ulong)uVar4 << 0x10;
}


// ===== FUN_0000_d321 @ 0000:d321

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_d321(int param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  size_t sVar4;
  int local_4;
  
  iVar1 = g_0038;
  local_4 = 0;
  while( true ) {
    sVar4 = strlen(param_2);
    iVar2 = g_003c;
    if ((int)sVar4 <= local_4) break;
    if ((param_2[local_4] == '1') || (*(char *)(param_1 * 0x248 + iVar1 + local_4 + 0x5d6c) != '\0')
       ) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined2 *)((local_4 + iVar1) * 2 + -0x6968) = uVar3;
    local_4 = local_4 + 1;
  }
  local_4 = 0;
  while( true ) {
    sVar4 = strlen(param_3);
    iVar1 = g_0040;
    if ((int)sVar4 <= local_4) break;
    if ((param_3[local_4] == '1') || (*(char *)(param_1 * 0x248 + iVar2 + local_4 + 0x5d6c) != '\0')
       ) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined2 *)((local_4 + iVar2) * 2 + -0x6968) = uVar3;
    local_4 = local_4 + 1;
  }
  local_4 = 0;
  while( true ) {
    sVar4 = strlen(param_4);
    iVar2 = g_0044;
    if ((int)sVar4 <= local_4) break;
    if ((param_4[local_4] == '1') || (*(char *)(param_1 * 0x248 + iVar1 + local_4 + 0x5d6c) != '\0')
       ) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined2 *)((local_4 + iVar1) * 2 + -0x6968) = uVar3;
    local_4 = local_4 + 1;
  }
  local_4 = 0;
  while( true ) {
    sVar4 = strlen(param_5);
    if ((int)sVar4 <= local_4) break;
    if ((param_5[local_4] == '1') || (*(char *)(param_1 * 0x248 + iVar2 + local_4 + 0x5d6c) != '\0')
       ) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined2 *)((local_4 + iVar2) * 2 + -0x6968) = uVar3;
    local_4 = local_4 + 1;
  }
  return;
}


// ===== FUN_0000_d468 @ 0000:d468

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_d468(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xd46e;
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
    FUN_0000_d321(param_1,0x90ce,(char *)s_11100000_1000_9039,0x90e2,(char *)s_1111000000_1000_9049)
    ;
    break;
  case 1:
    FUN_0000_d321(param_1,(char *)s_1000111100_1000_9054,0x90ff,0x9108,
                  (char *)s_1111000010_1000_906f);
    break;
  case 2:
    FUN_0000_d321(param_1,(char *)s_0001101010_1000_907a,0x9125,0x912e,
                  (char *)s_1111101000_1000_9095);
    break;
  case 3:
    FUN_0000_d321(param_1,0x9140,0x914b,0x9154,(char *)s_1111000000_1000_90bb);
    break;
  case 4:
    FUN_0000_d321(param_1,0x9166,0x9171,0x917a,(char *)s_1111010000_1000_90e1);
    break;
  case 5:
    FUN_0000_d321(param_1,(char *)s_1001110000_1000_90ec,(char *)s_11100000_1000_90f7,0x91a0,
                  (char *)s_1111010000_1000_9107);
    break;
  case 6:
    FUN_0000_d321(param_1,0x91b2,0x91bd,0x91c6,(char *)s_1111000010_1000_912d);
    break;
  case 7:
    FUN_0000_d321(param_1,(char *)s_1001111000_1000_9138,0x91e3,0x91ec,
                  (char *)s_1111000100_1000_9153);
    break;
  case 8:
    FUN_0000_d321(param_1,0x91fe,0x9209,0x9212,(char *)s_1111001000_1000_9179);
    break;
  case 9:
    FUN_0000_d321(param_1,(char *)s_0001101010_1000_9184,0x922f,0x9238,0x923f);
    break;
  case 10:
    FUN_0000_d321(param_1,0x924a,0x9255,0x925e,(char *)s_1111101000_1000_91c5);
    break;
  case 0xb:
    FUN_0000_d321(param_1,0x9270,0x927b,0x9284,(char *)s_1111000011_1000_91eb);
    break;
  case 0xc:
    FUN_0000_d321(param_1,0x9296,0x92a1,0x92aa,(char *)s_1111000101_1000_9211);
    break;
  case 0xd:
    FUN_0000_d321(param_1,0x92bc,0x92c7,0x92d0,(char *)s_1111010001_1000_9237);
  }
  if ((0xd < *(byte *)(param_1 * 0x248 + 0x5d65)) && (0xd < *(byte *)(param_1 * 0x248 + 0x5d6a))) {
    g_96d0 = 1;
  }
  iVar1 = 0;
  for (iVar2 = *(int *)(param_2 * 4 + 0x38); iVar2 <= *(int *)(param_2 * 4 + 0x3a);
      iVar2 = iVar2 + 1) {
    if (*(int *)(iVar2 * 2 + -0x6968) == 1) {
      FUN_0000_0582(iVar2 + 0x157c,iVar1 * 0x14 + 0xe38,iVar1,iVar2,uVar3);
      *(int *)(param_3 + iVar1 * 2) = iVar2;
      iVar1 = iVar1 + 1;
    }
  }
  FUN_0000_0582(0x159e,0x96dc,iVar1,iVar2,uVar3);
  return iVar1;
}


// ===== FUN_0000_d6bd @ 0000:d6bd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d6bd(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xd6c3;
  FUN_0000_3989(g_93f6,g_93f8,0,0);
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    FUN_0000_386a(*(undefined2 *)(param_2 * 2 + 0x30),0,iVar1,uVar2);
    FUN_0000_3850(6,iVar1 * 6 + 0x72);
    FUN_0000_3895(iVar1 * 0x14 + 0xe38,0);
    FUN_0000_3850(0x85,iVar1 * 6 + 0x72);
    FUN_0000_386a(1,0);
    FUN_0000_032e(*(undefined1 *)(param_1 * 0x248 + *(int *)(param_4 + iVar1 * 2) + 0x5d6c),3,0);
  }
  return;
}


// ===== FUN_0000_d777 @ 0000:d777

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near
FUN_0000_d777(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xd77d;
  local_4 = param_4 * 6 + param_2;
  local_6 = param_3 + 9;
  uVar2 = FUN_0000_396f(param_2 + -0x19,param_3 + -0x15,local_4 + 0x19,param_3 + 0xf);
  FUN_0000_0ce1(param_2 + -0x18,param_3 + -0x14,local_4 + 0x18,local_6 + 5);
  FUN_0000_0582(param_1,local_56);
  FUN_0000_386a(1,0xc2);
  iVar1 = param_3 + -0xd;
  sVar3 = strlen(local_56);
  FUN_0000_3850(0xa1 - ((int)sVar3 * 6) / 2,iVar1);
  FUN_0000_3895(local_56,0);
  FUN_0000_0582(param_1 + 1,local_56);
  FUN_0000_0d2a(param_2,param_3,param_4 * 6 + param_2,param_3 + 8,0);
  FUN_0000_386a(0x1a,0xc0);
  iVar1 = param_3 + 2;
  sVar3 = strlen(local_56);
  FUN_0000_3850(((param_4 - (int)sVar3) * 6) / 2 + param_2 + 1,iVar1);
  FUN_0000_3895(local_56,0);
  FUN_0000_0aed(param_6,param_2,param_3,param_4 * 6 + param_2,param_3 + 8,0xd,0);
  FUN_0000_0aed(param_6 + 1,0xffff,0,0,0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  return uVar2;
}


// ===== FUN_0000_d8fd @ 0000:d8fd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_d8fd(char *param_1,int param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  int local_a;
  int local_8;
  int local_6;
  
  FUN_0000_386a(param_5,param_6);
  sVar3 = strlen(param_1);
  local_6 = (int)sVar3;
  param_2 = param_2 + local_6 * 6;
  while( true ) {
    local_8 = 0;
    local_a = 0;
    while (iVar2 = FUN_0000_3a97(1), iVar2 == 0) {
      if (local_a == 0) {
        FUN_0000_3948(param_2,param_3,param_2 + 5,param_3 + 5,param_6);
        if (local_8 != 0) {
          FUN_0000_3850(param_2,param_3);
          FUN_0000_3877(3,0);
        }
        FUN_0000_3921(param_2,param_3,param_2 + 5,param_3 + 5);
        local_8 = (local_8 + 1) % 2;
        local_a = 10;
      }
      else {
        FUN_0000_34d0(10);
        local_a = local_a + -1;
      }
    }
    bVar1 = FUN_0000_3b79(1);
    FUN_0000_3948(param_2,param_3,param_2 + 5,param_3 + 5,param_6);
    FUN_0000_3921(param_2,param_3,param_2 + 5,param_3 + 5);
    if (bVar1 == 0xd) break;
    if (bVar1 == 8) {
      if (local_6 < 1) {
        FUN_0000_0827(0);
      }
      else {
        local_6 = local_6 + -1;
        param_2 = param_2 + -6;
      }
    }
    else if (local_6 < param_4) {
      if ((((param_7 == 0) && (0x1f < bVar1)) && (bVar1 < 0x80)) ||
         (((param_7 == 1 && (0x2f < bVar1)) && (bVar1 < 0x3a)))) {
        param_1[local_6] = bVar1;
        local_6 = local_6 + 1;
        FUN_0000_3850(param_2,param_3);
        FUN_0000_3877(bVar1,0);
        FUN_0000_3921(param_2,param_3,param_2 + 5,param_3 + 5);
        param_2 = param_2 + 6;
      }
    }
    else {
      FUN_0000_0827(0);
    }
  }
  param_1[local_6] = '\0';
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_dab5 @ 0000:dab5

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_dab5(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  size_t sVar3;
  char local_26 [20];
  int local_12;
  int local_10;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xdabb;
  g_904e = 0xffff;
  local_4 = 0x37;
  local_6 = 0x8f;
  local_8 = 0x108;
  local_a = 0xc5;
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x92e2);
  FUN_0000_0ce1(local_4,local_6,local_8,local_a,uVar1);
  FUN_0000_0582(param_1,local_26);
  FUN_0000_1108(local_4 + 8,local_6 + 7,0x20,1,param_2,local_26);
  FUN_0000_0582(param_1 + 1,local_26);
  FUN_0000_1108(local_4 + 8,local_6 + 0x17,0xc,1,param_3,local_26);
  FUN_0000_0582(param_1 + 2,local_26);
  FUN_0000_1108(local_4 + 8,local_6 + 0x27,0xc,1,param_4,local_26);
  FUN_0000_0582(param_1 + 3,local_26);
  FUN_0000_386a(0x9b,0xc2);
  iVar2 = local_6 + 0x16;
  sVar3 = strlen(local_26);
  FUN_0000_3850(((0x11 - (int)sVar3) * 6 + 2) / 2 + local_4 + 0x5d,iVar2);
  FUN_0000_3895(local_26,0);
  FUN_0000_43ab(0xe38,param_5);
  FUN_0000_0fde(local_4 + 0x5d,local_6 + 0x1f,0x11,1,0,0,1);
  FUN_0000_0aed(0,local_4 + 0x5d,local_6 + 0x1f,local_4 + 0xc5,local_6 + 0x25,0x20,0);
  FUN_0000_0aed(1,local_4 + 8,local_6 + 7,local_4 + 0x50,local_6 + 0xf,0,0);
  FUN_0000_0aed(2,local_4 + 8,local_6 + 0x17,local_4 + 0x50,local_6 + 0x1f,0xd,0);
  FUN_0000_0aed(3,local_4 + 8,local_6 + 0x27,local_4 + 0x50,local_6 + 0x2f,0x1b,0);
  FUN_0000_0aed(4,0xffff,0,0,0,0,0);
  FUN_0000_3921(local_4 + -1,local_6 + -1,local_8 + 1,local_a + 1);
  FUN_0000_3c5e();
  FUN_0000_d8fd(0xe38,local_4 + 0x5f,local_6 + 0x20,7,0,1,0);
  FUN_0000_43ab(param_5,0xe38);
  FUN_0000_0fde(local_4 + 0x5d,local_6 + 0x1f,0x11,1,0,0xffff,1);
  FUN_0000_3921(local_4 + 0x5d,local_6 + 0x1f,local_4 + 0xc5,local_6 + 0x26);
  local_12 = 1;
  do {
    local_10 = FUN_0000_0954(0x59fe);
    local_10 = local_10 + -1;
    if (g_5b3e == 1) {
      if (local_10 == 0) {
        FUN_0000_3c5e();
        FUN_0000_0fde(local_4 + 0x5d,local_6 + 0x1f,0x11,1,0,0,1);
        FUN_0000_3921(local_4 + 0x5d,local_6 + 0x1f,local_4 + 0xc5,local_6 + 0x26);
        FUN_0000_d8fd(0xe38,local_4 + 0x5f,local_6 + 0x20,7,0,1,0);
        FUN_0000_43ab(param_5,0xe38);
        FUN_0000_0fde(local_4 + 0x5d,local_6 + 0x1f,0x11,1,0,0xffff,1);
        FUN_0000_3921(local_4 + 0x5d,local_6 + 0x1f,local_4 + 0xc5,local_6 + 0x26);
      }
      else if (local_10 == 1) {
        if (param_2 != 0) {
          FUN_0000_0ea6(local_4 + 8,local_6 + 7,0xc,1,1);
          FUN_0000_0ea6(local_4 + 8,local_6 + 7,0xc,1,0);
          g_9050 = 0;
          local_12 = 0;
        }
      }
      else if (local_10 == 2) {
        if (param_3 != 0) {
          FUN_0000_0ea6(local_4 + 8,local_6 + 0x17,0xc,1,1);
          FUN_0000_0ea6(local_4 + 8,local_6 + 0x17,0xc,1,0);
          g_9050 = 1;
          local_12 = 0;
        }
      }
      else if ((local_10 == 3) && (param_4 != 0)) {
        FUN_0000_0ea6(local_4 + 8,local_6 + 0x27,0xc,1,1);
        FUN_0000_0ea6(local_4 + 8,local_6 + 0x27,0xc,1,0);
        g_9050 = 2;
        local_12 = 0;
      }
    }
  } while (local_12 != 0);
  FUN_0000_14a0(uVar1,1);
  g_904e = 0xffff;
  return g_9050;
}


// ===== FUN_0000_dfab @ 0000:dfab

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dfab(int param_1,int param_2)

{
  int local_4;
  
  local_4 = 0;
  do {
    if (*(char *)(param_2 + local_4) + -0x41 <
        (int)(uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d64)) {
      *(char *)(param_1 * 0x248 + local_4 + 0x5d64) = *(char *)(param_2 + local_4) + -0x41;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  return;
}


// ===== FUN_0000_dfff @ 0000:dfff

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dfff(int param_1,int param_2,int param_3,int param_4)

{
  int local_4;
  
  *(undefined2 *)(param_2 * 2 + -0x6984) = 1;
  local_4 = 0;
  do {
    if ((int)(uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d64) <
        *(char *)(param_3 + local_4) + -0x41) {
      if (param_4 == 0) {
        *(undefined2 *)(param_2 * 2 + -0x6984) = 0;
      }
      else {
        *(char *)(param_1 * 0x248 + local_4 + 0x5d64) = *(char *)(param_3 + local_4) + -0x41;
      }
    }
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  return;
}


// ===== FUN_0000_e075 @ 0000:e075

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e075(int param_1,int param_2,undefined2 param_3)

{
  switch(param_2) {
  case 0:
    FUN_0000_dfff(param_1,param_2,(char *)s_MAAAAAAA_1000_9248,param_3,0xe07b);
    break;
  case 1:
    FUN_0000_dfff(param_1,param_2,(char *)s_AMAAAAAA_1000_9251,param_3,0xe07b);
    break;
  case 2:
    FUN_0000_dfff(param_1,param_2,0x92fa,param_3,0xe07b);
    break;
  case 3:
    FUN_0000_dfff(param_1,param_2,0x9303,param_3,0xe07b);
    break;
  case 4:
    FUN_0000_dfff(param_1,param_2,0x930c,param_3,0xe07b);
    break;
  case 5:
    FUN_0000_dfff(param_1,param_2,0x9315,param_3,0xe07b);
    break;
  case 6:
    FUN_0000_dfff(param_1,param_2,(char *)s_AKAAMIMA_1000_927e,param_3,0xe07b);
    break;
  case 7:
    FUN_0000_dfff(param_1,param_2,0x9327,param_3,0xe07b);
    break;
  case 8:
    if (*(char *)(param_1 * 0x248 + 0x5e2c) == '\x01') {
      FUN_0000_dfff(param_1,param_2,(char *)s_KALLKLIA_1000_9290,param_3,0xe07b);
    }
    else {
      *(undefined2 *)(param_2 * 2 + -0x6984) = 0;
    }
    break;
  case 9:
    FUN_0000_dfff(param_1,param_2,0x9339,param_3,0xe07b);
    break;
  case 10:
    FUN_0000_dfff(param_1,param_2,0x9342,param_3,0xe07b);
    break;
  case 0xb:
    FUN_0000_dfff(param_1,param_2,0x934b,param_3,0xe07b);
    break;
  case 0xc:
    FUN_0000_dfff(param_1,param_2,(char *)s_NINAKNIA_1000_92b4,param_3,0xe07b);
    break;
  case 0xd:
    FUN_0000_dfff(param_1,param_2,0x935d,param_3,0xe07b);
  }
  return;
}


// ===== FUN_0000_e1f9 @ 0000:e1f9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e1f9(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xe1ff;
  iVar1 = 0;
  do {
    FUN_0000_e075(param_1,iVar1,0,iVar1,uVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xe);
  return;
}


// ===== FUN_0000_e220 @ 0000:e220

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e220(undefined2 param_1,undefined2 param_2)

{
  switch(param_2) {
  case 0:
    FUN_0000_dfab(param_1,0x9366,0xe226);
    break;
  case 1:
    FUN_0000_dfab(param_1,0x936f,0xe226);
    break;
  case 2:
    FUN_0000_dfab(param_1,0x9378,0xe226);
    break;
  case 3:
    FUN_0000_dfab(param_1,0x9381,0xe226);
    break;
  case 4:
    FUN_0000_dfab(param_1,0x938a,0xe226);
    break;
  case 5:
    FUN_0000_dfab(param_1,0x9393,0xe226);
    break;
  case 6:
    FUN_0000_dfab(param_1,0x939c,0xe226);
    break;
  case 7:
    FUN_0000_dfab(param_1,0x93a5,0xe226);
    break;
  case 8:
    FUN_0000_dfab(param_1,0x93ae,0xe226);
    break;
  case 9:
    FUN_0000_dfab(param_1,0x93b7,0xe226);
    break;
  case 10:
    FUN_0000_dfab(param_1,0x93c0,0xe226);
  }
  return;
}


// ===== FUN_0000_e2fa @ 0000:e2fa

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e2fa(int param_1)

{
  byte bVar1;
  int iVar2;
  uint local_32 [14];
  undefined2 local_16;
  undefined2 local_14;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xe300;
  FUN_0000_e1f9(param_1);
  *(undefined2 *)((uint)*(byte *)(param_1 * 0x248 + 0x5e2d) * 2 + -0x6984) = 0;
  local_8 = 1;
  local_4 = 0;
  do {
    iVar2 = local_4;
    local_32[local_4] = (uint)(*(int *)(local_4 * 2 + -0x6984) == 1);
    if (local_32[iVar2] != 0) {
      local_8 = local_8 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0xe);
  local_16 = 1;
  local_14 = 0xffff;
  local_6 = FUN_0000_6ce7(0x78,0x452,0x39,0x86,0xb,0x46,0xc,(local_8 + 2) / 3,
                          ((local_8 + 2) / 3) * 3,1,0xffff,0,local_32);
  if (local_6 < 0xe) {
    iVar2 = param_1 * 0x248;
    *(undefined1 *)(iVar2 + 0x5e2d) = (char)local_6;
    if (*(int *)(iVar2 + 0x5c18) < 0xfa) {
      if ((int)(uint)*(byte *)(iVar2 + 0x5e3b) < *(int *)(iVar2 + 0x5c18)) {
        *(undefined1 *)(iVar2 + 0x5e3b) = *(undefined1 *)(iVar2 + 0x5c18);
      }
    }
    else {
      *(undefined1 *)(iVar2 + 0x5e3b) = 0;
    }
    *(undefined2 *)(iVar2 + 0x5c18) = 1;
    *(undefined1 *)(iVar2 + 0x5e2e) = 0;
    *(undefined2 *)(iVar2 + 0x5c02) = 0;
    *(undefined2 *)(iVar2 + 0x5c00) = 0;
    FUN_0000_e220(param_1,*(undefined1 *)(iVar2 + 0x5e2b));
    FUN_0000_e075(param_1,*(undefined1 *)(param_1 * 0x248 + 0x5e2d),1);
    local_a = 0;
    do {
      bVar1 = *(byte *)(param_1 * 0x248 + local_a * 0xc + 0x5c3b);
      if (((bVar1 & 1) != 0) && ((bVar1 & 2) == 0)) {
        FUN_0000_1823(param_1,local_a);
      }
      local_a = local_a + 1;
    } while (local_a < 10);
    FUN_0000_90fe(param_1,0);
  }
  return;
}


// ===== FUN_0000_e47b @ 0000:e47b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e47b(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined1 local_18 [20];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xe481;
  FUN_0000_43ab(local_18,(char *)s_PORTDATA_VGA_1000_9329);
  FUN_0000_3f5b(0);
  uVar1 = FUN_0000_21a8(local_18,0,0);
  local_4 = FUN_0000_4950(uVar1);
  if (local_4 == -1) {
    FUN_0000_01b8(0x13);
  }
  FUN_0000_378a(local_4,5,param_1,param_2);
  FUN_0000_4dec(local_4);
  return;
}


// ===== FUN_0000_e4d8 @ 0000:e4d8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e4d8(int param_1)

{
  undefined1 local_24 [20];
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xe4de;
  local_e = 0;
  if ((g_5987 == '\x05') && (0 < g_5218)) {
    local_10 = g_5218 + 2;
  }
  else {
    local_10 = g_5218;
  }
  FUN_0000_2159(local_24,0x5912,0x3a);
  if (local_10 != 0) {
    local_e = 1;
    FUN_0000_21ef(local_24,0,1,1);
  }
  FUN_0000_3989(g_93ee,g_93f0,0,0);
  local_c = FUN_0000_396f(0xe,0x12,0x42,0x4a);
  FUN_0000_608d(param_1);
  FUN_0000_0aed(0,0xc,0x11,0x26,0x4a,0xb,8);
  FUN_0000_0aed(1,0x27,0x11,0x43,0x4a,9,10);
  local_8 = FUN_0000_d777(0x454,0x58,0x97,0x18,1,2);
  FUN_0000_3c5e();
  do {
    FUN_0000_3996(local_c,0);
    FUN_0000_e47b(*(undefined1 *)(param_1 * 0x248 + 0x5e2a),*(undefined2 *)(param_1 * 2 + 0x69bc));
    FUN_0000_5ee8(param_1,0xe,0x12);
    FUN_0000_3921(0xe,0x12,0x42,0x4a);
    do {
      local_4 = FUN_0000_0954(0x59fe);
      local_4 = local_4 + -1;
    } while (g_5b3e == 0);
    if (local_4 == 0) {
      *(undefined1 *)(param_1 * 0x248 + 0x5e2a) =
           (char)((*(byte *)(param_1 * 0x248 + 0x5e2a) + 0x20) % 0x21);
    }
    else if (local_4 == 1) {
      *(undefined1 *)(param_1 * 0x248 + 0x5e2a) =
           (char)((*(byte *)(param_1 * 0x248 + 0x5e2a) + 1) % 0x21);
    }
  } while (local_4 != 2);
  FUN_0000_0ea6(0x58,0x97,0x18,1,1);
  FUN_0000_0ea6(0x58,0x97,0x18,1,0);
  FUN_0000_3996(local_8,1);
  FUN_0000_3996(local_c,1);
  FUN_0000_5ee8(param_1,0xe,0x12);
  FUN_0000_3921(0,0,0x13f,199);
  if (local_e == 1) {
    FUN_0000_21ef(local_24,local_10,1,1);
  }
  return;
}


// ===== FUN_0000_e71c @ 0000:e71c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e71c(int param_1)

{
  int iVar1;
  size_t sVar2;
  char local_c [10];
  undefined2 uStack_2;
  
  uStack_2 = 0xe722;
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_43ab(local_c,param_1 * 0x248 + 0x5bf4);
  iVar1 = FUN_0000_dab5(0x48e,0,1,1,local_c);
  if (iVar1 == 2) {
    return;
  }
  sVar2 = strlen(local_c);
  if ((int)sVar2 != 0) {
    FUN_0000_43ab(param_1 * 0x248 + 0x5bf4,local_c);
  }
  return;
}


// ===== FUN_0000_e787 @ 0000:e787

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e787(undefined2 param_1)

{
  undefined2 local_1a [5];
  undefined2 local_10;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xe78d;
  do {
    local_4 = 0;
    do {
      local_1a[local_4] = 1;
      local_4 = local_4 + 1;
    } while (local_4 < 5);
    local_1a[3] = 0;
    local_10 = 0xffff;
    local_6 = FUN_0000_6ce7(0x474,0,4,0xbc,0xb,0x46,0xc,1,6,1,0xffff,0,local_1a);
    if (local_6 == 0) {
      FUN_0000_e71c(param_1);
    }
    else if (local_6 == 1) {
      FUN_0000_e4d8(param_1);
    }
    else if (local_6 == 2) {
      FUN_0000_e2fa(param_1);
    }
    FUN_0000_90fe(param_1,0);
  } while (local_6 != 4);
  return;
}


// ===== ovl_entry @ 0000:e835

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
  
  g_93da = &param_2;
  puVar3 = (undefined2 *)&g_93e0;
  g_93d6 = unaff_SI;
  g_93d8 = unaff_DI;
  g_93dc = unaff_BP;
  g_93de = in_stack_00000000;
  for (iVar2 = 0x188; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xe85e;
  ovl_main();
  *(int *)(g_93da + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000e86f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_93de)();
  return;
}


