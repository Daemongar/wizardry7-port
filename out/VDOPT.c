// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  if (g_906a != 0) {
    FUN_0000_14a0(g_9068,1,0x505b);
    g_906a = 0;
  }
  g_90b6 = 0;
  g_90b8 = 0;
  if (g_830a == 0x13) {
    FUN_0000_1171(0xe);
    FUN_0000_2663(2,1);
    FUN_0000_2663(3,2);
    FUN_0000_9624(g_8af0);
    FUN_0000_1171(1);
    FUN_0000_1171(2);
    FUN_0000_2663(0,0xe);
  }
  if (g_830a == 0x14) {
    FUN_0000_91c3(g_8af0);
  }
  g_830a = 5;
  return 0;
}


// ===== FUN_0000_50ec @ 0000:50ec

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_50ec(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(g_0e14 + param_1 + 0x490);
  if ((((param_2 < (int)uVar1) || ((int)(uVar1 + 7) < param_2)) ||
      (uVar1 = (uint)*(byte *)(g_0e14 + param_1 + 0x4a0), param_3 < (int)uVar1)) ||
     ((int)(uVar1 + 7) < param_3)) {
    return -1;
  }
  return param_1;
}


// ===== FUN_0000_5126 @ 0000:5126

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_5126(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x512c;
  iVar1 = FUN_0000_50ec(*param_3,param_4,param_5);
  if ((iVar1 == -1) && (iVar1 = FUN_0000_50ec(g_8f48,param_4,param_5), iVar1 == -1)) {
    iVar2 = (*param_3 + 1) % 0x10;
    while (iVar1 = FUN_0000_50ec(iVar2,param_4,param_5,0xffff,iVar2,uVar3), iVar1 == -1) {
      iVar2 = (iVar2 + 1) % 0x10;
      if (iVar2 == *param_3) {
        return 1;
      }
    }
  }
  *param_1 = param_4 - (uint)*(byte *)(g_0e14 + iVar1 + 0x490);
  *param_2 = param_5 - (uint)*(byte *)(g_0e14 + iVar1 + 0x4a0);
  *param_3 = iVar1;
  g_8f48 = iVar1;
  return 0;
}


// ===== FUN_0000_51e2 @ 0000:51e2

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_51e2(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x51e8;
  while( true ) {
    if (0xef < param_4) {
      return -1;
    }
    if (*(byte *)(g_0e12 + param_4 + 0x870) != param_3) break;
    if (((*(byte *)(g_0e12 + param_4 + 0x690) == param_1) &&
        (*(byte *)(g_0e12 + param_4 + 0x780) == param_2)) &&
       (*(char *)(g_0e12 + param_4 + 0x5a0) != '\0')) {
      iVar1 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,
                            *(undefined1 *)(g_0e12 + param_4 + 0x960),param_4,uVar2);
      if (iVar1 == 0) {
        return param_4;
      }
    }
    param_4 = param_4 + 1;
  }
  return -1;
}


// ===== FUN_0000_5252 @ 0000:5252

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5252(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  size_t sVar2;
  char local_2c [11];
  undefined1 auStack_21 [29];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5258;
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


// ===== FUN_0000_52fb @ 0000:52fb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_52fb(void)

{
  FUN_0000_34d0(10,0x5301);
  return;
}


// ===== FUN_0000_530a @ 0000:530a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_530a(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x5310;
  FUN_0000_3c5e();
  uVar1 = param_1 + *g_0002;
  uVar3 = ((int)param_1 >> 0xf) + ((uint *)g_0002)[1] + (uint)CARRY2(param_1,*g_0002);
  while( true ) {
    if (((int)uVar3 < (int)((uint *)g_0002)[1]) ||
       ((((uint *)g_0002)[1] == uVar3 && (uVar1 <= *g_0002)))) break;
    iVar2 = FUN_0000_0b36(uVar1,uVar3,uVar4);
    if (iVar2 != 0) {
      return;
    }
    FUN_0000_52fb();
  }
  return;
}


// ===== FUN_0000_5353 @ 0000:5353

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_5353(uint param_1,uint param_2,int param_3,int param_4,int param_5)

{
  byte *local_8;
  int local_4;
  
  local_8 = g_0e10;
  local_4 = 0;
  do {
    if (g_590e <= local_4) {
      return -1;
    }
    if ((*local_8 == param_1) && (local_8[1] == param_2)) {
      if (param_2 == 6) {
        if (*(int *)(local_8 + 2) == param_3) {
          return local_4;
        }
      }
      else if (*(int *)(local_8 + 2) == param_3 * 0x100 + param_4 * 0x10 + param_5) {
        return local_4;
      }
    }
    local_8 = local_8 + 6;
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_53c9 @ 0000:53c9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_53c9(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  int local_4;
  
  local_4 = FUN_0000_5353(param_1,param_2,param_3,param_4,param_5);
  if (local_4 == -1) {
    local_4 = g_590e;
    g_590e = g_590e + 1;
    if (0x1ff < g_590e) {
      do {
        FUN_0000_0827(0);
      } while( true );
    }
  }
  puVar1 = (undefined1 *)(g_0e10 + local_4 * 6);
  *puVar1 = (undefined1)param_1;
  puVar1[1] = (undefined1)param_2;
  *(int *)(puVar1 + 2) = param_3 * 0x100 + param_4 * 0x10 + param_5;
  switch(param_2) {
  case 0:
    *(int *)(puVar1 + 4) = (param_6 * 0x10 + param_7) * 0x100 + param_8 * 0x10 + param_9;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
    *(int *)(puVar1 + 4) = param_6;
    break;
  case 5:
    *(int *)(puVar1 + 4) = param_6 * 0x100 + param_7;
    break;
  case 6:
    *(int *)(puVar1 + 2) = param_3;
    *(int *)(puVar1 + 4) = param_6;
  }
  return;
}


// ===== FUN_0000_54ba @ 0000:54ba

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_54ba(int param_1,int param_2)

{
  int local_4;
  
  for (local_4 = param_2; local_4 < param_2 + 2; local_4 = local_4 + 1) {
    *(byte *)(param_1 + local_4 / 8) =
         *(byte *)(param_1 + local_4 / 8) & ~(byte)(1 << ((byte)(local_4 % 8) & 0x1f));
  }
  return;
}


// ===== FUN_0000_54fe @ 0000:54fe

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_54fe(int param_1)

{
  int iVar1;
  
  iVar1 = g_82ee * 2;
  *(undefined2 *)(iVar1 + -0x7302) = 0;
  FUN_0000_54ba(g_0e12 + param_1 * 2 + 0x3c0,iVar1,0x5504);
  FUN_0000_53c9(g_830c,6,param_1,0,0,*(undefined2 *)(g_0e12 + param_1 * 2 + 0x3c0),0,0
                ,0);
  if (0 < *(int *)(g_0e12 + param_1 * 2)) {
    FUN_0000_3c88(g_830c * 0x10 + -0x72ec,*(undefined2 *)(g_0e12 + param_1 * 2),0);
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,*(undefined2 *)(g_0e12 + param_1 * 2),0);
    g_8d12 = param_1 + 1;
  }
  FUN_0000_0827(1);
  return;
}


// ===== FUN_0000_55ac @ 0000:55ac

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_55ac(undefined2 param_1)

{
  size_t sVar1;
  char local_5a [80];
  undefined4 local_a;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x55b2;
  FUN_0000_0582(param_1,local_5a);
  FUN_0000_3921(0,0x92,0x13f,0x98);
  sVar1 = strlen(local_5a);
  local_4 = 0xa1 - ((int)sVar1 * 6) / 2;
  sVar1 = strlen(local_5a);
  local_6 = (int)sVar1 * 6 + local_4;
  local_a = FUN_0000_396f(local_4,0x92,local_6,0x98);
  FUN_0000_386a(0x16,0);
  FUN_0000_3850(local_4,0x92);
  FUN_0000_3895(local_5a,0);
  FUN_0000_3921(local_4,0x92,local_6,0x98);
  if (g_90b8 != 0) {
    FUN_0000_0827(0);
  }
  FUN_0000_530a(g_905a / 2);
  FUN_0000_3996(local_a,1);
  FUN_0000_3921(0,0x92,0x13f,0x98);
  return;
}


// ===== FUN_0000_56a2 @ 0000:56a2

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_56a2(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x56a8;
  uVar1 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
  do {
    iVar2 = FUN_0000_51e2(g_8f42,g_8f40,g_8f3e,uVar1,uVar1,uVar4);
    if (iVar2 == -1) {
      return -1;
    }
    if (*(char *)(g_0e12 + iVar2 + 0x5a0) == '\a') {
      iVar3 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar2 * 2 + 0x3c0),g_82ee << 1,2)
      ;
      if (iVar3 == 1) {
        return iVar2;
      }
      iVar3 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar2 * 2 + 0x3c0),g_82ee << 1,2)
      ;
      if (iVar3 == 2) {
        return iVar2;
      }
    }
    uVar1 = iVar2 + 1;
  } while( true );
}


// ===== FUN_0000_572f @ 0000:572f

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_572f(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_e;
  
  iVar2 = FUN_0000_56a2();
  if (iVar2 == -1) {
    return 0xffff;
  }
  iVar3 = FUN_0000_3d81(*(undefined1 *)(g_0e12 + iVar2 + 0xa50),0,5);
  bVar1 = false;
  iVar4 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar2 * 2 + 0x3c0),g_82ee << 1,2);
  if ((iVar4 == 2) && (iVar3 == 0)) {
    bVar1 = true;
  }
  iVar5 = random(param_1 << 1);
  iVar4 = random(param_1 << 1);
  iVar5 = iVar5 + iVar4;
  iVar4 = random(param_1 << 1);
  local_e = (uint)((iVar5 + iVar4 + 3) / 2 < iVar3);
  if (bVar1) {
    local_e = 2;
  }
  if (local_e == 0) {
    FUN_0000_54fe(iVar2);
  }
  g_90b6 = local_e + 0x841;
  g_90b8 = local_e;
  return 0;
}


// ===== FUN_0000_5820 @ 0000:5820

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_5820(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_0000_5126(&param_3,&param_4,&param_5,param_1,param_2 + -1,0x5826);
  if (iVar1 == 0) {
    uVar2 = FUN_0000_3d3d(g_0e14 + 0x90,param_5 * 0x40 + param_4 * 8 + param_3,4);
    return uVar2;
  }
  if (g_5b6e % 2 == 0) {
    uVar2 = 4;
    if (g_5b6e == 6) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ===== FUN_0000_5890 @ 0000:5890

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_5890(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_0000_5126(&param_3,&param_4,&param_5,param_1 + -1,param_2,0x5896);
  if (iVar1 == 0) {
    uVar2 = FUN_0000_3d3d(g_0e14 + 0x290,param_5 * 0x40 + param_4 * 8 + param_3,4);
    return uVar2;
  }
  if (g_5b6e % 2 == 0) {
    uVar2 = 4;
    if (g_5b6e == 6) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ===== FUN_0000_5900 @ 0000:5900

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5900(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6)

{
  if (param_1 == 0) {
    FUN_0000_3d3d(g_0e14 + 0x90,param_2 * 0x40 + param_4 * 8 + param_3,4,0x5906);
    return;
  }
  if (param_1 == 1) {
    FUN_0000_3d3d(g_0e14 + 0x290,param_2 * 0x40 + param_4 * 8 + param_3,4,0x5906);
    return;
  }
  if (param_1 == 2) {
    FUN_0000_5820(param_5,param_6,param_3,param_4,param_2);
    return;
  }
  if (param_1 == 3) {
    FUN_0000_5890(param_5,param_6,param_3,param_4,param_2);
    return;
  }
  return;
}


// ===== FUN_0000_59a1 @ 0000:59a1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_59a1(int param_1,undefined2 param_2,int param_3,int param_4)

{
  if (param_1 == 0) {
    param_4 = param_4 + -1;
  }
  else if (param_1 == 1) {
    param_3 = param_3 + 1;
  }
  else if (param_1 == 2) {
    param_4 = param_4 + 1;
  }
  else if (param_1 == 3) {
    param_3 = param_3 + -1;
  }
  if ((((-1 < param_3) && (param_3 < 0x11)) && (-1 < param_4)) && (param_4 < 0x11)) {
    *(undefined2 *)(param_3 * 0x24 + param_4 * 2 + -0x6f46) = param_2;
  }
  return;
}


// ===== FUN_0000_5a07 @ 0000:5a07

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near
FUN_0000_5a07(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_16;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5a0d;
  local_10 = -1;
  local_a = g_8f42;
  local_c = g_8f40;
  local_e = g_8f3e;
  iVar1 = FUN_0000_5126(&local_a,&local_c,&local_e,param_1,param_2);
  if (iVar1 != 0) {
    if (param_5 == 0) {
      iVar4 = (int)((ulong)((long)param_3 * 0x24) >> 0x10);
      iVar1 = (int)((long)param_3 * 0x24) + param_4 * 2;
      *(undefined2 *)(iVar1 + -0x6f46) = 0xffff;
    }
    else {
      iVar4 = param_4 * 2;
      iVar2 = param_3 * 0x24 + iVar4;
      *(int *)(iVar2 + -0x6f46) = g_9342;
      *(undefined2 *)(iVar2 + -0x6cba) = g_9344;
      iVar1 = g_95ce;
      *(int *)(iVar2 + -0x6a30) = g_95ce;
    }
    return CONCAT22(iVar4,iVar1);
  }
  if (g_9858 == 0) {
    iVar1 = param_3 * 0x24 + param_4 * 2;
    *(undefined2 *)(iVar1 + -0x67a6) = 0;
  }
  else {
    local_16 = (uint)*(byte *)(g_0e12 + local_e + 0xb40);
    iVar1 = g_0e12;
    while (iVar2 = FUN_0000_51e2(local_a,local_c,local_e,local_16), iVar2 != -1) {
      if ((*(char *)(g_0e12 + iVar2 + 0x5a0) == '\x03') ||
         (iVar1 = g_0e12, *(char *)(g_0e12 + iVar2 + 0x5a0) == '\b')) {
        iVar1 = param_3 * 0x24 + param_4 * 2;
        *(undefined2 *)(iVar1 + -0x67a6) = 1;
      }
      local_16 = iVar2 + 1;
    }
  }
  local_4 = local_e * 0x40 + local_c * 8 + local_a;
  if ((param_5 == 0) && (iVar2 = FUN_0000_3cbb(0x8afe,local_4), iVar2 == 0)) {
    iVar1 = (int)((long)param_3 * 0x24) + param_4 * 2;
    *(undefined2 *)(iVar1 + -0x6f46) = 0xffff;
    return CONCAT22((int)((ulong)((long)param_3 * 0x24) >> 0x10),iVar1);
  }
  local_6 = FUN_0000_3d3d(g_0e14 + 0x4b0,local_4,6);
  local_8 = FUN_0000_3d3d(g_0e14 + 0x7b0,local_4,2);
  if (local_6 == 1) {
    FUN_0000_59a1(local_8,g_9ae2,param_3,param_4);
  }
  if (local_6 == 2) {
    FUN_0000_59a1(local_8,g_9ae4,param_3,param_4);
  }
  if (local_6 == 8) {
    local_10 = g_9ae6;
  }
  if (local_6 == 9) {
    local_10 = g_9ae8;
  }
  if (local_6 == 0xd) {
    local_10 = g_9aea;
  }
  if (local_6 == 0xe) {
    local_10 = g_9aec;
  }
  if (local_6 == 0xf) {
    local_10 = g_9aee;
  }
  if (((local_10 == -1) || (local_10 == g_9af0)) &&
     (iVar2 = FUN_0000_3cbb(g_0e14 + 0x8b0,local_4), iVar2 != 0)) {
    local_10 = g_9af2;
  }
  if ((((local_10 == -1) || (local_10 == g_9af0)) || (local_10 == g_9af2)) &&
     (iVar2 = FUN_0000_3cbb(g_0e14 + 0x9b0,local_4), iVar2 != 0)) {
    local_10 = g_9af4;
  }
  iVar2 = FUN_0000_3cbb(g_0e14 + 0x9b0,local_4);
  if ((iVar2 != 0) && (g_830c - 0xfU < 0x10)) {
    iVar1 = (g_830c - 0xfU) * 2;
    switch(g_830c) {
    default:
      local_10 = g_9aea;
      break;
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x1b:
    case 0x1c:
      break;
    }
  }
  iVar2 = FUN_0000_3cbb(g_0e14 + 0x930,local_4);
  if ((iVar2 == 0) || (g_830c == 0)) goto LAB_0000_5cd4;
  if (g_830c == 10) {
LAB_0000_5ca5:
    local_10 = 6;
  }
  else {
    if ((g_830c != 0xe) && (g_830c != 0x13)) {
      if (g_830c == 0x19) goto LAB_0000_5ca5;
      if (g_830c != 0x1f) {
        local_10 = g_9342;
        goto LAB_0000_5cd4;
      }
    }
    local_10 = g_9aea;
  }
LAB_0000_5cd4:
  if (local_10 != -1) {
    iVar1 = param_3 * 0x24 + param_4 * 2;
    *(int *)(iVar1 + -0x6f46) = local_10;
  }
  if ((g_5b6e == 1) && (iVar2 = FUN_0000_3cbb(g_0e14 + 0x8b0,local_4), iVar2 != 0)) {
    iVar1 = param_3 * 0x24 + param_4 * 2;
    *(undefined2 *)(iVar1 + -0x6f46) = 0xffff;
  }
  local_12 = -1;
  uVar3 = FUN_0000_5900(0,local_e,local_a,local_c,param_1,param_2);
  if (uVar3 < 8) {
    iVar1 = uVar3 * 2;
    switch(uVar3) {
    case 1:
      local_12 = g_9af6;
      break;
    case 2:
    case 7:
      local_12 = g_9af8;
      break;
    case 3:
    case 6:
      local_12 = g_9afa;
      break;
    case 4:
      local_12 = g_9afc;
    }
  }
  if (local_12 != -1) {
    iVar1 = param_3 * 0x24 + param_4 * 2;
    *(int *)(iVar1 + -0x6cba) = local_12;
  }
  local_12 = -1;
  uVar3 = FUN_0000_5900(1,local_e,local_a,local_c,param_1,param_2);
  if (uVar3 < 8) {
    iVar1 = uVar3 * 2;
    switch(uVar3) {
    case 1:
      local_12 = g_9afe;
      break;
    case 2:
    case 7:
      local_12 = g_9b00;
      break;
    case 3:
    case 6:
      local_12 = g_9b02;
      break;
    case 4:
      local_12 = g_9b04;
    }
  }
  if (local_12 != -1) {
    iVar1 = param_3 * 0x24 + param_4 * 2;
    *(int *)(iVar1 + -0x6a30) = local_12;
  }
  local_12 = -1;
  uVar3 = FUN_0000_5900(2,local_e,local_a,local_c,param_1,param_2);
  if (uVar3 < 8) {
    iVar1 = uVar3 * 2;
    switch(uVar3) {
    case 1:
      local_12 = g_9af6;
      break;
    case 2:
    case 7:
      local_12 = g_9af8;
      break;
    case 3:
    case 6:
      local_12 = g_9afa;
      break;
    case 4:
      local_12 = g_9afc;
    }
  }
  if (local_12 != -1) {
    iVar1 = param_3 * 0x24 + param_4 * 2;
    *(int *)(iVar1 + -0x6cb8) = local_12;
  }
  local_12 = -1;
  uVar5 = FUN_0000_5900(3,local_e,local_a,local_c,param_1,param_2);
  iVar2 = (int)((ulong)uVar5 >> 0x10);
  switch((int)uVar5) {
  case 1:
    local_12 = g_9afe;
    iVar1 = g_9afe;
    break;
  case 2:
  case 7:
    local_12 = g_9b00;
    iVar1 = g_9b00;
    break;
  case 3:
  case 6:
    local_12 = g_9b02;
    iVar1 = g_9b02;
    break;
  case 4:
    local_12 = g_9b04;
    iVar1 = g_9b04;
  }
  if (local_12 != -1) {
    iVar2 = param_4 * 2;
    *(int *)(param_3 * 0x24 + iVar2 + -0x6a54) = local_12;
    iVar1 = local_12;
  }
  return CONCAT22(iVar2,iVar1);
}


// ===== FUN_0000_5f25 @ 0000:5f25

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5f25(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x24 + param_2 * 2;
  if ((((*(int *)(iVar1 + -0x6cba) == g_9af8) && (*(int *)(iVar1 + -0x6a30) == g_9b00)
       ) && (*(int *)(iVar1 + -0x6cb8) == g_9af8)) &&
     (*(int *)(iVar1 + -0x6a54) == g_9b00)) {
    *(undefined2 *)(iVar1 + -0x6f46) = g_9b06;
  }
  if (((*(int *)(iVar1 + -0x6cba) == g_9afc) && (*(int *)(iVar1 + -0x6a30) == g_9b04))
     && ((*(int *)(iVar1 + -0x6cb8) == g_9afc && (*(int *)(iVar1 + -0x6a54) == g_9b04)
         ))) {
    *(undefined2 *)(iVar1 + -0x6f46) = g_9b08;
  }
  return;
}


// ===== FUN_0000_5f99 @ 0000:5f99

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5f99(int param_1,int param_2)

{
  FUN_0000_393b(param_1 * 7 + g_9b0c + 3,param_2 * 7 + g_9b0a + 3,0x55,0x5f9f);
  return;
}


// ===== FUN_0000_5fc6 @ 0000:5fc6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5fc6(int param_1,int param_2,undefined1 param_3,int param_4,int param_5)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x5fcc;
  local_c = param_3;
  local_b = 0;
  FUN_0000_4018(0xf,param_1 * 7 + g_9b0c + param_4,param_2 * 7 + g_9b0a + param_5,0x48
                ,0xf8,0x21,0x8f,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_601a @ 0000:601a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_601a(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_a;
  int local_6;
  int local_4;
  
  g_9858 = param_3;
  FUN_0000_2663(0xe,0xf);
  iVar1 = 0xf;
  if (param_2 == 0) {
    if (param_1 < 5) {
      iVar1 = param_1 * 2 + 3;
    }
    else {
      iVar1 = param_1 * 2 + -7;
    }
  }
  local_a = iVar1;
  if (0xd < iVar1) {
    local_a = 0xd;
  }
  g_9b0c = 0xa0 - (iVar1 * 7) / 2;
  g_9b0a = 0x56 - (local_a * 7) / 2;
  if (g_9858 != 0) {
    param_1 = 1;
  }
  switch(g_5b6e) {
  case 1:
    g_9af8 = 0xffff;
    if (1 < param_1) {
      g_9af8 = 10;
    }
    g_9b00 = 0xffff;
    if (1 < param_1) {
      g_9b00 = 0xb;
    }
    g_9af6 = 0xc;
    if ((param_1 < 3) && (g_9af6 = 0xffff, 1 < param_1)) {
      g_9af6 = 10;
    }
    g_9afe = 0xd;
    if ((param_1 < 3) && (g_9afe = 0xffff, 1 < param_1)) {
      g_9afe = 0xb;
    }
    g_9afa = 0xe;
    if ((param_1 < 3) && (g_9afa = 0xffff, 1 < param_1)) {
      g_9afa = 10;
    }
    g_9b02 = 0xf;
    if ((param_1 < 3) && (g_9b02 = 0xffff, 1 < param_1)) {
      g_9b02 = 0xb;
    }
    g_9af0 = 1;
    g_9af4 = 0xffff;
    g_9af2 = 0xffff;
    g_9342 = 6;
    g_9b06 = 6;
    g_9344 = 0xffff;
    if (1 < param_1) {
      g_9344 = 10;
    }
    g_95ce = 0xffff;
    if (1 < param_1) {
      g_95ce = 0xb;
    }
    break;
  case 2:
    g_9af8 = 0xffff;
    if (1 < param_1) {
      g_9af8 = 0x10;
    }
    g_9b00 = 0xffff;
    if (1 < param_1) {
      g_9b00 = 0x11;
    }
    g_9af6 = 0x12;
    if ((param_1 < 3) && (g_9af6 = 0xffff, 1 < param_1)) {
      g_9af6 = 0x10;
    }
    g_9afe = 0x13;
    if ((param_1 < 3) && (g_9afe = 0xffff, 1 < param_1)) {
      g_9afe = 0x11;
    }
    g_9afa = 0x14;
    if ((param_1 < 3) && (g_9afa = 0xffff, 1 < param_1)) {
      g_9afa = 0x10;
    }
    g_9b02 = 0x15;
    if ((param_1 < 3) && (g_9b02 = 0xffff, 1 < param_1)) {
      g_9b02 = 0x11;
    }
    g_9af0 = 5;
    g_9af4 = 4;
    g_9af2 = 3;
    g_9342 = 8;
    g_9b06 = 7;
    g_9344 = 0xffff;
    if (1 < param_1) {
      g_9344 = 0x16;
    }
    g_95ce = 0xffff;
    if (1 < param_1) {
      g_95ce = 0x17;
    }
    break;
  case 3:
    g_9af8 = 0xffff;
    if (1 < param_1) {
      g_9af8 = 0x10;
    }
    g_9b00 = 0xffff;
    if (1 < param_1) {
      g_9b00 = 0x11;
    }
    g_9af6 = 0x12;
    if ((param_1 < 3) && (g_9af6 = 0xffff, 1 < param_1)) {
      g_9af6 = 0x10;
    }
    g_9afe = 0x13;
    if ((param_1 < 3) && (g_9afe = 0xffff, 1 < param_1)) {
      g_9afe = 0x11;
    }
    g_9afa = 0x14;
    if ((param_1 < 3) && (g_9afa = 0xffff, 1 < param_1)) {
      g_9afa = 0x10;
    }
    g_9b02 = 0x15;
    if ((param_1 < 3) && (g_9b02 = 0xffff, 1 < param_1)) {
      g_9b02 = 0x11;
    }
    g_9af0 = 4;
    g_9af4 = 3;
    g_9af2 = 0xffff;
    g_9342 = 7;
    g_9b06 = 7;
    g_9344 = 0xffff;
    if (1 < param_1) {
      g_9344 = 0x10;
    }
    g_95ce = 0xffff;
    if (1 < param_1) {
      g_95ce = 0x11;
    }
    break;
  case 4:
    g_9af8 = 0xffff;
    if (1 < param_1) {
      g_9af8 = 0x18;
    }
    g_9b00 = 0xffff;
    if (1 < param_1) {
      g_9b00 = 0x19;
    }
    g_9af6 = 0xffff;
    if (1 < param_1) {
      g_9af6 = 0x18;
    }
    g_9afe = 0xffff;
    if (1 < param_1) {
      g_9afe = 0x19;
    }
    g_9afa = 0xffff;
    if (1 < param_1) {
      g_9afa = 0x18;
    }
    g_9b02 = 0xffff;
    if (1 < param_1) {
      g_9b02 = 0x19;
    }
    g_9af0 = 1;
    g_9af4 = 4;
    g_9af2 = 0xffff;
    g_9342 = 8;
    g_9b06 = 9;
    g_9344 = 0xffff;
    if (1 < param_1) {
      g_9344 = 0x16;
    }
    g_95ce = 0xffff;
    if (1 < param_1) {
      g_95ce = 0x17;
    }
    break;
  case 5:
    g_9af8 = 0xffff;
    if (1 < param_1) {
      g_9af8 = 0x18;
    }
    g_9b00 = 0xffff;
    if (1 < param_1) {
      g_9b00 = 0x19;
    }
    g_9af6 = 0xffff;
    if (1 < param_1) {
      g_9af6 = 0x18;
    }
    g_9afe = 0xffff;
    if (1 < param_1) {
      g_9afe = 0x19;
    }
    g_9afa = 0xffff;
    if (1 < param_1) {
      g_9afa = 0x18;
    }
    g_9b02 = 0xffff;
    if (1 < param_1) {
      g_9b02 = 0x19;
    }
    g_9af0 = 1;
    g_9af4 = 4;
    g_9af2 = 0xffff;
    g_9342 = 9;
    g_9b06 = 9;
    g_9344 = 0xffff;
    if (1 < param_1) {
      g_9344 = 0x18;
    }
    g_95ce = 0xffff;
    if (1 < param_1) {
      g_95ce = 0x19;
    }
    break;
  case 6:
    g_9af8 = 0xffff;
    if (1 < param_1) {
      g_9af8 = 0x10;
    }
    g_9b00 = 0xffff;
    if (1 < param_1) {
      g_9b00 = 0x11;
    }
    g_9af6 = 0x12;
    if ((param_1 < 3) && (g_9af6 = 0xffff, 1 < param_1)) {
      g_9af6 = 0x10;
    }
    g_9afe = 0x13;
    if ((param_1 < 3) && (g_9afe = 0xffff, 1 < param_1)) {
      g_9afe = 0x11;
    }
    g_9afa = 0x14;
    if ((param_1 < 3) && (g_9afa = 0xffff, 1 < param_1)) {
      g_9afa = 0x10;
    }
    g_9b02 = 0x15;
    if ((param_1 < 3) && (g_9b02 = 0xffff, 1 < param_1)) {
      g_9b02 = 0x11;
    }
    g_9af0 = 5;
    g_9af4 = 4;
    g_9af2 = 2;
    g_9342 = 7;
    g_9b06 = 7;
    g_9344 = 0xffff;
    g_95ce = 0xffff;
  }
  g_9aea = 2;
  g_9b08 = 8;
  g_9afc = 0xffff;
  if (1 < param_1) {
    g_9afc = 0x16;
  }
  g_9b04 = 0xffff;
  if (1 < param_1) {
    g_9b04 = 0x17;
  }
  g_9ae6 = g_9af0;
  g_9ae8 = g_9af0;
  g_9aec = g_9af0;
  g_9aee = g_9af0;
  g_9ae4 = g_9af0;
  g_9ae2 = g_9af0;
  if (3 < param_1) {
    g_9ae2 = 0x1a;
    g_9ae4 = 0x1b;
    g_9aee = 0x1c;
    g_9aec = 0x1e;
    g_9ae8 = 0x1d;
    g_9ae6 = 0x1f;
  }
  for (local_4 = 0; local_4 <= iVar1 + 1; local_4 = local_4 + 1) {
    for (local_6 = 0; local_6 <= local_a + 1; local_6 = local_6 + 1) {
      iVar3 = local_4 * 0x24 + local_6 * 2;
      *(undefined2 *)(iVar3 + -0x6f46) = g_9af0;
      *(undefined2 *)(iVar3 + -0x6cba) = 0xffff;
      *(undefined2 *)(iVar3 + -0x6a30) = 0xffff;
    }
  }
  FUN_0000_3948(g_9b0c,g_9b0a,iVar1 * 7 + g_9b0c + -1,
                local_a * 7 + g_9b0a + -1,0);
  for (local_6 = 1; local_6 <= local_a; local_6 = local_6 + 1) {
    for (local_4 = 1; local_4 <= iVar1; local_4 = local_4 + 1) {
      if ((g_9858 == 0) && ((param_2 != 0 || (param_1 < 5)))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      FUN_0000_5a07((g_8f46 + local_4 + -1) - iVar1 / 2,
                    (g_8f44 - (local_6 + -1)) + local_a / 2,local_4,local_6,uVar2);
    }
  }
  if (1 < param_1) {
    for (local_6 = 1; local_6 <= local_a; local_6 = local_6 + 1) {
      for (local_4 = 1; local_4 <= iVar1; local_4 = local_4 + 1) {
        FUN_0000_5f25(local_4,local_6);
      }
    }
  }
  for (local_6 = 1; local_6 <= local_a; local_6 = local_6 + 1) {
    for (local_4 = 1; local_4 <= iVar1; local_4 = local_4 + 1) {
      iVar3 = local_4 * 0x24 + local_6 * 2;
      if (*(int *)(iVar3 + -0x6f46) != -1) {
        FUN_0000_5fc6(local_4 + -1,local_6 + -1,*(undefined2 *)(iVar3 + -0x6f46),0,0);
      }
    }
  }
  for (local_6 = 0; local_6 <= local_a + 1; local_6 = local_6 + 1) {
    for (local_4 = 0; local_4 <= iVar1 + 1; local_4 = local_4 + 1) {
      iVar3 = local_4 * 0x24 + local_6 * 2;
      if (*(int *)(iVar3 + -0x6cba) != -1) {
        FUN_0000_5fc6(local_4 + -1,local_6 + -1,*(undefined2 *)(iVar3 + -0x6cba),0xffff,0xffff);
      }
      iVar3 = local_4 * 0x24 + local_6 * 2;
      if (*(int *)(iVar3 + -0x6a30) != -1) {
        FUN_0000_5fc6(local_4 + -1,local_6 + -1,*(undefined2 *)(iVar3 + -0x6a30),0xffff,0xffff);
      }
    }
  }
  if (g_9858 != 0) {
    for (local_6 = 0; local_6 <= local_a; local_6 = local_6 + 1) {
      for (local_4 = 0; local_4 <= iVar1; local_4 = local_4 + 1) {
        if (*(int *)(local_4 * 0x24 + local_6 * 2 + -0x67a6) == 1) {
          FUN_0000_5f99(local_4 + -1,local_6 + -1);
        }
      }
    }
  }
  FUN_0000_0c03(g_9b0c,g_9b0a,iVar1 * 7 + g_9b0c + -1,
                local_a * 7 + g_9b0a + -1);
  FUN_0000_3921(0x48,0x21,0xf8,0x8d);
  FUN_0000_3c5e();
  uVar4 = FUN_0000_396f((iVar1 / 2) * 7 + g_9b0c,(local_a / 2) * 7 + g_9b0a,
                        (iVar1 / 2) * 7 + g_9b0c + 7,(local_a / 2) * 7 + g_9b0a + 7);
  while (iVar3 = FUN_0000_0b36(uVar4), iVar3 == 0) {
    FUN_0000_5fc6(iVar1 / 2,local_a / 2,g_82ee + 0x20,0,0);
    FUN_0000_3921((iVar1 / 2) * 7 + g_9b0c,(local_a / 2) * 7 + g_9b0a,
                  (iVar1 / 2) * 7 + g_9b0c + 7,(local_a / 2) * 7 + g_9b0a + 7);
    FUN_0000_34d0(300);
    FUN_0000_3996(uVar4,0);
    FUN_0000_3921((iVar1 / 2) * 7 + g_9b0c,(local_a / 2) * 7 + g_9b0a,
                  (iVar1 / 2) * 7 + g_9b0c + 7,(local_a / 2) * 7 + g_9b0a + 7);
    FUN_0000_34d0(300);
  }
  FUN_0000_3996(uVar4,1);
  FUN_0000_1171(0xf);
  return;
}


// ===== FUN_0000_6952 @ 0000:6952

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6952(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x6958;
  FUN_0000_3996(g_8d0e,g_8d10,0);
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(0xe,0x37,0x9a,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_69a2 @ 0000:69a2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_69a2(undefined2 param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined2 uVar3;
  
  uVar3 = 0x69a8;
  FUN_0000_386a(0x55,0);
  iVar1 = FUN_0000_38ca(param_1,2);
  iVar1 = 0xa0 - (iVar1 + 1) / 2;
  FUN_0000_3850(iVar1,0x9e,iVar1,uVar3);
  FUN_0000_3895(param_1,2);
  sVar2 = strlen(param_2);
  if (0 < (int)sVar2) {
    iVar1 = FUN_0000_38ca(param_2,2);
    FUN_0000_3850(0xa0 - (iVar1 + 1) / 2,0xaa);
    FUN_0000_3895(param_2,2);
    sVar2 = strlen(param_3);
    if (0 < (int)sVar2) {
      iVar1 = FUN_0000_38ca(param_3,2);
      FUN_0000_3850(0xa0 - (iVar1 + 1) / 2,0xb6);
      FUN_0000_3895(param_3,2);
    }
  }
  FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
  iVar1 = g_905a;
  if (g_598c != '\0') {
    iVar1 = g_905a << 1;
  }
  FUN_0000_530a(iVar1);
  FUN_0000_6952();
  return;
}


// ===== FUN_0000_6aa4 @ 0000:6aa4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6aa4(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_fc [80];
  undefined1 local_ac [80];
  undefined1 local_5c [80];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6aaa;
  local_6 = 0;
  local_8 = 0;
  local_a = 0;
  switch(param_1) {
  case 7:
    local_a = 0x19;
  case 6:
    local_a = local_a + 0x19;
  case 5:
    local_8 = 0x19;
    local_a = local_a + 0x19;
  case 4:
    local_8 = local_8 + 0x19;
    local_a = local_a + 0x19;
  case 3:
    local_6 = 0x19;
    local_8 = local_8 + 0x19;
  case 2:
    local_6 = local_6 + 0x19;
    local_8 = local_8 + 0x19;
  case 1:
    local_6 = local_6 + 0x32;
  default:
    FUN_0000_1171(2);
    FUN_0000_2663(0,0xe);
    uVar2 = FUN_0000_396f(0x37,0x92,0x109,0xc6);
    g_8d10 = (undefined2)((ulong)uVar2 >> 0x10);
    g_8d0e = (undefined2)uVar2;
    FUN_0000_6952();
    local_c = 0;
    local_4 = 0;
    do {
      if ((*(byte *)(local_4 * 0x26 + -0x7b14) < 0x19) &&
         (((iVar1 = random(100), iVar1 < local_a ||
           ((*(char *)((uint)*(byte *)(local_4 * 0x26 + -0x7b14) * 4 + -0x7687) == g_830c &&
            (iVar1 = random(100), iVar1 < local_8)))) ||
          ((*(byte *)(local_4 * 0x26 + -0x7b13) == g_8f3e &&
           (iVar1 = random(100), iVar1 < local_6)))))) {
        local_c = 1;
        FUN_0000_0582(local_4 + 0x6a4,local_5c);
        local_ac[0] = 0;
        local_fc[0] = 0;
        if ((*(char *)(local_4 * 0x26 + -0x7b00) == '\0') ||
           ((local_4 == 4 && (iVar1 = FUN_0000_3cbb(0x8e64,0x40), iVar1 != 0)))) {
          FUN_0000_0582(0x1e7,local_ac);
        }
        else {
          FUN_0000_0582(0x1e5,local_ac);
          FUN_0000_0582(*(byte *)(local_4 * 0x26 + -0x7b14) + 0x6ea,local_fc);
        }
        FUN_0000_69a2(local_5c,local_ac,local_fc);
      }
      local_4 = local_4 + 1;
    } while (local_4 < 0x14);
    if (local_c == 0) {
      FUN_0000_0582(0x1e6,local_5c);
      FUN_0000_69a2(local_5c,0x9098,0x9099);
    }
    FUN_0000_3996(g_8d0e,g_8d10,1);
    FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
    FUN_0000_1171(0xe);
    FUN_0000_2663(3,2);
    return;
  }
}


// ===== FUN_0000_6cc6 @ 0000:6cc6

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_6cc6(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_6d16 @ 0000:6d16

/* WARNING: Function: __enter replaced with injection: enter_helper */

void FUN_0000_6d16(int param_1,int param_2,int param_3,int param_4)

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
  int iStack_a;
  int iStack_8;
  int iStack_6;
  int iStack_4;
  
  if (param_2 != 0xc) {
    if (param_2 == 0x11) {
      iStack_4 = (uint)*(byte *)(param_4 * 0x248 + 0x5d5d) + param_3 * -0x19;
      if (iStack_4 < 0) {
        iStack_4 = 0;
      }
      *(undefined1 *)(param_4 * 0x248 + 0x5d5d) = (undefined1)iStack_4;
      return;
    }
    if (param_2 != 0x13) {
      if (param_2 == 0x19) {
        if ((int)(0x12 - (uint)*(byte *)(param_4 * 0x248 + 0x5d67)) < param_3 * 3) {
          *(undefined1 *)(param_4 * 0x248 + 0x5d60) = 0;
          return;
        }
        return;
      }
      if (param_2 == 0x21) {
        param_4 = param_4 * 0x248;
        iStack_4 = (uint)*(byte *)(param_4 + 0x5e32) - param_3;
        if (iStack_4 < 1) {
          iStack_4 = 0;
          *(undefined1 *)(param_4 + 0x5d5f) = 0;
        }
        *(undefined1 *)(param_4 + 0x5e32) = (undefined1)iStack_4;
        iStack_4 = (uint)*(byte *)(param_4 + 0x5d5f) + param_3 * -5;
        if (iStack_4 < 1) {
          iStack_4 = 0;
          *(undefined1 *)(param_4 + 0x5e32) = 0;
        }
        *(undefined1 *)(param_4 + 0x5d5f) = (undefined1)iStack_4;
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
      if (param_2 == 0x2f) {
        FUN_0000_572f(param_3);
        return;
      }
      if (param_2 == 0x31) {
        g_82f6 = g_82f6 + param_3 * 0x32;
        g_82f8 = FUN_0000_6cc6((param_3 + -1) / 2 + 1,g_82f8,0);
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
        param_4 = param_4 * 0x248;
        if ((int)(uint)*(byte *)(param_4 + 0x5d67) < iVar4) {
          *(undefined1 *)(param_4 + 0x5e2f) = 3;
          *(undefined2 *)(param_4 + 0x5c0c) = 0;
          *(undefined2 *)(param_4 + 0x5c10) = 0;
          return;
        }
        *(undefined1 *)(param_4 + 0x5e2f) = 0;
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
        return;
      }
      if (param_2 == 0x3f) {
        g_82fe = g_82fe + param_3 * 0x32;
        g_8300 = FUN_0000_6cc6(param_3 * 5 + 0x46,g_8300,0);
        return;
      }
      if (param_2 == 0x42) {
        for (iStack_4 = 0; iStack_4 < g_69c8; iStack_4 = iStack_4 + 1) {
          iStack_6 = (uint)*(byte *)(param_4 * 0x248 + 0x5d5c) - (param_3 * param_3 + 4);
          if (iStack_6 < 0) {
            iStack_6 = 0;
          }
          *(undefined1 *)(param_4 * 0x248 + 0x5d5c) = (undefined1)iStack_6;
        }
        return;
      }
      if (param_2 == 0x45) {
        iStack_4 = (uint)*(byte *)(param_4 * 0x248 + 0x5d61) + param_3 * -0x19;
        if (iStack_4 < 0) {
          iStack_4 = 0;
        }
        *(undefined1 *)(param_4 * 0x248 + 0x5d61) = (undefined1)iStack_4;
        return;
      }
      if (param_2 == 0x48) {
        FUN_0000_601a(param_3,0,0);
        return;
      }
      if (param_2 == 0x4b) {
        FUN_0000_601a(param_3,0,1);
        return;
      }
      if (param_2 == 0x4d) {
        FUN_0000_6aa4(param_3);
        return;
      }
      if (param_2 != 0x4e) {
        if (param_2 == 0x52) {
          g_82f2 = g_82f2 + param_3 * 0x23;
          g_82f4 = FUN_0000_6cc6((param_3 + -1) / 2 + 1,g_82f4,0);
          return;
        }
        if (param_2 == 0x54) {
          g_82fa = g_82fa + param_3 * 0x32;
          g_82fc = FUN_0000_6cc6(param_3 * 5,g_82fc,0);
          return;
        }
        if (param_2 != 0x58) {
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
              return;
            }
            return;
          }
          if (param_2 == 0x61) {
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
          if (param_2 == 0x62) {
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
          if (param_2 != 99) {
            return;
          }
          iStack_4 = 1;
          iStack_8 = 10;
          iStack_a = 0;
          do {
            if (iStack_8 <= (int)(uint)*(byte *)(param_1 * 0x248 + 0x5d86)) {
              iStack_4 = iStack_4 + 1;
            }
            iStack_8 = iStack_8 * 2 + 10;
            iStack_a = iStack_a + 1;
          } while (iStack_a < 3);
          FUN_0000_601a(iStack_4,1,0);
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
  }
  return;
}


// ===== FUN_0000_73d4 @ 0000:73d4

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_73d4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint local_a;
  
  local_a = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
  while( true ) {
    iVar2 = FUN_0000_51e2(g_8f42,g_8f40,g_8f3e,local_a);
    if (iVar2 == -1) {
      return 0;
    }
    if (((*(char *)(g_0e12 + iVar2 + 0x5a0) == '\x13') &&
        (iVar4 = iVar2 * 2,
        *(int *)(param_1 * 0x248 + param_2 * 0x78 + param_3 * 0xc + 0x5c34) ==
        *(int *)(g_0e12 + iVar4))) &&
       ((*(int *)(g_0e12 + iVar4 + 0x1e0) == 0 ||
        ((*(uint *)(g_0e12 + iVar4 + 0x1e0) & 1 << ((byte)g_82ee & 0x1f)) != 0))))
    break;
    if (((*(char *)(g_0e12 + iVar2 + 0x5a0) == '\a') &&
        ((iVar4 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar2 * 2 + 0x3c0),
                                g_82ee << 1,2), iVar4 == 1 ||
         (iVar4 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar2 * 2 + 0x3c0),
                                g_82ee << 1,2), iVar4 == 2)))) &&
       (*(int *)(param_1 * 0x248 + param_2 * 0x78 + param_3 * 0xc + 0x5c34) ==
        *(int *)(g_0e12 + iVar2 * 2 + 0x1e0))) {
      FUN_0000_54fe(iVar2);
      g_90b6 = 0x841;
      g_90b8 = 0;
      return 1;
    }
    local_a = iVar2 + 1;
  }
  uVar3 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar4 + 0x3c0),0,8);
  FUN_0000_3c88(g_830c * 0x10 + -0x72ec,uVar3,0);
  iVar4 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar2 * 2 + 0x3c0),8,8);
  if (iVar4 != 0) {
    FUN_0000_3c88(g_830c * 0x10 + -0x72ec,iVar4,1);
  }
  if (*(char *)(g_0e12 + iVar2 + 0xa50) != '\0') {
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
    bVar1 = *(byte *)(g_0e12 + iVar2 + 0xa50);
    if (((bVar1 < 5) || (bVar1 == 8)) || (bVar1 == 9)) {
      FUN_0000_0827(bVar1);
    }
    else {
      FUN_0000_27f1(bVar1);
      FUN_0000_0827(0x10);
      FUN_0000_270d(0x10);
      g_598e = 0xffff;
    }
  }
  g_8d12 = iVar2 + 1;
  return 1;
}


// ===== FUN_0000_75ef @ 0000:75ef

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_75ef(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_e;
  undefined1 local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x75f5;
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


// ===== FUN_0000_766e @ 0000:766e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_766e(int param_1)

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


// ===== FUN_0000_76c9 @ 0000:76c9

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_76c9(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x76cf;
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(byte *)(iVar3 * 6 + 0x620) == param_2) {
      iVar1 = FUN_0000_3cbb(param_1 * 0x248 + 0x5e12,iVar3,iVar2,iVar3,uVar4);
      if (iVar1 != 0) {
        FUN_0000_0582(iVar3 + 4000,iVar2 * 0x14 + 0xe38);
        *(int *)(iVar2 * 2 + -0x64f2) = iVar3;
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x66);
  return iVar2;
}


// ===== FUN_0000_773a @ 0000:773a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_773a(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x7740;
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(1,0x32,0x73,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_7778 @ 0000:7778

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7778(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  
  uVar1 = 0x777e;
  FUN_0000_3850(param_3 * 10 + param_1 + -1,param_2,0x777e);
  FUN_0000_3877((param_4 != 0) + '\x10',7);
  FUN_0000_3850(param_3 * 10 + param_1,param_2,uVar1);
  FUN_0000_386a(0,0);
  FUN_0000_3877(param_3 + 1U & 0xff,2);
  if ((param_3 == 0) && (param_4 == 0)) {
    FUN_0000_3948(param_1 + -1,param_2,param_1 + -1,param_2 + 8,0xc2);
  }
  return;
}


// ===== FUN_0000_7804 @ 0000:7804

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7804(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_0ddf(param_1,param_2,param_1 + 0x14,param_2 + 6,0x780a);
  FUN_0000_3948(param_1,param_2,param_1 + 0x14,param_2 + 6,*(undefined2 *)(param_3 * 4 + 8));
  FUN_0000_3850(param_1 + 2,param_2 + 1);
  if ((param_4 < 1) || (param_5 < param_4)) {
    FUN_0000_386a(0,0);
    FUN_0000_3895(0x909a,0);
  }
  else {
    FUN_0000_386a(1,0);
    FUN_0000_032e(param_4,3,0);
  }
  return;
}


// ===== FUN_0000_78a5 @ 0000:78a5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_78a5(int param_1)

{
  size_t sVar1;
  undefined2 uVar2;
  char local_e [10];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x78ab;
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


// ===== FUN_0000_793e @ 0000:793e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_793e(undefined2 param_1,undefined2 param_2)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_9b5e >> 0xf <= g_9094) &&
     (((int)g_9b5e >> 0xf != g_9094 || (g_9b5e <= g_9092)))) {
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_773a(0x7944);
    FUN_0000_78a5(param_1);
    FUN_0000_766e(param_2);
    FUN_0000_75ef(0x32,0x73,1);
    FUN_0000_3921(0x32,0x73,0x93,0xc5);
  }
  return;
}


// ===== FUN_0000_79cf @ 0000:79cf

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_79cf(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int local_46;
  int local_44;
  int local_42;
  int local_40;
  int local_3e;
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
  
  uStack_2 = 0x79d5;
  local_4 = 0;
  do {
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
  uVar1 = FUN_0000_12ca(0x31,0x72,0x10e,0xc6,0x909e);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c);
  FUN_0000_0ce1(0x95,local_8,local_a,local_c);
  FUN_0000_773a();
  FUN_0000_78a5(param_1);
  FUN_0000_75ef(0x32,0x73,1);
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
    FUN_0000_7778(local_e + 0xc,local_8 + 0x14,local_4,local_4 == 0);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_44 = 0;
  FUN_0000_7804(local_e + 0x5e,local_8 + 0x15,0,0,0);
  local_46 = FUN_0000_76c9(param_1,0);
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
  g_9b5e = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_1e = 1;
  do {
    FUN_0000_793e(param_1,local_44);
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
              local_3e = *(int *)(local_24 * 2 + -0x64f2);
              FUN_0000_0fde(local_e + 6,local_8 + 0x22,0xf,7,local_1a,local_24,local_26);
              local_42 = clamp(*(int *)(param_1 * 0x248 + 0x5c18) -
                               (uint)*(byte *)(local_3e * 6 + 0x621),0,6);
              local_4 = (uint)*(byte *)(local_3e * 6 + 0x622) * (local_42 + 1);
              if (param_4 == 0) {
                iVar3 = 999;
              }
              else {
                iVar3 = *(int *)(param_1 * 0x248 + local_44 * 4 + 0x5c1c);
                if (local_4 <= iVar3) {
                  iVar3 = local_4;
                }
              }
              FUN_0000_7804(local_e + 0x5e,local_8 + 0x15,local_44,
                            (uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1),iVar3);
              FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
              FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
            }
          }
          else {
            local_44 = local_1c + -0xc;
            local_3e = -1;
            local_46 = FUN_0000_76c9(param_1,local_44);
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
            FUN_0000_7804(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
            FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
            FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
          }
        }
        else {
          FUN_0000_7778(local_e + 0xc,local_8 + 0x14,local_40,0);
          iVar3 = local_1c;
          local_40 = local_1c + -5;
          FUN_0000_7778(local_e + 0xc,local_8 + 0x14,local_40,1);
          if (local_3e < 0) {
            FUN_0000_7804(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
          }
          else {
            local_42 = clamp(*(int *)(param_1 * 0x248 + 0x5c18) -
                             (uint)*(byte *)(local_3e * 6 + 0x621),0,6);
            local_4 = (uint)*(byte *)(local_3e * 6 + 0x622) * (local_42 + 1);
            if (param_4 == 0) {
              iVar2 = 999;
            }
            else {
              iVar2 = *(int *)(param_1 * 0x248 + local_44 * 4 + 0x5c1c);
              if (local_4 <= iVar2) {
                iVar2 = local_4;
              }
            }
            FUN_0000_7804(local_e + 0x5e,local_8 + 0x15,local_44,
                          (uint)*(byte *)(local_3e * 6 + 0x622) * (iVar3 + -4),iVar2);
          }
          FUN_0000_3921(local_e + 0xb,local_8 + 0x14,local_e + 0x56,local_8 + 0x1c);
          FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
        }
      }
    }
  } while (local_1e != 0);
  FUN_0000_14a0(uVar1,1);
  FUN_0000_3921(local_6 + -1,local_8 + -1,local_a + 1,local_c + 1);
  g_904e = local_40 * 0x100 + local_3e + 0x100;
  return g_9050;
}


// ===== FUN_0000_8676 @ 0000:8676

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_8676(int param_1)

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
        if (iVar1 != 0) goto LAB_0000_86da;
      }
      if (*local_6 == g_830c) {
        local_a = local_4;
      }
      else {
        local_8 = local_4;
      }
    }
LAB_0000_86da:
    local_6 = local_6 + 8;
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_8702 @ 0000:8702

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8702(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  
  uVar4 = 0x8708;
  iVar2 = FUN_0000_8676(0);
  iVar1 = g_5910;
  if (iVar2 == -1) {
    if (g_5910 < 0x7f) {
      iVar1 = g_5910 + 1;
      iVar2 = g_5910;
    }
    else {
      iVar2 = FUN_0000_8676(1);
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


// ===== FUN_0000_87d3 @ 0000:87d3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_87d3(undefined2 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char local_16 [20];
  undefined2 uStack_2;
  
  uStack_2 = 0x87d9;
  uVar2 = FUN_0000_396f(param_3 + -1,param_2 * param_6 + param_4 + -1,param_5 * 6 + param_3 + 1,
                        param_2 * param_6 + param_4 + 0xb);
  FUN_0000_0582(param_1,local_16,uVar2);
  FUN_0000_0d2a(param_3,param_2 * param_6 + param_4,param_5 * 6 + param_3,
                param_2 * param_6 + param_4 + 8,0);
  iVar1 = param_2 * param_6 + param_4 + 2;
  sVar3 = strlen(local_16);
  FUN_0000_3850(((param_5 - (int)sVar3) * 6) / 2 + param_3 + 1,iVar1);
  FUN_0000_386a(0x1a,0xc0);
  FUN_0000_3895(local_16,0);
  FUN_0000_3921(param_3,param_2 * param_6 + param_4,param_5 * 6 + param_3,
                param_2 * param_6 + param_4 + 8);
  FUN_0000_3996(uVar2,1);
  return;
}


// ===== FUN_0000_88d0 @ 0000:88d0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_88d0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x88d6;
  for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
    if (param_5 + iVar2 == param_6) {
      FUN_0000_3948(param_1 + 0x1c,iVar2 * 0xe + param_2 + 1,param_3 * 6 + param_1 + 2,
                    iVar2 * 0xe + param_2 + 0xd,1);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xb4;
    }
    FUN_0000_3850(param_1 + 2,iVar2 * 0xe + param_2 + 1,uVar1,iVar2,uVar3);
    if (*(int *)((param_5 + iVar2) * 2 + -0x64a0) != 0) {
      FUN_0000_3877(99,4);
    }
    FUN_0000_3850(param_1 + 0xf,iVar2 * 0xe + param_2 + 1,uVar1,iVar2,uVar3);
    FUN_0000_3877(*(undefined1 *)((param_5 + iVar2) * 2 + -0x6478),4);
    FUN_0000_5252((param_5 + iVar2) * 0x16 + -0x6450,param_1 + 0x1d,iVar2 * 0xe + param_2 + 2,uVar1)
    ;
    if (0 < *(int *)((param_5 + iVar2) * 2 + -0x6298)) {
      FUN_0000_3850(param_1 + 0x47,iVar2 * 0xe + param_2 + 8);
      if (param_5 + iVar2 != param_6) {
        uVar1 = 2;
      }
      FUN_0000_386a(uVar1,0);
      FUN_0000_032e(*(undefined2 *)((param_5 + iVar2) * 2 + -0x6298),3,0);
    }
  }
  return;
}


// ===== FUN_0000_8a32 @ 0000:8a32

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8a32(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6,
             undefined2 param_7)

{
  FUN_0000_0ddf(param_1,param_2,param_3 * 6 + param_1 + 2,param_4 * 6 + param_2,0x8a38);
  FUN_0000_88d0(param_1,param_2,param_3,param_7,param_5,param_6);
  return;
}


// ===== FUN_0000_8a73 @ 0000:8a73

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_8a73(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined1 local_38 [20];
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
  int local_10;
  undefined1 local_e [2];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8a79;
  g_904e = 0xffff;
  local_6 = 0x37;
  local_8 = 0x8f;
  local_a = 0x108;
  local_c = 0xc5;
  local_14 = 0x16;
  local_24 = 3;
  if (param_5 < 3) {
    local_24 = param_5;
  }
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90a4);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c,uVar1);
  if (param_2 == 0) {
    FUN_0000_43ab(local_38,param_6);
  }
  else {
    FUN_0000_0582(param_1,local_38);
  }
  FUN_0000_1108(local_6 + 8,local_8 + 7,0xc,1,param_2,local_38);
  FUN_0000_0582(param_1 + 1,local_38);
  FUN_0000_1108(local_6 + 8,local_8 + 0x17,0xc,1,param_3,local_38);
  FUN_0000_0582(param_1 + 2,local_38);
  FUN_0000_1108(local_6 + 8,local_8 + 0x27,0xc,1,param_4,local_38);
  local_18 = 0;
  local_22 = -1;
  FUN_0000_8a32(local_6 + 0x5d,local_8 + 6,0xf,7,0,0xffff,local_24);
  local_12 = 0;
  FUN_0000_101f(local_6 + 0xc1,local_8 + 6,8,7,0);
  FUN_0000_0aed(0,local_6 + 0xc1,local_8 + local_12 + 0xe,local_6 + 0xc9,local_8 + local_12 + 0x12,0
                ,0);
  FUN_0000_0aed(1,local_6 + 0xc1,local_8 + 6,local_6 + 0xc9,local_8 + 0xc,9,0);
  FUN_0000_0aed(2,local_6 + 0xc1,local_8 + 0x2a,local_6 + 0xc9,local_8 + 0x30,0xb,0);
  FUN_0000_0aed(3,local_6 + 8,local_8 + 7,local_6 + 0x50,local_8 + 0xf,0x55,0xd);
  FUN_0000_0aed(4,local_6 + 8,local_8 + 0x17,local_6 + 0x50,local_8 + 0x1f,0x44,0);
  FUN_0000_0aed(5,local_6 + 8,local_8 + 0x27,local_6 + 0x50,local_8 + 0x2f,0x1b,0);
  local_20 = 3;
  if (param_5 < 3) {
    local_20 = param_5;
  }
  for (local_4 = 0; local_4 < local_20; local_4 = local_4 + 1) {
    FUN_0000_0aed(local_4 + 6,local_6 + 0x5d,local_4 * 0xe + local_8 + 7,local_6 + 0xb9,
                  local_4 * 0xe + local_8 + 0x13,0,0);
  }
  FUN_0000_0aed(local_20 + 6,0xffff,0,0,0,0,0);
  FUN_0000_3921(local_6 + -1,local_8 + -1,local_a + 1,local_c + 1);
  local_1c = 1;
  do {
    local_1a = FUN_0000_0954(0x59fe);
    local_1a = local_1a + -1;
    if (g_59fc != 0) {
      if (local_18 <= local_22) {
        local_22 = local_22 + 1;
      }
      if (((local_22 == -1) || (local_22 < local_18)) || (local_18 + local_20 + -1 < local_22)) {
        local_22 = local_18;
      }
      g_5b3e = 1;
      local_1a = (local_22 - local_18) + 6;
    }
    if (g_5b3e == 1) {
      switch(local_1a) {
      case 0:
        FUN_0000_409a(local_e,&local_10);
        local_16 = clamp(local_10 - (local_8 + local_12 + 0xe),0,4);
        do {
          local_1e = FUN_0000_409a(local_e,&local_10);
          local_12 = clamp((local_10 - (local_8 + 0xe)) - local_16,0,local_14);
          if (3 < param_5) {
            local_18 = (local_12 * 100) / ((local_14 * 100 + 100) / (param_5 + -2));
          }
          FUN_0000_8a32(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
          FUN_0000_101f(local_6 + 0xc1,local_8 + 6,8,7,local_12);
          FUN_0000_0aed(0,local_6 + 0xc1,local_8 + local_12 + 0xe,local_6 + 0xc9,
                        local_8 + local_12 + 0x12,0,0);
          FUN_0000_3921(local_6 + 0x5d,local_8 + 6,local_6 + 0xc9,local_8 + 0x30);
        } while (local_1e != 0);
        break;
      case 1:
      case 2:
        if (local_1a == 1) {
          FUN_0000_0eff(local_6 + 0xc1,local_8 + 6,local_6 + 0xc9,local_8 + 0xc,1);
          if (0 < local_18) {
            local_18 = local_18 + -1;
          }
        }
        else {
          FUN_0000_0eff(local_6 + 0xc1,local_8 + 0x2a,local_6 + 0xc9,local_8 + 0x30,1);
          if (local_18 < param_5 + -3) {
            local_18 = local_18 + 1;
          }
        }
        if (3 < param_5) {
          local_12 = clamp((((local_14 * 100 + 100) / (param_5 + -3)) * local_18) / 100,0,local_14);
        }
        FUN_0000_8a32(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
        FUN_0000_101f(local_6 + 0xc1,local_8 + 6,8,7,local_12);
        FUN_0000_0aed(0,local_6 + 0xc1,local_8 + local_12 + 0xe,local_6 + 0xc9,
                      local_8 + local_12 + 0x12,0,0);
        FUN_0000_3921(local_6 + 0x5d,local_8 + 6,local_6 + 0xc9,local_8 + 0x30);
        break;
      case 3:
        if (param_2 != 0) {
          FUN_0000_0ea6(local_6 + 8,local_8 + 7,0xc,1,1);
          FUN_0000_0ea6(local_6 + 8,local_8 + 7,0xc,1,0);
          g_9050 = 0;
          local_1c = 0;
        }
        break;
      case 4:
        if (param_3 != 0) {
          FUN_0000_0ea6(local_6 + 8,local_8 + 0x17,0xc,1,1);
          FUN_0000_0ea6(local_6 + 8,local_8 + 0x17,0xc,1,0);
          g_9050 = 1;
          local_1c = 0;
        }
        break;
      case 5:
        if (param_4 != 0) {
          FUN_0000_0ea6(local_6 + 8,local_8 + 0x27,0xc,1,1);
          FUN_0000_0ea6(local_6 + 8,local_8 + 0x27,0xc,1,0);
          g_9050 = 2;
          local_1c = 0;
        }
        break;
      default:
        local_22 = local_18 + local_1a + -6;
        FUN_0000_8a32(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
        FUN_0000_3921(local_6 + 0x5d,local_8 + 6,local_6 + 0xb9,local_8 + 0x30);
      }
    }
  } while (local_1c != 0);
  FUN_0000_14a0(uVar1,1);
  g_904e = local_22;
  return g_9050;
}


// ===== FUN_0000_91c3 @ 0000:91c3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_91c3(int param_1)

{
  int iVar1;
  int local_96;
  int aiStack_94 [30];
  int local_58;
  int local_56;
  int local_54;
  int local_52;
  int local_50;
  undefined1 local_4e [30];
  int local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;
  byte local_15;
  char local_f;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x91c9;
  g_9b5e = 5;
  local_96 = 0;
  local_52 = 0;
  do {
    local_54 = 0;
    do {
      iVar1 = param_1 * 0x248 + local_52 * 0x78 + local_54 * 0xc;
      if (0 < *(int *)(iVar1 + 0x5c34)) {
        FUN_0000_0683(1,local_4e,*(undefined2 *)(iVar1 + 0x5c34),0);
        if ((*(byte *)(param_1 * 0x248 + local_52 * 0x78 + local_54 * 0xc + 0x5c3b) & 0x80) == 0) {
          FUN_0000_0582(local_15 + 6000,local_96 * 0x16 + -0x6450);
        }
        else {
          FUN_0000_43ab(local_96 * 0x16 + -0x6450,local_4e);
        }
        *(uint *)(local_96 * 2 + -0x6478) = (uint)local_15;
        *(int *)(local_96 * 2 + -0x64a0) = local_52;
        if (*(char *)(*(byte *)(param_1 * 0x248 + local_52 * 0x78 + local_54 * 0xc + 0x5c38) + 0x60e
                     ) == '\x01') {
          *(uint *)(local_96 * 2 + -0x6298) =
               (uint)*(byte *)(param_1 * 0x248 + local_52 * 0x78 + local_54 * 0xc + 0x5c3a);
        }
        else {
          *(undefined2 *)(local_96 * 2 + -0x6298) = 0;
        }
        aiStack_94[local_96] = local_52 * 0x100 + local_54;
        local_96 = local_96 + 1;
      }
      local_54 = local_54 + 1;
    } while (local_54 < 10);
    local_52 = local_52 + 1;
  } while (local_52 < 2);
  if (local_96 == 0) {
    return;
  }
  local_50 = FUN_0000_8a73(0x7ee,1,1,1,local_96,0x90aa);
  local_4 = g_904e;
  if ((local_50 == 2) || (g_904e == -1)) {
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
    return;
  }
  local_52 = aiStack_94[g_904e] / 0x100;
  local_54 = aiStack_94[g_904e] % 0x100;
  FUN_0000_87d3(local_50 + 0x7ee,local_50,0x3f,0x96,0xc,0x10);
  local_6 = *(int *)(param_1 * 0x248 + local_52 * 0x78 + local_54 * 0xc + 0x5c34);
  if (local_50 == 0) {
    iVar1 = FUN_0000_73d4(param_1,local_52,local_54);
    if (iVar1 == 0) {
      FUN_0000_0683(1,local_4e,local_6,0);
      if (local_2c == 0) {
        if ((local_f == '\x04') && (g_830c == local_30)) {
          FUN_0000_3c88(local_30 * 0x10 + -0x72ec,local_2e,0);
          FUN_0000_3c88(local_30 * 0x10 + 0x5642,local_2e,0);
          FUN_0000_3c88(local_30 * 0x10 + -0x72ec,local_2d,1);
          FUN_0000_3c88(local_30 * 0x10 + 0x5642,local_2d,1);
          FUN_0000_1a6e(param_1,local_52,local_54);
        }
        else if (local_f == '\x05') {
          if (g_830c == 8) {
            g_8304 = 1;
          }
          else {
            g_90b6 = 0x807;
            g_90b8 = 1;
          }
        }
        else {
          g_90b6 = 0x7fe;
          g_90b8 = 1;
        }
      }
      else {
        local_58 = local_2c / 0x100;
        local_56 = local_2c % 0x100;
        if ((*(char *)(local_56 * 6 + 0x624) == '\x01') &&
           (g_9d90 = FUN_0000_1ef8(), g_9d90 == -1)) {
          local_56 = -1;
        }
        if (local_56 != -1) {
          FUN_0000_1a6e(param_1,local_52,local_54);
          if (local_56 == 0x4d) {
            FUN_0000_3921(0x36,0x8e,0x109,0xc6);
          }
          FUN_0000_6d16(param_1,local_56,local_58,g_9d90);
        }
      }
    }
    else if ((((local_6 != 0x108) && (local_6 != 0x109)) && (local_6 != 0x101)) &&
            (local_6 != 0x103)) {
      FUN_0000_1a6e(param_1,local_52,local_54);
    }
  }
  else if (local_50 == 1) {
    if (((*(byte *)(param_1 * 0x248 + local_52 * 0x78 + local_54 * 0xc + 0x5c3b) & 2) == 0) &&
       (local_6 != 0x229)) {
      FUN_0000_8702(param_1 * 0x248 + local_52 * 0x78 + local_54 * 0xc + 0x5c34);
      FUN_0000_1a2f(param_1,local_52,local_54);
    }
    else {
      FUN_0000_0827(0);
    }
  }
  FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  if (0 < g_90b6) {
    FUN_0000_55ac(g_90b6);
  }
  return;
}


// ===== FUN_0000_9624 @ 0000:9624

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9624(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = 0x962a;
  g_9b5e = 5;
  iVar2 = FUN_0000_79cf(param_1,0x7ea,1,1);
  if (iVar2 == 0) {
    iVar2 = g_904e / 0x100;
    iVar5 = g_904e % 0x100;
    if (*(char *)(iVar5 * 6 + 0x624) == '\x01') {
      g_9d90 = FUN_0000_1ef8(iVar2,iVar5,uVar6);
    }
    if (-1 < iVar5) {
      piVar1 = (int *)(param_1 * 0x248 + (uint)*(byte *)(iVar5 * 6 + 0x620) * 4 + 0x5c1c);
      *piVar1 = *piVar1 - (uint)*(byte *)(iVar5 * 6 + 0x622) * iVar2;
      FUN_0000_6d16(param_1,iVar5,iVar2,g_9d90);
      iVar3 = random(iVar2);
      iVar4 = param_1 * 0x248;
      *(int *)(iVar4 + 0x5c10) =
           *(int *)(iVar4 + 0x5c10) - (iVar3 + (uint)*(byte *)(iVar5 * 6 + 0x621) + iVar2);
      if (*(int *)(iVar4 + 0x5c10) < 0) {
        *(undefined2 *)(iVar4 + 0x5c10) = 0;
        iVar2 = random(6);
        *(char *)(param_1 * 0x248 + 0x5d5c) = (char)iVar2 + '\x06';
      }
    }
  }
  if (0 < g_90b6) {
    FUN_0000_55ac(g_90b6);
  }
  return;
}


// ===== ovl_entry @ 0000:9720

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
  
  g_90b0 = &param_2;
  puVar3 = (undefined2 *)&g_90b6;
  g_90ac = unaff_SI;
  g_90ae = unaff_DI;
  g_90b2 = unaff_BP;
  g_90b4 = in_stack_00000000;
  for (iVar2 = 0x66f; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0x9749;
  ovl_main();
  *(int *)(g_90b0 + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000975a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_90b4)();
  return;
}


