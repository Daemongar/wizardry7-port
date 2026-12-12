// ===== FUN_0000_0000 @ 0000:0000

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0000(undefined2 param_1,undefined2 param_2)

{
  FUN_0000_43d7(param_1,param_2,6);
  return;
}


// ===== FUN_0000_0013 @ 0000:0013

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_0013(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_0000_4317(param_1,param_2,param_3,param_4,param_5,0x19);
  return;
}


// ===== FUN_0000_002f @ 0000:002f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_002f(undefined2 param_1,undefined2 param_2)

{
  FUN_0000_440d(param_1,param_2,0x35);
  return;
}


// ===== FUN_0000_0042 @ 0000:0042

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0042(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x48;
  iVar1 = 0;
  switch(param_1) {
  case 0:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
    if (g_0e0e != 0) {
      FUN_0000_45e8(g_0e0e,0,0x48);
    }
    if (g_0e10 != 0) {
      FUN_0000_45e8(g_0e10,iVar1,uVar2);
    }
    if (g_0e12 != 0) {
      FUN_0000_45e8(g_0e12,iVar1,uVar2);
    }
    if (g_0e14 != 0) {
      FUN_0000_45e8(g_0e14,iVar1,uVar2);
    }
    if (g_0e18 != 0 || g_0e16 != 0) {
      FUN_0000_002f(g_0e16,g_0e18);
    }
    if (g_0e1c != 0 || g_0e1a != 0) {
      FUN_0000_002f(g_0e1a,g_0e1c);
    }
    if (g_0e20 != 0 || g_0e1e != 0) {
      FUN_0000_002f(g_0e1e,g_0e20);
    }
  case 0xb:
  case 0xc:
    FUN_0000_4dec(g_0e22);
  case 10:
    FUN_0000_4dec(g_0e24);
  case 7:
  case 8:
  case 9:
    if (g_0e28 != 0 || g_0e26 != 0) {
      FUN_0000_002f(g_0e26,g_0e28);
    }
    if (g_0e2c != 0 || g_0e2a != 0) {
      FUN_0000_002f(g_0e2a,g_0e2c);
    }
    if (g_0e30 != 0 || g_0e2e != 0) {
      FUN_0000_002f(g_0e2e,g_0e30);
    }
  case 4:
  case 5:
  case 6:
    iVar1 = 1;
    FUN_0000_3f5b(1);
    FUN_0000_3f68();
    if (g_0e32 != 0) {
      FUN_0000_4080();
    }
  case 1:
  case 2:
  case 3:
  default:
    if (iVar1 == 1) {
      FUN_0000_2ea3();
    }
    return;
  }
}


// ===== FUN_0000_01b8 @ 0000:01b8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_01b8(undefined2 param_1)

{
  FUN_0000_0042(param_1,0x1be);
  FUN_0000_4d73(param_1);
  return;
}


// ===== FUN_0000_01cd @ 0000:01cd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_01cd(void)

{
  g_0e34 = 0xe36;
  return;
}


// ===== FUN_0000_01da @ 0000:01da

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_01da(char *param_1)

{
  char cVar1;
  size_t sVar2;
  int local_8;
  int local_6;
  
  local_6 = 0;
  sVar2 = strlen(param_1);
  local_8 = (int)sVar2;
  for (; local_8 = local_8 + -1, local_6 < local_8; local_6 = local_6 + 1) {
    cVar1 = param_1[local_6];
    param_1[local_6] = param_1[local_8];
    param_1[local_8] = cVar1;
  }
  return;
}


// ===== FUN_0000_0222 @ 0000:0222

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0222(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  long num;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar7 = 0x228;
  if ((param_2 < 1) && (param_2 != 0)) {
    bVar2 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar2 - param_2;
  }
  num = CONCAT22(param_2,param_1);
  iVar5 = 0;
  do {
    do {
      cVar1 = FUN_0000_4a14(iVar3,iVar4,iVar5,uVar7);
      iVar6 = iVar5 + 1;
      *(char *)(param_3 + iVar5) = cVar1 + '0';
      num = __ldiv(num,10);
      bVar2 = (int)((ulong)num >> 0x10) == 0;
      iVar5 = iVar6;
    } while (!bVar2 && -1 < num);
  } while ((bVar2) && ((int)num != 0));
  if ((iVar4 < 1) && (iVar4 != 0)) {
    *(undefined1 *)(param_3 + iVar6) = 0x2d;
    iVar6 = iVar6 + 1;
  }
  *(undefined1 *)(param_3 + iVar6) = 0;
  FUN_0000_01da(param_3);
  return;
}


// ===== FUN_0000_02c4 @ 0000:02c4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_02c4(int param_1,undefined2 param_2)

{
  FUN_0000_0222(param_1,param_1 >> 0xf,param_2,0x2ca);
  return;
}


// ===== FUN_0000_02da @ 0000:02da

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_02da(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  size_t sVar1;
  char local_101 [255];
  undefined2 uStack_2;
  
  uStack_2 = 0x2e0;
  FUN_0000_0222(param_1,param_2,local_101);
  while( true ) {
    sVar1 = strlen(local_101);
    if (param_3 <= (int)sVar1) break;
    FUN_0000_3877(0x20,param_4);
    param_3 = param_3 + -1;
  }
  sVar1 = strlen(local_101);
  FUN_0000_3895(local_101 + ((int)sVar1 - param_3),param_4);
  return;
}


// ===== FUN_0000_032e @ 0000:032e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_032e(int param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_0000_02da(param_1,param_1 >> 0xf,param_2,param_3,0x334);
  return;
}


// ===== FUN_0000_0347 @ 0000:0347

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0347(int param_1,int param_2,char param_3)

{
  undefined1 local_107 [255];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x34d;
  local_4 = 0;
  local_8 = 0;
  while( true ) {
    if (*(char *)(param_1 + local_4) == '\0') break;
    if ((uint)*(byte *)(param_1 + local_4) == (int)param_3) {
      local_6 = 0;
      while( true ) {
        if (*(char *)(param_2 + local_6) == '\0') break;
        local_107[local_8] = *(undefined1 *)(param_2 + local_6);
        local_8 = local_8 + 1;
        local_6 = local_6 + 1;
      }
      param_3 = '\0';
    }
    else {
      local_107[local_8] = *(undefined1 *)(param_1 + local_4);
      local_8 = local_8 + 1;
    }
    local_4 = local_4 + 1;
  }
  local_107[local_8] = 0;
  FUN_0000_43ab(param_1,local_107);
  return;
}


// ===== FUN_0000_03d0 @ 0000:03d0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_03d0(void)

{
  int iVar1;
  size_t sVar2;
  char local_56 [3];
  byte abStack_53 [77];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x3d6;
  FUN_0000_0582(g_0fd5 + 0x9c4,local_56);
  local_4 = 0;
  sVar2 = strlen(local_56);
  local_6 = (int)sVar2 + -4;
  while( true ) {
    iVar1 = local_6;
    if (local_6 < 1) {
      if (g_0fd6 == (char)local_4) {
        g_100a = g_1008;
      }
      return;
    }
    local_6 = local_6 + -1;
    if ((char)((int)((uint)abStack_53[iVar1] * 0x25 + local_6 * 0x11) % 0xff) !=
        *(char *)(iVar1 + 0xfef)) break;
    local_4 = (int)((uint)abStack_53[iVar1] * local_6 + local_4) % 0xff;
  }
  return;
}


// ===== FUN_0000_045d @ 0000:045d

/* WARNING: Function: __enter replaced with injection: enter_helper */

int * __cdecl16near FUN_0000_045d(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint in_DX;
  int local_8;
  int local_6;
  
  local_6 = g_100c + -1;
  local_8 = 0;
  while( true ) {
    while( true ) {
      if (local_6 < local_8) {
        return (int *)((ulong)in_DX << 0x10);
      }
      iVar3 = (local_6 - local_8) / 2 + local_8;
      in_DX = (uint)((ulong)((long)iVar3 * 6) >> 0x10);
      iVar1 = (int)((long)iVar3 * 6);
      piVar2 = (int *)(iVar1 + 0x100e);
      if (*piVar2 <= param_1) break;
      local_6 = iVar3 + -1;
    }
    if (param_1 <= (int)((uint)*(byte *)(iVar1 + 0x1012) + *piVar2)) break;
    local_8 = iVar3 + 1;
  }
  return (int *)CONCAT22(in_DX,piVar2);
}


// ===== FUN_0000_04c6 @ 0000:04c6

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_04c6(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    if (*(int *)(iVar4 * 2 + 0x3e0a) == param_1) {
      FUN_0000_4f23(iVar4 * 0x400 + 0x4212,0x3e12,0x400);
      g_5212 = param_1;
      return param_1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  FUN_0000_3f5b(0,iVar4,0x4cc);
  uVar2 = param_1 >> 0xf;
  iVar1 = 10;
  iVar4 = param_1;
  do {
    bVar3 = iVar4 < 0;
    iVar4 = iVar4 << 1;
    uVar2 = uVar2 << 1 | (uint)bVar3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0000_4e04(g_0e24,iVar4,uVar2,0);
  FUN_0000_4db6(g_0e24,0x3e12,0x400);
  g_5212 = param_1;
  FUN_0000_4f23(0x3e12,g_5214 * 0x400 + 0x4212,0x400);
  *(int *)(g_5214 * 2 + 0x3e0a) = param_1;
  iVar4 = g_5214 + 1;
  g_5214 = iVar4 % 4;
  return iVar4 / 4;
}


// ===== FUN_0000_0582 @ 0000:0582

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0582(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_10b [255];
  undefined1 *local_c;
  int *local_a;
  uint local_8;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x588;
  local_a = (int *)FUN_0000_045d(param_1);
  if (local_a == (int *)0x0) {
    g_5216 = 1;
    return;
  }
  if (*(byte *)((int)local_a + 5) != g_5212) {
    FUN_0000_04c6((uint)*(byte *)((int)local_a + 5));
  }
  local_4 = local_a[1];
  for (local_6 = *local_a; param_1 != local_6; local_6 = local_6 + 1) {
    local_4 = (uint)*(byte *)(local_4 + 0x3e12) + local_4 + 1;
  }
  local_8 = (uint)*(byte *)(local_4 + 0x3e12);
  iVar1 = local_4 + 1;
  local_c = local_10b;
  local_6 = local_8;
  if (0x400 < (int)(iVar1 + local_8)) {
    iVar2 = local_4 + 0x3e13;
    local_4 = iVar1;
    FUN_0000_4f23(iVar2,local_c,0x400 - iVar1);
    local_6 = local_6 - (0x400 - local_4);
    local_c = local_c + (0x400 - local_4);
    FUN_0000_04c6(g_5212 + 1);
    local_4 = 0;
    iVar1 = local_4;
  }
  local_4 = iVar1;
  FUN_0000_4f23(local_4 + 0x3e12,local_c,local_6);
  local_10b[local_8] = 0;
  FUN_0000_3e02(local_10b,param_2);
  g_5216 = 0;
  return;
}


// ===== FUN_0000_0660 @ 0000:0660

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0660(undefined2 param_1,undefined2 param_2)

{
  undefined1 local_101 [255];
  undefined2 uStack_2;
  
  uStack_2 = 0x666;
  FUN_0000_0582(param_1,local_101);
  FUN_0000_3895(local_101,param_2);
  return;
}


// ===== FUN_0000_0683 @ 0000:0683

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0683(int param_1,undefined2 param_2,uint param_3,int param_4)

{
  undefined1 local_101 [255];
  undefined2 uStack_2;
  
  uStack_2 = 0x689;
  switch(param_1) {
  case 2:
  case 3:
    param_3 = (uint)*(byte *)(param_3 + 0x5244);
    break;
  case 4:
    param_3 = (uint)*(byte *)(param_3 + 0x53c4);
    break;
  case 5:
    param_3 = (uint)*(byte *)(param_3 + 0x5264);
    break;
  case 7:
    param_3 = (uint)*(byte *)(param_3 + 0x52c4);
    break;
  case 8:
    param_3 = (uint)*(byte *)(param_3 + 0x54c4);
  }
  FUN_0000_3f5b(0);
  FUN_0000_4e04(g_0e22,
                (long)(int)param_3 * (long)*(int *)(param_1 * 2 + 0x5524) +
                CONCAT22(*(undefined2 *)(param_1 * 4 + 0x521e),*(undefined2 *)(param_1 * 4 + 0x521c)
                        ),0);
  if (*(char *)(param_1 + 0x556c) == '\0') {
    if (param_4 == 0) {
      FUN_0000_4db6(g_0e22,param_2,*(undefined2 *)(param_1 * 2 + 0x5524));
    }
    else if (param_4 == 1) {
      FUN_0000_4dbd(g_0e22,param_2,*(undefined2 *)(param_1 * 2 + 0x5524));
    }
  }
  else if (param_4 == 0) {
    FUN_0000_4db6(g_0e22,local_101,*(undefined2 *)(param_1 * 2 + 0x5524));
    FUN_0000_3e02(local_101,param_2);
  }
  return;
}


// ===== FUN_0000_07a5 @ 0000:07a5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_07a5(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x7ab;
  uVar1 = param_1 + *g_0002;
  uVar3 = ((int)param_1 >> 0xf) + ((uint *)g_0002)[1] + (uint)CARRY2(param_1,*g_0002);
  while( true ) {
    if (((int)uVar3 < (int)((uint *)g_0002)[1]) ||
       ((((uint *)g_0002)[1] == uVar3 && (uVar1 <= *g_0002)))) break;
    iVar2 = FUN_0000_0b36(uVar1,uVar3,uVar4);
    if (iVar2 != 0) {
      return;
    }
    FUN_0000_34d0(10);
  }
  return;
}


// ===== random @ 0000:07f0

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near random(int n)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < n) {
    iVar1 = rand();
    iVar1 = iVar1 % n;
  }
  return iVar1;
}


// ===== clamp @ 0000:0809

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near clamp(int v,int lo,int hi)

{
  if (lo <= v) {
    lo = v;
    if (hi < v) {
      lo = hi;
    }
  }
  return lo;
}


// ===== FUN_0000_0827 @ 0000:0827

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0827(int param_1)

{
  int iVar1;
  bool bVar2;
  int local_8;
  uint local_6;
  int local_4;
  
  iVar1 = param_1 * 0xc;
  local_6 = (uint)*(byte *)(iVar1 + 0x5580);
  local_4 = param_1;
  bVar2 = false;
  if (*(int *)(iVar1 + 0x557c) == 0) {
    bVar2 = *(int *)(iVar1 + 0x557a) == 0;
  }
  if (bVar2) {
    local_4 = *(int *)(iVar1 + 0x5576);
  }
  if ((g_5984 != '\0') && (local_6 = local_6 * 2, 0xff < local_6)) {
    local_6 = 0xff;
  }
  local_8 = 0;
  if ((param_1 == 0x10) && (0x1d < g_598e)) {
    local_8 = 1;
  }
  else if ((param_1 == 0xe) || (param_1 == 0xf)) {
    local_8 = 2;
  }
  iVar1 = (int)(*(byte *)(local_8 + 0x597c) * local_6) / 10;
  if (0 < iVar1) {
    FUN_0000_3f4e(local_4,*(undefined2 *)(param_1 * 0xc + 0x557e),iVar1,
                  *(undefined1 *)(param_1 * 0xc + 0x5581));
  }
  return;
}


// ===== FUN_0000_08d7 @ 0000:08d7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_08d7(void)

{
  if ((g_5990 == g_59f4) && (0 < g_59f6)) {
    g_59f8 = g_0e34;
  }
  return;
}


// ===== FUN_0000_08f6 @ 0000:08f6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_08f6(undefined1 *param_1)

{
  if (param_1._2_2_ == 0 && (undefined1 *)param_1 == (undefined1 *)0x0) {
    FUN_0000_40a7(0,0,0,0,0xffff,0xffff);
  }
  else {
    FUN_0000_40a7((undefined1 *)param_1 + 2,param_1._2_2_,*param_1,((undefined1 *)param_1)[1],0xffff
                  ,0xffff,((undefined1 *)param_1)[1],*param_1,0x8fc);
  }
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_0954 @ 0000:0954

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_0954(undefined2 param_1)

{
  char cVar1;
  int iVar2;
  int local_4;
  
  g_59fa = 0;
  g_59fc = 0;
  iVar2 = FUN_0000_3a97(1);
  if (iVar2 != 0) {
    cVar1 = FUN_0000_3b79(1);
    if (cVar1 == '\x1b') {
      g_59fa = 1;
    }
    if (cVar1 == ' ') {
      g_59fc = 1;
    }
    local_4 = 0;
    while (*(int *)(local_4 * 8 + 0x59fe) != -1) {
      if ((*(char *)(local_4 * 2 + 0x5afe) == cVar1) || (*(char *)(local_4 * 2 + 0x5aff) == cVar1))
      {
        g_5b3e = 1;
        return local_4 + 1;
      }
      local_4 = local_4 + 1;
    }
  }
  local_4 = 0;
  if (g_0e32 != 0) {
    local_4 = FUN_0000_408d(param_1);
  }
  g_5b3e = (uint)(local_4 < 0);
  if (local_4 < 0) {
    local_4 = -local_4;
  }
  return local_4;
}


// ===== FUN_0000_0a0b @ 0000:0a0b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0a0b(void)

{
  int iVar1;
  size_t sVar2;
  char local_56;
  undefined1 local_55;
  undefined1 local_54;
  byte local_53 [77];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa11;
  iVar1 = random(0x18);
  g_5b40 = iVar1 + 1;
  iVar1 = random(0x19);
  g_5b42 = iVar1 + 0x19;
  iVar1 = random(0x19);
  g_5b44 = iVar1 + 0x32;
  iVar1 = random(0x19);
  g_5b46 = iVar1 + 0x4b;
  FUN_0000_0582(g_5990 + 0x9c4,&local_56);
  ((undefined1 *)&g_5990)[g_5b40] = local_56;
  ((undefined1 *)&g_5990)[g_5b42] = local_55;
  ((undefined1 *)&g_5990)[g_5b44] = local_54;
  ((undefined1 *)&g_5990)[g_5b46] = local_53[0];
  local_4 = 0;
  sVar2 = strlen(&local_56);
  g_59f6 = (int)sVar2 + -4;
  local_6 = g_59f6;
  while (iVar1 = local_6, 0 < local_6) {
    local_6 = local_6 + -1;
    *(undefined1 *)(iVar1 + 0xfef) =
         (char)((int)((uint)local_53[iVar1] * 0x25 + local_6 * 0x11) % 0xff);
    local_4 = (int)((uint)local_53[iVar1] * local_6 + local_4) % 0xff;
  }
  g_0fd6 = (undefined1)local_4;
  return;
}


// ===== FUN_0000_0aed @ 0000:0aed

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_0aed(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined1 param_6,undefined1 param_7)

{
  *(undefined1 *)(param_1 * 2 + 0x5afe) = param_6;
  *(undefined1 *)(param_1 * 2 + 0x5aff) = param_7;
  param_1 = param_1 * 8;
  *(undefined2 *)(param_1 + 0x59fe) = param_2;
  *(undefined2 *)(param_1 + 0x5a00) = param_3;
  *(undefined2 *)(param_1 + 0x5a02) = param_4;
  *(undefined2 *)(param_1 + 0x5a04) = param_5;
  return;
}


// ===== FUN_0000_0b36 @ 0000:0b36

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_0b36(void)

{
  FUN_0000_0aed(0,0,0,0x13f,199,0xd,0x1b,0xb3c);
  FUN_0000_0aed(1,0xffff,0,0,0,0,0);
  FUN_0000_0954(0x59fe);
  return g_5b3e;
}


// ===== FUN_0000_0b7a @ 0000:0b7a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_0b7a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  if (g_598c == '\0') {
    if (g_0e32 != 0) {
      FUN_0000_08f6(g_0e2a,g_0e2c);
      FUN_0000_412b(0x12e,0xa4,0);
    }
    FUN_0000_404c(param_1,param_2,param_3,param_4,0);
    if (g_0e32 != 0) {
      FUN_0000_4138(0x12e,0xa4,0);
      FUN_0000_08f6(0,0);
    }
  }
  else {
    FUN_0000_3921(param_1,param_2,param_3,param_4,0xb80);
  }
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_0c03 @ 0000:0c03

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0c03(int param_1,int param_2,int param_3,int param_4)

{
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_3 + 1,param_2 + -1,0,0xc09);
  FUN_0000_3948(param_3 + 1,param_2 + -1,param_3 + 1,param_4 + 1,0);
  FUN_0000_3948(param_1 + -1,param_4 + 1,param_3 + 1,param_4 + 1,0);
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_1 + -1,param_4 + 1,0);
  return;
}


// ===== FUN_0000_0c82 @ 0000:0c82

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_0c82(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6)

{
  FUN_0000_3948(param_1,param_2,param_3,param_2,param_5,0xc88);
  FUN_0000_3948(param_3,param_2 + 1,param_3,param_4,param_6);
  FUN_0000_3948(param_1 + 1,param_4,param_3,param_4,param_6);
  FUN_0000_3948(param_1,param_2,param_1,param_4,param_5);
  return;
}


// ===== FUN_0000_0ce1 @ 0000:0ce1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_0ce1(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_0000_3948(param_1,param_2,param_3,param_4,0xc2,0xce7);
  FUN_0000_0c03(param_1,param_2,param_3,param_4);
  FUN_0000_0c82(param_1,param_2,param_3,param_4,0xb4,0xc5);
  return;
}


// ===== FUN_0000_0d2a @ 0000:0d2a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0d2a(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_3948(param_1,param_2,param_3,param_4,0xc0,0xd30);
  FUN_0000_0c03(param_1,param_2,param_3,param_4);
  FUN_0000_0c82(param_1,param_2,param_3,param_4,0xb0,0xc5);
  if (param_5 != 0) {
    FUN_0000_0c82(param_1 + -2,param_2 + -2,param_3 + 2,param_4 + 2,0xc5,0xb4);
  }
  FUN_0000_393b(param_1,param_2,0x51);
  FUN_0000_393b(param_3,param_2,0xb6);
  FUN_0000_393b(param_1,param_4,0xb6);
  FUN_0000_393b(param_3,param_4,0xc6);
  return;
}


// ===== FUN_0000_0ddf @ 0000:0ddf

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0ddf(int param_1,int param_2,int param_3,int param_4)

{
  FUN_0000_3948(param_1,param_2,param_3,param_4,0xc3,0xde5);
  FUN_0000_0c03(param_1,param_2,param_3,param_4);
  FUN_0000_0c82(param_1 + -2,param_2 + -2,param_3 + 2,param_4 + 2,0xc5,0xb4);
  return;
}


// ===== FUN_0000_0e34 @ 0000:0e34

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0e34(int param_1,int param_2,int param_3,int param_4,char *param_5)

{
  size_t sVar1;
  
  FUN_0000_0d2a(param_1,param_2,param_3 * 6 + param_1,param_4 * 6 + param_2 + 2,1,0xe3a);
  FUN_0000_386a(0x55,0xc0);
  param_2 = param_2 + 2;
  sVar1 = strlen(param_5);
  FUN_0000_3850(((param_3 - (int)sVar1) * 6) / 2 + param_1 + 1,param_2);
  FUN_0000_3895(param_5,0);
  return;
}


// ===== FUN_0000_0ea6 @ 0000:0ea6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_0ea6(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_3955(param_1,param_2,param_3 * 6 + param_1,param_4 * 6 + param_2 + 2,0xeac);
  FUN_0000_3921(param_1,param_2,param_3 * 6 + param_1,param_4 * 6 + param_2 + 2);
  if (param_5 != 0) {
    FUN_0000_34d0(0x23);
  }
  return;
}


// ===== FUN_0000_0eff @ 0000:0eff

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_0eff(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  FUN_0000_3955(param_1,param_2,param_3,param_4,0xf05);
  FUN_0000_3921(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    FUN_0000_34d0(0x23);
  }
  return;
}


// ===== FUN_0000_0f38 @ 0000:0f38

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_0f38(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xf3e;
  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    if (param_5 + iVar1 == param_6) {
      FUN_0000_3948(param_1,iVar1 * 6 + param_2,param_3 * 6 + param_1 + 2,iVar1 * 6 + param_2 + 6,1)
      ;
      FUN_0000_386a(0,1,iVar1,uVar2);
    }
    else {
      FUN_0000_386a(0xb4,0xc3,iVar1,uVar2);
    }
    FUN_0000_3850(param_1 + 2,iVar1 * 6 + param_2 + 1);
    FUN_0000_3895((param_5 + iVar1) * 0x14 + 0xe38,0);
  }
  return;
}


// ===== FUN_0000_0fde @ 0000:0fde

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_0fde(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6,
             undefined2 param_7)

{
  FUN_0000_0ddf(param_1,param_2,param_3 * 6 + param_1 + 2,param_4 * 6 + param_2,0xfe4);
  FUN_0000_0f38(param_1,param_2,param_3,param_7,param_5,param_6);
  return;
}


// ===== FUN_0000_101f @ 0000:101f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_101f(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_0ddf(param_1,param_2,param_1 + param_3,param_4 * 6 + param_2,0x1025);
  FUN_0000_0d2a(param_1,param_2,param_1 + 8,param_2 + 6,0);
  FUN_0000_0d2a(param_1,param_4 * 6 + param_2 + -6,param_1 + 8,param_4 * 6 + param_2,0);
  FUN_0000_386a(0,0xc0);
  FUN_0000_3850(param_1 + 2,param_2 + 1);
  FUN_0000_3877(1,0);
  FUN_0000_3850(param_1 + 2,param_4 * 6 + param_2 + -5);
  FUN_0000_3877(2,0);
  FUN_0000_0d2a(param_1,param_2 + param_5 + 8,param_1 + 8,param_2 + param_5 + 0xc,0);
  return;
}


// ===== FUN_0000_1108 @ 0000:1108

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_1108(int param_1,int param_2,int param_3,undefined2 param_4,int param_5,char *param_6)

{
  size_t sVar1;
  
  if (param_5 == 0) {
    FUN_0000_386a(1,0xc2,0x110e);
    param_2 = param_2 + 2;
    sVar1 = strlen(param_6);
    FUN_0000_3850(((param_3 - (int)sVar1) * 6) / 2 + param_1 + 1,param_2);
    FUN_0000_3895(param_6,0);
  }
  else {
    FUN_0000_0e34(param_1,param_2,param_3,param_4,param_6);
  }
  return;
}


// ===== FUN_0000_1171 @ 0000:1171

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_1171(int param_1)

{
  FUN_0000_3ffe(param_1,0x1177);
  *(undefined1 *)(param_1 + 0x5b48) = 0xff;
  *(undefined1 *)(param_1 + 0x5b5a) = 0;
  return;
}


// ===== FUN_0000_118c @ 0000:118c

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_118c(void)

{
  undefined2 uVar1;
  undefined2 in_BX;
  undefined2 uVar2;
  
  uVar1 = 0;
  uVar2 = 0x1192;
  if (-1 < g_5b6c) {
    uVar1 = in_BX;
    FUN_0000_400b(g_5b6c,0x1192);
    switch(g_5b6e) {
    case 1:
      FUN_0000_400b(5,uVar2);
      FUN_0000_1171(5);
      FUN_0000_1171(9);
      FUN_0000_1171(10);
      uVar1 = FUN_0000_1171(0xd);
      break;
    case 2:
      FUN_0000_400b(4,uVar2);
      FUN_0000_400b(6);
      uVar1 = FUN_0000_1171(0xd);
      break;
    case 3:
      FUN_0000_400b(4,uVar2);
      FUN_0000_400b(5);
      FUN_0000_400b(6);
      FUN_0000_1171(5);
      FUN_0000_1171(10);
      FUN_0000_1171(0xb);
      uVar1 = FUN_0000_1171(0xc);
      break;
    case 4:
      FUN_0000_400b(4,uVar2);
      uVar1 = FUN_0000_1171(0xd);
      break;
    case 5:
      FUN_0000_400b(4,uVar2);
      FUN_0000_400b(5);
      FUN_0000_1171(10);
      FUN_0000_1171(0xb);
      FUN_0000_1171(0xc);
      FUN_0000_1171(9);
      uVar1 = FUN_0000_1171(0xd);
      break;
    case 6:
      FUN_0000_400b(4,uVar2);
      FUN_0000_400b(5);
      FUN_0000_1171(0xc);
      FUN_0000_1171(9);
      uVar1 = FUN_0000_1171(0xd);
    }
  }
  g_5b70 = 0;
  g_5b6c = 0xffff;
  return uVar1;
}


// ===== FUN_0000_12ca @ 0000:12ca

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x0000138f) */
/* WARNING: Removing unreachable block (ram,0x00001364) */
/* WARNING: Removing unreachable block (ram,0x000013d3) */

int __cdecl16near FUN_0000_12ca(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int local_e;
  int local_6;
  int local_4;
  
  local_6 = -1;
  local_4 = 0;
  do {
    if (*(int *)(local_4 * 2 + 0x5b72) == -1) {
      local_6 = local_4;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 5);
  if (local_6 == -1) {
    FUN_0000_01b8(0x16);
  }
  *(undefined2 *)(local_6 * 2 + 0x5b72) = 3;
  *(undefined1 *)(local_6 * 0x14 + 0x5b7c) = 0;
  lVar1 = (long)((param_3 - param_1) + 1) * (long)((param_4 - param_2) + 1) + 0x80;
  if ((g_5962 == '\x01') && (lVar2 = FUN_0000_3962(1,0), lVar1 < lVar2)) {
    *(undefined2 *)(local_6 * 2 + 0x5b72) = 1;
  }
  else {
    lVar2 = FUN_0000_3962(2,0);
    bVar3 = g_5964;
    if (lVar1 < lVar2) {
      *(undefined2 *)(local_6 * 2 + 0x5b72) = 2;
    }
    else if ((((g_5963 == '\x01') && (iVar4 = g_5964 - 0x40, 0 < iVar4)) &&
             (iVar4 < 0x1b)) && (lVar2 = FUN_0000_3962(3,iVar4), lVar1 < lVar2)) {
      *(undefined2 *)(local_6 * 2 + 0x5b72) = 3;
      iVar4 = local_6 * 0x14;
      *(byte *)(iVar4 + 0x5b7c) = bVar3;
      *(undefined1 *)(iVar4 + 0x5b7d) = 0x3a;
      *(undefined1 *)(iVar4 + 0x5b7e) = 0x5c;
      *(undefined1 *)(iVar4 + 0x5b7f) = 0;
    }
  }
  FUN_0000_4374(local_6 * 0x14 + 0x5b7c,param_5);
  if (*(int *)(local_6 * 2 + 0x5b72) == 3) {
    local_e = FUN_0000_4950(local_6 * 0x14 + 0x5b7c,0x301);
    if (local_e == -1) {
      FUN_0000_01b8(0x17);
    }
  }
  else {
    local_e = 0;
  }
  uVar5 = FUN_0000_397c(param_1,param_2,param_3,param_4,*(undefined2 *)(local_6 * 2 + 0x5b72),
                        local_e);
  *(undefined2 *)(local_6 * 4 + 0x5be2) = (int)((ulong)uVar5 >> 0x10);
  *(undefined2 *)(local_6 * 4 + 0x5be0) = (int)uVar5;
  if (*(int *)(local_6 * 2 + 0x5b72) == 3) {
    FUN_0000_4dec(local_e);
  }
  return local_6;
}


// ===== FUN_0000_14a0 @ 0000:14a0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_14a0(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x14a6;
  if (*(int *)(param_1 * 2 + 0x5b72) == 3) {
    iVar1 = FUN_0000_4950(param_1 * 0x14 + 0x5b7c,0);
    if (iVar1 == -1) {
      FUN_0000_01b8(0x18);
    }
  }
  else {
    iVar1 = 0;
  }
  FUN_0000_3989(*(undefined2 *)(param_1 * 4 + 0x5be0),*(undefined2 *)(param_1 * 4 + 0x5be2),param_2,
                iVar1,iVar1,uVar2);
  if (*(int *)(param_1 * 2 + 0x5b72) == 3) {
    FUN_0000_4dec(iVar1);
  }
  if (param_2 != 0) {
    if (*(int *)(param_1 * 2 + 0x5b72) == 3) {
      FUN_0000_4e23(param_1 * 0x14 + 0x5b7c);
    }
    *(undefined2 *)(param_1 * 2 + 0x5b72) = 0xffff;
  }
  return;
}


// ===== FUN_0000_1541 @ 0000:1541

/* WARNING: Function: __enter replaced with injection: enter_helper */

long __cdecl16near FUN_0000_1541(int param_1,int param_2,int param_3)

{
  uint local_4;
  
  if (*(char *)(*(byte *)(param_1 * 0x248 + param_2 * 0x78 + param_3 * 0xc + 0x5c38) + 0x60e) ==
      '\x01') {
    local_4 = (uint)*(byte *)(param_1 * 0x248 + param_2 * 0x78 + param_3 * 0xc + 0x5c3a);
  }
  else {
    local_4 = 1;
  }
  if (local_4 == 0) {
    local_4 = 1;
  }
  return (long)*(int *)(param_1 * 0x248 + param_2 * 0x78 + param_3 * 0xc + 0x5c36) *
         (long)(int)local_4;
}


// ===== FUN_0000_15d6 @ 0000:15d6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_15d6(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = 0x15dc;
  *(undefined2 *)(param_1 * 0x248 + 0x5c14) = 0;
  iVar3 = 0;
  do {
    iVar4 = 0;
    do {
      if (0 < *(int *)(param_1 * 0x248 + iVar3 * 0x78 + iVar4 * 0xc + 0x5c34)) {
        iVar2 = FUN_0000_1541(param_1,iVar3,iVar4,iVar3,iVar4,uVar5);
        piVar1 = (int *)(param_1 * 0x248 + 0x5c14);
        *piVar1 = *piVar1 + iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 10);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return;
}


// ===== FUN_0000_164f @ 0000:164f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_164f(int param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  char local_6;
  
  FUN_0000_434d(param_1 * 0x248 + param_2 * 0x12 + 0x5d24,0x12,0);
  iVar3 = param_1 * 0x248 + param_2 * 0x12;
  *(undefined1 *)(iVar3 + 0x5d26) = 2;
  *(undefined1 *)(iVar3 + 0x5d27) = 2;
  *(undefined1 *)(iVar3 + 0x5d33) = 0x20;
  iVar3 = param_1 * 0x248;
  uVar4 = *(byte *)(iVar3 + 0x5d75) / 5;
  uVar5 = *(byte *)(iVar3 + 0x5d8d) / 5;
  local_6 = (char)uVar5;
  if ((*(char *)(iVar3 + 0x5e2d) == '\r') || (*(char *)(iVar3 + 0x5e2d) == '\f')) {
    iVar3 = iVar3 + param_2 * 0x12;
    *(char *)(iVar3 + 0x5d27) = (char)(uVar4 / 3) + '\x02';
    *(byte *)(iVar3 + 0x5d33) = *(byte *)(iVar3 + 0x5d33) | 0x40;
    *(char *)(iVar3 + 0x5d2e) = local_6 + '\x05';
  }
  else {
    if (uVar4 != 0) {
      iVar3 = param_1 * 0x248 + param_2 * 0x12;
      *(char *)(iVar3 + 0x5d27) = (char)(uVar4 / 4) + '\x01';
      pbVar1 = (byte *)(iVar3 + 0x5d33);
      *pbVar1 = *pbVar1 | 0x40;
    }
    if (uVar5 != 0) {
      *(char *)(param_1 * 0x248 + param_2 * 0x12 + 0x5d2e) = local_6;
    }
  }
  if (param_2 == 0) {
    piVar2 = (int *)(param_1 * 0x248 + 0x5d24);
    *piVar2 = *piVar2 + (uint)(0xf < *(byte *)(param_1 * 0x248 + 0x5d64));
    iVar3 = param_1 * 0x248;
    *(int *)(iVar3 + 0x5d24) = *(int *)(iVar3 + 0x5d24) + (uint)(0x11 < *(byte *)(iVar3 + 0x5d64));
    if (*(byte *)(param_1 * 0x248 + 0x5d68) < 0x10) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x05';
    }
    cVar7 = *(char *)(iVar3 + 0x5d32) - cVar7;
    *(char *)(param_1 * 0x248 + 0x5d32) = cVar7;
    if (*(byte *)(param_1 * 0x248 + 0x5d68) < 0x12) {
      cVar6 = '\0';
    }
    else {
      cVar6 = '\x05';
    }
    *(char *)(param_1 * 0x248 + 0x5d32) = cVar7 - cVar6;
  }
  else if (param_2 == 1) {
    param_1 = param_1 * 0x248;
    cVar7 = '\0';
    if (0x11 < *(byte *)(param_1 + 0x5d68)) {
      cVar7 = '\x05';
    }
    *(char *)(param_1 + 0x5d44) = *(char *)(param_1 + 0x5d44) - cVar7;
  }
  return;
}


// ===== FUN_0000_1823 @ 0000:1823

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_1823(int param_1,uint param_2)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar10;
  int iVar8;
  int iVar9;
  byte bVar11;
  int local_4;
  
  iVar5 = param_1 * 0x248;
  iVar6 = iVar5 + param_2 * 0xc;
  *(byte *)(iVar6 + 0x5c3b) = *(byte *)(iVar6 + 0x5c3b) & 0xfe;
  local_4 = 0;
  *(uint *)(iVar5 + 0x5e30) = (uint)(*(char *)(iVar5 + 0x5e2d) == '\n');
  do {
    iVar5 = param_1 * 0x248 + local_4;
    *(undefined1 *)(iVar5 + 0x5d9c) = *(undefined1 *)(iVar5 + 0x5d8e);
    local_4 = local_4 + 1;
  } while (local_4 < 0xe);
  local_4 = 0;
  do {
    iVar5 = param_1 * 0x248 + local_4;
    if (*(byte *)(iVar5 + 0x5d48) == param_2) {
      *(undefined1 *)(iVar5 + 0x5d48) = 0xff;
      switch(local_4) {
      case 0:
      case 1:
        FUN_0000_164f(param_1,local_4);
        pcVar1 = (char *)(param_1 * 0x248 + 0x5dab);
        *pcVar1 = *pcVar1 + *(char *)(param_1 * 0x248 + param_2 * 0xc + 0x5c3f);
        break;
      case 2:
        *(undefined1 *)(param_1 * 0x248 + 0x5dac) = 0;
        break;
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
        *(undefined1 *)(param_1 * 0x248 + local_4 + 0x5daa) =
             *(undefined1 *)(param_1 * 0x248 + 0x5daa);
      }
    }
    if (*(char *)(param_1 * 0x248 + local_4 + 0x5d48) != -1) {
      iVar5 = param_1 * 0x248;
      iVar6 = (uint)*(byte *)(iVar5 + local_4 + 0x5d48) * 0xc;
      iVar7 = 0;
      do {
        cVar10 = (char)((uint)iVar7 >> 8);
        lVar3 = CONCAT22((int)cVar10 >> 7,CONCAT11(cVar10,*(undefined1 *)(iVar5 + iVar6 + 0x5c3c)));
        lVar4 = lVar3 / 0x10;
        iVar8 = (int)lVar4;
        iVar9 = CONCAT11((char)((ulong)lVar4 >> 8),10) * (int)(lVar3 % 0x10);
        if ((*(char *)(iVar5 + 0x5e2b) == '\x03') && (local_4 == 2)) {
          iVar9 = iVar9 * 2;
        }
        iVar9 = iVar9 + (uint)*(byte *)(iVar5 + iVar8 + 0x5d9c);
        if (0x7d < iVar9) {
          iVar9 = 0x7d;
        }
        *(undefined1 *)(iVar5 + iVar8 + 0x5d9c) = (char)iVar9;
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 1;
      } while ((char)iVar7 < '\x02');
      bVar2 = *(byte *)(param_1 * 0x248 + (uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d48) * 0xc
                       + 0x5c3e);
      bVar11 = bVar2 % 0x10;
      iVar5 = param_1 * 0x248;
      if ((*(char *)(iVar5 + 0x5e2d) == '\n') && (*(char *)(iVar5 + 0x5e30) == '\0')) {
        bVar11 = bVar11 + 1;
      }
      *(char *)(iVar5 + 0x5e30) = *(char *)(iVar5 + 0x5e30) + bVar11;
      *(char *)(iVar5 + 0x5e31) = *(char *)(iVar5 + 0x5e31) + bVar2 / 0x10;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return;
}


// ===== FUN_0000_1a2f @ 0000:1a2f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_1a2f(int param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    FUN_0000_1823(param_1,param_3,0x1a35);
  }
  *(undefined2 *)(param_1 * 0x248 + param_2 * 0x78 + param_3 * 0xc + 0x5c34) = 0;
  return;
}


// ===== FUN_0000_1a6e @ 0000:1a6e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_1a6e(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x248 + param_2 * 0x78 + param_3 * 0xc;
  if (*(char *)(iVar2 + 0x5c3a) != '\0') {
    pcVar1 = (char *)(iVar2 + 0x5c3a);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      FUN_0000_1a2f(param_1,param_2,param_3,0x1a74);
    }
  }
  return;
}


// ===== FUN_0000_1ab1 @ 0000:1ab1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_1ab1(void)

{
  int iVar1;
  
  g_59f4 = random(0x4b);
  iVar1 = g_59f4;
  g_5990 = (undefined1)g_59f4;
  g_0fd5 = (undefined1)g_59f4;
  g_59f4 = iVar1;
  return;
}


// ===== FUN_0000_1acc @ 0000:1acc

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_1acc(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = (int)((long)param_1 * 0x248);
  if (((*(char *)(iVar1 + 0x5e2f) == '\0') && (*(char *)(iVar1 + 0x5d5c) == '\0')) &&
     (*(char *)(iVar1 + 0x5d5d) == '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return CONCAT22((int)((ulong)((long)param_1 * 0x248) >> 0x10),uVar2);
}


// ===== FUN_0000_1af8 @ 0000:1af8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_1af8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             undefined2 param_7)

{
  int iVar1;
  long den;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1afe;
  iVar3 = 0;
  if (0 < param_6) {
    lVar2 = (long)param_5 * 100;
    den = __ldiv((long)param_6 * 100,(long)param_4);
    lVar2 = __ldiv(lVar2,den);
    iVar3 = (int)lVar2 + 1;
  }
  iVar1 = param_4;
  if ((param_5 != param_6) && (iVar1 = 0, 0 < param_5)) {
    iVar1 = iVar3;
  }
  if (0 < iVar1) {
    FUN_0000_3948(param_1,(param_2 + param_4) - iVar1,param_1 + param_3 + -1,param_2 + param_4 + -1,
                  param_7,iVar1,uVar4);
  }
  return;
}


// ===== FUN_0000_1b81 @ 0000:1b81

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_1b81(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_3a [7];
  undefined1 local_33;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x1b87;
  FUN_0000_3996(*(undefined2 *)(param_1 * 4 + 0x69a4),*(undefined2 *)(param_1 * 4 + 0x69a6),0);
  local_c = (param_1 % 2) * 0xfc + 5;
  local_e = (param_1 / 2) * 0x2d + 0x12;
  FUN_0000_3850(local_c,local_e);
  FUN_0000_3877(*(undefined1 *)(param_1 * 2 + 0x69bc),5);
  FUN_0000_386a(1,0);
  FUN_0000_3850(local_c + 4,local_e + 0x20);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_386a(0x84,0);
  FUN_0000_3850(local_c + 4,local_e + 0x26);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2d) + 0x78,local_3a);
  local_33 = 0;
  FUN_0000_3895(local_3a,0);
  local_8 = *(uint *)((uint)*(byte *)(param_1 * 0x248 + 0x5e2f) * 2 + 0x920);
  if ((local_8 == 0xffff) && (*(char *)(param_1 * 0x248 + 0x5d5c) != '\0')) {
    local_8 = 0;
  }
  if (((int)local_8 < 1) && (*(char *)(param_1 * 0x248 + 0x5d5d) != '\0')) {
    local_8 = 1;
  }
  if (local_8 != 0xffff) {
    FUN_0000_3850(local_c + 0x1c,local_e + 0x15);
    FUN_0000_3877(local_8 & 0xff,6);
  }
  local_8 = 0xffff;
  local_a = -1;
  local_4 = 0;
  do {
    if ((*(char *)(param_1 * 0x248 + local_4 + 0x5d5a) != '\0') &&
       (iVar1 = local_4 * 2, local_a < *(int *)(iVar1 + 0x940))) {
      local_8 = *(uint *)(iVar1 + 0x92c);
      local_a = *(int *)(iVar1 + 0x940);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 10);
  if (local_8 != 0xffff) {
    FUN_0000_3850(local_c + 0x26,local_e + 0x15);
    FUN_0000_3877(local_8 & 0xff,6);
  }
  iVar1 = param_1 * 0x248;
  if ((*(char *)(iVar1 + 0x5e2a) == '\x13') || (*(char *)(iVar1 + 0x5e2a) == '\x19')) {
    iVar1 = 10;
  }
  else {
    iVar1 = *(int *)((uint)*(byte *)(iVar1 + 0x5e2b) * 2 + 0x954);
  }
  local_4 = 0;
  do {
    FUN_0000_3850(local_4 * 0xe + local_c + 0x1e,local_e + 7,iVar1);
    local_6 = (uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d48);
    if ((local_6 == 0xff) || (iVar2 = param_1 * 0x248 + local_6 * 0xc, *(int *)(iVar2 + 0x5c34) < 1)
       ) {
      FUN_0000_3877(iVar1 + local_4 & 0xff,7);
    }
    else {
      FUN_0000_3877(*(undefined1 *)(iVar2 + 0x5c39),4);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  FUN_0000_1af8(local_c + 0x30,local_e + 0x15,3,0x16,*(undefined2 *)(param_1 * 0x248 + 0x5c0c),
                *(undefined2 *)(param_1 * 0x248 + 0x5c0e),0x1b);
  FUN_0000_1af8(local_c + 0x34,local_e + 0x15,3,0x16,*(undefined2 *)(param_1 * 0x248 + 0x5c10),
                *(undefined2 *)(param_1 * 0x248 + 0x5c12),0x56);
  local_10 = 0;
  local_12 = 0;
  local_4 = 0;
  do {
    iVar1 = param_1 * 0x248 + local_4 * 4;
    local_10 = local_10 + *(int *)(iVar1 + 0x5c1c);
    local_12 = local_12 + *(int *)(iVar1 + 0x5c1e);
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  FUN_0000_1af8(local_c + 0x38,local_e + 0x15,3,0x16,local_10,local_12,0x98);
  if (param_2 != 0) {
    FUN_0000_3921(local_c,local_e,local_c + 0x3b,local_e + 0x2b);
  }
  return;
}


// ===== FUN_0000_1ef8 @ 0000:1ef8

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16near FUN_0000_1ef8(void)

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
  
  uStack_2 = 0x1efe;
  if (g_0e32 == 0) {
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
      if ((0x30 < local_4) && ((int)local_4 < _DAT_1000_6928 + 0x31)) {
        local_6 = local_4 - 0x31;
      }
    }
    FUN_0000_3996(uVar3,1);
    FUN_0000_3921(0x9a,0x90,0xb1,0xa3);
    return local_6;
  }
  FUN_0000_08f6(g_0e2e,g_0e30);
  for (local_4 = 0; (int)local_4 < _DAT_1000_6928; local_4 = local_4 + 1) {
    iVar1 = ((int)local_4 % 2) * 0xfc;
    local_c = iVar1 + 5;
    iVar2 = ((int)local_4 / 2) * 0x2d;
    local_e = iVar2 + 0x12;
    FUN_0000_0aed(local_4,local_c,local_e,iVar1 + 0x40,iVar2 + 0x3d,(int)(char)((char)local_4 + '1')
                  ,0);
  }
  FUN_0000_0aed(_DAT_1000_6928,0xffff,0,0,0,0,0);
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
  FUN_0000_08f6(0,0);
  return local_6;
}


// ===== FUN_0000_2105 @ 0000:2105

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_2105(int param_1,uint param_2)

{
  uint n;
  int iVar1;
  int local_4;
  
  n = param_2 >> 8;
  local_4 = param_1;
  for (; (char)param_2 != '\0'; param_2._0_1_ = (char)param_2 + -1) {
    iVar1 = random(n);
    local_4 = iVar1 + local_4 + 1;
  }
  return local_4;
}


// ===== FUN_0000_2131 @ 0000:2131

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_2131(undefined1 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 local_4;
  
  local_4 = CONCAT11(param_2,param_1);
  g_0cf6 = param_3;
  g_0cf8 = local_4;
  return 0xcf6;
}


// ===== FUN_0000_2159 @ 0000:2159

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_2159(int param_1,int param_2,char param_3)

{
  char *pcVar1;
  bool bVar2;
  int local_4;
  
  local_4 = 0;
  bVar2 = false;
  while ((*(char *)(param_2 + local_4) != '\0' && (!bVar2))) {
    *(undefined1 *)(param_1 + local_4) = *(undefined1 *)(param_2 + local_4);
    pcVar1 = (char *)(param_2 + local_4);
    local_4 = local_4 + 1;
    bVar2 = *pcVar1 == param_3;
  }
  *(undefined1 *)(param_1 + local_4) = 0;
  return;
}


// ===== FUN_0000_21a8 @ 0000:21a8

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_21a8(undefined2 param_1,int param_2)

{
  int iVar1;
  
  if ((g_5987 == '\x05') && (param_2 == 1)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_0000_2159(0x69ca,iVar1 * 0x14 + 0x5912,0x3a,0x21ae);
  FUN_0000_4374(0x69ca,param_1);
  return 0x69ca;
}


// ===== FUN_0000_21ef @ 0000:21ef

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x00002571) */

void __cdecl16near FUN_0000_21ef(undefined2 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  char local_a2 [40];
  undefined1 local_7a [40];
  char local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0x21f5;
  uVar7 = FUN_0000_396f(0x36,0x8e,0x109,0xc6);
  FUN_0000_3f5b(0,uVar7);
  FUN_0000_43ab(local_7a,param_1);
  if (param_3 != 0) {
    FUN_0000_4dec(g_0e24);
    FUN_0000_4dec(g_0e22);
  }
  bVar2 = false;
  do {
    if (param_2 < 0) {
      FUN_0000_43ab(local_52,0xb74);
    }
    else {
      local_a2[0] = (char)param_2 + 'A';
      local_a2[1] = 0;
      FUN_0000_43ab(local_52,0xb89);
      FUN_0000_0347(local_52,local_a2,0x5e);
    }
    FUN_0000_0ce1(0x37,0x8f,0x108,0xc5);
    FUN_0000_386a(1,0xc2);
    uVar3 = 0x9b;
    sVar8 = strlen(local_52);
    FUN_0000_3850(((int)sVar8 * -6 + 0xd2) / 2 + 0x37,uVar3);
    FUN_0000_3895(local_52,0);
    FUN_0000_43ab(local_52,0xb99);
    FUN_0000_0347(local_52,local_7a,0x5e);
    uVar3 = 0xa1;
    sVar8 = strlen(local_52);
    FUN_0000_3850(((int)sVar8 * -6 + 0xd2) / 2 + 0x37,uVar3);
    FUN_0000_3895(local_52,0);
    FUN_0000_1108(0x7b,0xb6,0xc,1,1,0xba6);
    FUN_0000_0aed(0,0x7b,0xb6,0xc3,0xbe,0xd,0);
    FUN_0000_0aed(1,0xffff,0,0,0,0,0);
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
    bVar1 = true;
    do {
      FUN_0000_0954(0x59fe);
      if (g_5b3e == 1) {
        FUN_0000_0ea6(0x7b,0xb6,0xc,1,1);
        FUN_0000_0ea6(0x7b,0xb6,0xc,1,0);
        bVar1 = false;
      }
    } while (bVar1);
    FUN_0000_3c5e();
    FUN_0000_3996(uVar7,0);
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
    FUN_0000_43ab(local_a2,local_7a);
    FUN_0000_4374(local_a2,0xbaf);
    iVar4 = FUN_0000_4950(local_a2,0);
    if (param_2 < 0) {
      if (iVar4 == -1) {
        bVar2 = true;
      }
      else {
        FUN_0000_4dec(iVar4);
        if (g_5987 == '\x01') {
          bVar2 = true;
        }
      }
    }
    else if (iVar4 != -1) {
      iVar5 = FUN_0000_4db6(iVar4,(undefined2 *)&g_5218,0x30c);
      if ((g_5987 == '\x05') && (0 < param_2)) {
        iVar6 = param_2 + -2;
      }
      else {
        iVar6 = param_2;
      }
      if ((0 < iVar5) && (iVar6 == g_5218)) {
        bVar2 = true;
      }
      FUN_0000_4dec(iVar4);
    }
  } while (!bVar2);
  FUN_0000_43ab(local_7a,0x5926);
  FUN_0000_3996(uVar7,1);
  FUN_0000_3c5e();
  if (param_4 != 0) {
    uVar3 = FUN_0000_21a8(3000,0,0);
    g_0e24 = FUN_0000_4950(uVar3);
    if (g_0e24 == -1) {
      FUN_0000_01b8(0x19);
    }
    uVar3 = FUN_0000_21a8(0xbc0,param_2 != 0,0);
    g_0e22 = FUN_0000_4950(uVar3);
    if (g_0e22 == -1) {
      FUN_0000_01b8(0x1a);
    }
  }
  return;
}


// ===== FUN_0000_25e9 @ 0000:25e9

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x0000261b) */

void __cdecl16near FUN_0000_25e9(void)

{
  undefined1 local_16 [20];
  undefined2 uStack_2;
  
  uStack_2 = 0x25ef;
  if (g_5218 != 0) {
    FUN_0000_2159(local_16,0x5912,0x3a,0);
    FUN_0000_21ef(local_16,0,1,1);
    FUN_0000_3921(0,0,0x13f,199);
  }
  return;
}


// ===== FUN_0000_2663 @ 0000:2663

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_2663(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 local_1a [3];
  char local_17;
  char local_16;
  int local_6;
  undefined2 uStack_2;
  
  uStack_2 = 0x2669;
  FUN_0000_3f5b(0);
  if (*(byte *)(param_2 + 0x5b48) != param_1) {
    FUN_0000_0683(8,param_2 * 0x15e + 0x6a1a,param_1,0);
    FUN_0000_43ab(local_1a,0xbcd);
    local_17 = (char)((int)param_1 / 10) + '0';
    local_16 = (char)((int)param_1 % 10) + '0';
    uVar1 = FUN_0000_21a8(local_1a,1,0);
    local_6 = FUN_0000_4950(uVar1);
    if (local_6 == -1) {
      FUN_0000_01b8(0x12);
    }
    FUN_0000_3ff1(local_6,param_2);
    FUN_0000_4dec(local_6);
    *(undefined1 *)(param_2 + 0x5b48) = (undefined1)param_1;
    *(undefined1 *)(param_2 + 0x5b5a) = 1;
  }
  return;
}


// ===== FUN_0000_270d @ 0000:270d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_270d(undefined2 param_1)

{
  FUN_0000_3f5b(1,0x2713);
  FUN_0000_3f34(param_1);
  return;
}


// ===== FUN_0000_2723 @ 0000:2723

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_2723(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined1 local_1a [5];
  char local_15;
  char local_14;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x2729;
  FUN_0000_3f5b(0);
  FUN_0000_0683(9,param_2 * 0xc + 0x5576,param_1,0);
  local_4 = 1;
  iVar1 = param_2 * 0xc;
  bVar3 = false;
  if (*(int *)(iVar1 + 0x557c) == 0) {
    bVar3 = *(int *)(iVar1 + 0x557a) == 0;
  }
  if (bVar3) {
    param_1 = *(int *)(iVar1 + 0x5576);
    local_4 = (uint)(param_3 == 0);
  }
  if (local_4 != 0) {
    FUN_0000_43ab(local_1a,0xbd7);
    local_15 = (char)(param_1 / 10) + '0';
    local_14 = (char)(param_1 % 10) + '0';
    uVar2 = FUN_0000_21a8(local_1a,1,0);
    local_6 = FUN_0000_4950(uVar2);
    if (local_6 == -1) {
      FUN_0000_01b8(0xb);
    }
    iVar1 = FUN_0000_3f41(local_6,param_2);
    if (iVar1 != 0) {
      FUN_0000_01b8(0xc);
    }
    FUN_0000_4dec(local_6);
  }
  return;
}


// ===== FUN_0000_27f1 @ 0000:27f1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_27f1(int param_1)

{
  if (g_598e != param_1) {
    FUN_0000_3f5b(1,0x27f7);
    if (g_598e != -1) {
      FUN_0000_270d(0x10);
    }
    g_598e = param_1;
    FUN_0000_2723(param_1,0x10,0);
  }
  return;
}


// ===== FUN_0000_282e @ 0000:282e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_282e(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 local_a6 [5];
  char local_a1;
  char local_a0;
  undefined1 local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x2834;
  cVar1 = g_5985;
  if (g_5985 == '\x06') {
    cVar1 = '\x04';
  }
  FUN_0000_43ab(local_a6,0xbe3);
  local_a1 = (char)(param_1 / 10) + '0';
  local_a0 = (char)(param_1 % 10) + '0';
  FUN_0000_43ab(local_56,local_a6);
  FUN_0000_4374(local_56,0xbeb);
  uVar2 = FUN_0000_21a8(local_56,1,0);
  local_4 = FUN_0000_4950(uVar2);
  if (local_4 == -1) {
    FUN_0000_01b8(0xf);
  }
  FUN_0000_43ab(local_56,local_a6);
  if (cVar1 == '\x05') {
    FUN_0000_4374(local_56,0xbf0);
  }
  else {
    FUN_0000_4374(local_56,0xbf5);
  }
  uVar2 = FUN_0000_21a8(local_56,1,0);
  local_6 = FUN_0000_4950(uVar2);
  if (local_6 == -1) {
    FUN_0000_01b8(0x10);
  }
  iVar3 = FUN_0000_3fa3(local_4,local_6,cVar1,param_2);
  if (iVar3 != 0) {
    FUN_0000_01b8(0x11);
  }
  FUN_0000_4dec(local_4);
  FUN_0000_4dec(local_6);
  g_82b6 = param_1;
  return;
}


// ===== FUN_0000_294e @ 0000:294e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_294e(undefined2 param_1)

{
  FUN_0000_3fbd(param_1,0x2954);
  g_82b6 = 0xffff;
  return;
}


// ===== FUN_0000_2962 @ 0000:2962

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_2962(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x2968;
  iVar1 = FUN_0000_3fca(0x2968);
  if (iVar1 != 0) {
    while (0 < param_2) {
      iVar1 = FUN_0000_3fca(uVar2);
      if (iVar1 == 0) break;
      param_2 = clamp(param_2 + -10,0,param_2);
      FUN_0000_3fe4(param_1,param_2);
      FUN_0000_34d0(0x19);
    }
    FUN_0000_3fd7();
  }
  return;
}


// ===== FUN_0000_29ab @ 0000:29ab

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_29ab(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 10 - (uint)g_597f;
  iVar2 = (iVar1 * iVar1 * -0xff + 0x639c) / 100;
  FUN_0000_3fb0(param_1,param_2,iVar2,param_3,iVar2,iVar1,0x29b1);
  return iVar2;
}


// ===== FUN_0000_29ed @ 0000:29ed

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_29ed(void)

{
  undefined2 uVar1;
  
  if (((g_5985 == 1) || (3 < g_5985)) && (g_597f != '\0')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// ===== FUN_0000_2a11 @ 0000:2a11

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_2a11(void)

{
  int local_4;
  
  for (local_4 = 0; local_4 < g_59f6; local_4 = local_4 + 1) {
    if (g_59f6 + -1 == local_4) {
      g_1008 = g_59f8;
    }
  }
  return 1;
}


// ===== FUN_0000_2a69 @ 0000:2a69

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_2a69(void)

{
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x2a6f;
  local_4 = 0;
  do {
    FUN_0000_3996(*(undefined2 *)(local_4 * 4 + -0x7d30),*(undefined2 *)(local_4 * 4 + -0x7d2e),0);
    local_a = (local_4 / 3) * 0x28 + local_4 * 0x19 + 0x45;
    local_c = 7;
    switch(local_4) {
    case 0:
      local_6 = g_82e8 + 1;
      break;
    case 1:
      local_6 = g_82e8 + 3;
      break;
    case 2:
      local_6 = g_82e8 + 5;
      break;
    case 3:
      local_6 = g_82e8 * g_82ea + 7;
      break;
    case 4:
      if (g_82e8 != g_82ec) {
        g_82ec = g_82e8;
        local_8 = g_82ee * 2 - g_82f0;
        if (local_8 != 0) {
          if ((local_8 < -4) || ((0 < local_8 && (local_8 < 5)))) {
            g_82f0 = (g_82f0 + 1) % 8;
          }
          else {
            g_82f0 = (g_82f0 + 7) % 8;
          }
        }
      }
      local_6 = g_82f0 + 0xb;
      break;
    case 5:
      local_6 = g_82e8 + 9;
    }
    if (0 < (int)((undefined2 *)&g_82f2)[local_4 * 2]) {
      local_16 = (undefined1)local_6;
      local_15 = 0;
      FUN_0000_4018(8,local_a,7,0,0x13f,0,199,0,&local_16,0,0);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  FUN_0000_3921(0x44,6,0xfc,0x16);
  return;
}


// ===== FUN_0000_2bd5 @ 0000:2bd5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void FUN_0000_2bd5(void)

{
  g_830a = 0;
  do {
    switch(g_830a) {
    case 3:
      FUN_0000_0042(0);
      FUN_0000_4d73(0);
      break;
    case 7:
    case 0x18:
      FUN_0000_25e9(1,0);
    case 4:
      FUN_0000_4179(0xc00);
      break;
    case 8:
      FUN_0000_25e9(3,0);
    case 0:
    case 1:
    case 2:
      FUN_0000_4179(0xbfa);
      break;
    case 10:
    case 0xb:
    case 0xe:
      FUN_0000_4179(0xc24);
      break;
    case 0xc:
      FUN_0000_4179(0xc2a);
      break;
    case 0xd:
      FUN_0000_4179(0xc30);
      break;
    case 0xf:
    case 0x15:
    case 0x1a:
    case 0x1c:
    case 0x1d:
      FUN_0000_4179(0xc3c);
      break;
    case 0x10:
      FUN_0000_4179(0xc12);
      break;
    case 0x11:
      FUN_0000_4179(0xc06);
      break;
    case 0x12:
      FUN_0000_4179(0xc42);
      break;
    case 0x13:
    case 0x14:
      FUN_0000_4179(0xc36);
      break;
    case 0x16:
      FUN_0000_4179(0xc0c);
      break;
    case 0x17:
    case 0x1b:
    case 0x1e:
    case 0x1f:
      FUN_0000_4179(0xc1e);
      break;
    case 0x19:
      FUN_0000_25e9(2,g_830c);
      g_830a = 5;
    case 5:
    case 6:
      FUN_0000_4179(0xc18);
    }
    FUN_0000_3f5b(0);
  } while( true );
}


// ===== FUN_0000_2ea3 @ 0000:2ea3

void __cdecl16near FUN_0000_2ea3(void)

{
  FUN_0000_2ec3();
  FUN_0000_3596();
  FUN_0000_362c();
  return;
}


// ===== FUN_0000_2ec3 @ 0000:2ec3

void __cdecl16near FUN_0000_2ec3(void)

{
  code *pcVar1;
  
  uRam00000410 = DAT_0000_2d37;
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}


// ===== FUN_0000_34bc @ 0000:34bc

void __cdecl16far FUN_0000_34bc(undefined2 param_1)

{
  FUN_0000_34d0(param_1);
  return;
}


// ===== FUN_0000_34d0 @ 0000:34d0

void __cdecl16near FUN_0000_34d0(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = DAT_0000_3472;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != iRam000034ce);
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


// ===== FUN_0000_3560 @ 0000:3560

void __cdecl16near FUN_0000_3560(void)

{
  code *pcVar1;
  int *unaff_SI;
  
  while (unaff_SI = unaff_SI + -2, *unaff_SI != 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


// ===== FUN_0000_357b @ 0000:357b

void __cdecl16near FUN_0000_357b(void)

{
  code *pcVar1;
  int *piVar2;
  
  for (piVar2 = (int *)0x364a; *piVar2 != -1; piVar2 = piVar2 + 1) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


// ===== FUN_0000_3596 @ 0000:3596

void __cdecl16near FUN_0000_3596(void)

{
  FUN_0000_3560();
  FUN_0000_357b();
  return;
}


// ===== FUN_0000_362c @ 0000:362c

void __cdecl16near FUN_0000_362c(void)

{
  code *pcVar1;
  
  if (DAT_0000_2d62 != 0) {
    pcVar1 = (code *)swi(0x67);
    (*pcVar1)(0xff6);
  }
  return;
}


// ===== FUN_0000_363e @ 0000:363e

undefined2 __cdecl16near FUN_0000_363e(void)

{
  return DAT_0000_3472;
}


// ===== FUN_0000_37f6 @ 0000:37f6

undefined4 __cdecl16near FUN_0000_37f6(int param_1,char param_2,uint *param_3,uint *param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 * 2 + 0x364a);
  *param_3 = (uint)*(byte *)0x0;
  *param_4 = (uint)*(byte *)0x1;
  return CONCAT22(uVar1,(uint)*(byte *)((byte)(param_2 << 1) + 0x10) * *(int *)&g_000a +
                        0x110);
}


// ===== FUN_0000_3850 @ 0000:3850

void __cdecl16near FUN_0000_3850(void)

{
  (*g_2dbb)(0);
  return;
}


// ===== FUN_0000_385d @ 0000:385d

void __cdecl16near FUN_0000_385d(void)

{
  (*g_2dbf)(0);
  return;
}


// ===== FUN_0000_386a @ 0000:386a

void __cdecl16near FUN_0000_386a(void)

{
  (*g_2db7)(0);
  return;
}


// ===== FUN_0000_3877 @ 0000:3877

void __cdecl16near FUN_0000_3877(undefined2 param_1,int param_2)

{
  if (*(int *)(param_2 * 2 + 0x364a) != 0) {
    (*g_2db3)(0);
  }
  return;
}


// ===== FUN_0000_3895 @ 0000:3895

void __cdecl16near FUN_0000_3895(char *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char *local_4;
  
  uVar1 = 0xff6;
  local_4 = param_1;
  while( true ) {
    if (*local_4 == '\0') break;
    FUN_0000_3877(*local_4,param_2,uVar1);
    local_4 = local_4 + 1;
  }
  return;
}


// ===== FUN_0000_38ca @ 0000:38ca

int __cdecl16near FUN_0000_38ca(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = *(int *)(param_2 * 2 + 0x364a);
  if (iVar1 != 0) {
    iVar2 = 0;
    for (; *param_1 != 0; param_1 = param_1 + 1) {
      iVar2 = iVar2 + (uint)*(byte *)((uint)*param_1 * 2 + 0x11) + (int)*(char *)0x7;
    }
  }
  return iVar2;
}


// ===== FUN_0000_3921 @ 0000:3921

void __cdecl16near FUN_0000_3921(void)

{
  (*g_2dc7)(0);
  return;
}


// ===== FUN_0000_392e @ 0000:392e

void __cdecl16near FUN_0000_392e(void)

{
  (*g_2dc3)(0);
  return;
}


// ===== FUN_0000_393b @ 0000:393b

void __cdecl16near FUN_0000_393b(void)

{
  (*g_2dcb)(0);
  return;
}


// ===== FUN_0000_3948 @ 0000:3948

void __cdecl16near FUN_0000_3948(void)

{
  (*g_2dcf)(0);
  return;
}


// ===== FUN_0000_3955 @ 0000:3955

void __cdecl16near FUN_0000_3955(void)

{
  (*g_2dd3)(0);
  return;
}


// ===== FUN_0000_3962 @ 0000:3962

void __cdecl16near FUN_0000_3962(void)

{
  (*g_2e27)(0);
  return;
}


// ===== FUN_0000_396f @ 0000:396f

void __cdecl16near FUN_0000_396f(void)

{
  (*g_2dd7)(0);
  return;
}


// ===== FUN_0000_397c @ 0000:397c

void __cdecl16near FUN_0000_397c(void)

{
  (*g_2e23)(0);
  return;
}


// ===== FUN_0000_3989 @ 0000:3989

void __cdecl16near FUN_0000_3989(void)

{
  (*g_2e2b)(0);
  return;
}


// ===== FUN_0000_3996 @ 0000:3996

void __cdecl16near FUN_0000_3996(void)

{
  (*g_2ddb)(0);
  return;
}


// ===== rand @ 0000:39a3

int __cdecl16near rand(void)

{
  FUN_0000_3a0d();
  return (int)((((ulong)DAT_0000_2ee0 % 0x7673) * 10000) / 0x7673) +
         ((int)((((ulong)DAT_0000_2edc % 0x763d) * 10000) / 0x763d) +
          (int)((((ulong)DAT_0000_2ede % 0x7663) * 10000) / 0x7663) & 0x7fffU) & 0x7fff;
}


// ===== FUN_0000_3a0d @ 0000:3a0d

undefined4 __cdecl16near FUN_0000_3a0d(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  
  DAT_0000_2edc = (DAT_0000_2edc % 0xb1) * 0xab + (DAT_0000_2edc / 0xb1) * -2;
  if (DAT_0000_2edc < 0) {
    DAT_0000_2edc = DAT_0000_2edc + 0x763d;
  }
  DAT_0000_2ede = (DAT_0000_2ede % 0xb0) * 0xac + (DAT_0000_2ede / 0xb0) * -0x23;
  if (DAT_0000_2ede < 0) {
    DAT_0000_2ede = DAT_0000_2ede + 0x7663;
  }
  DAT_0000_2ee0 = (DAT_0000_2ee0 % 0xb2) * 0xaa + (DAT_0000_2ee0 / 0xb2) * -0x3f;
  if (DAT_0000_2ee0 < 0) {
    DAT_0000_2ee0 = DAT_0000_2ee0 + 0x7673;
  }
  return CONCAT22(in_DX,in_AX);
}


// ===== FUN_0000_3a97 @ 0000:3a97

undefined2 __cdecl16near FUN_0000_3a97(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  FUN_0000_3a0d();
LAB_0000_3aac:
  do {
    while (bVar9 = true, DAT_0000_3a7f != 0) {
      if ((char)param_1 == '\0') {
        return 1;
      }
      if ((char)param_1 == '\x02') {
        if (DAT_0000_3a81 == 8) {
          return 1;
        }
        if (DAT_0000_3a81 == 0x1b) {
          return 1;
        }
        if (DAT_0000_3a81 == 0xd) {
          return 1;
        }
        if ((0x2f < DAT_0000_3a81) && (DAT_0000_3a81 < 0x3a)) {
          return 1;
        }
      }
      else {
        if (DAT_0000_3a81 == 8) {
          return 1;
        }
        if (DAT_0000_3a81 == 9) {
          return 1;
        }
        if (DAT_0000_3a81 == 10) {
          return 1;
        }
        if (DAT_0000_3a81 == 0xb) {
          return 1;
        }
        if (DAT_0000_3a81 == 0x1b) {
          return 1;
        }
        if (DAT_0000_3a81 == 0xd) {
          return 1;
        }
        if ((0x1f < DAT_0000_3a81) && (DAT_0000_3a81 < 0x60)) {
          return 1;
        }
      }
      DAT_0000_3a7f = DAT_0000_3a7f + -1;
      puVar7 = (undefined1 *)0x3a82;
      puVar8 = (undefined1 *)0x3a81;
      for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
    }
    while( true ) {
      pcVar3 = (code *)swi(0x16);
      (*pcVar3)();
      if (bVar9) {
        return 0;
      }
      if (param_1 == 0) {
        return 1;
      }
      pcVar3 = (code *)swi(0x21);
      bVar4 = (*pcVar3)();
      iVar6 = DAT_0000_3a7f;
      *(byte *)(DAT_0000_3a7f + 0x3a81) = bVar4;
      DAT_0000_3a7f = DAT_0000_3a7f + 1;
      if (bVar4 != 0) break;
      pcVar3 = (code *)swi(0x21);
      cVar5 = (*pcVar3)();
      iVar6 = DAT_0000_3a7f;
      *(undefined1 *)(DAT_0000_3a7f + 0x3a80) = 8;
      if ((((cVar5 == 'K') || (*(undefined1 *)(iVar6 + 0x3a80) = 9, cVar5 == 'H')) ||
          (*(undefined1 *)(iVar6 + 0x3a80) = 10, cVar5 == 'M')) ||
         (*(undefined1 *)(iVar6 + 0x3a80) = 0xb, cVar5 == 'P')) goto LAB_0000_3aac;
      *(undefined1 *)(iVar6 + 0x3a80) = 0;
      DAT_0000_3a7f = DAT_0000_3a7f + -1;
      bVar9 = DAT_0000_3a7f == 0;
    }
    if ((0x60 < bVar4) && (bVar4 < 0x7b)) {
      *(uint *)(iVar6 + 0x3a81) = *(uint *)(iVar6 + 0x3a81) & 0xdf;
    }
  } while( true );
}


// ===== FUN_0000_3b79 @ 0000:3b79

byte __cdecl16near FUN_0000_3b79(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  
  uVar9 = 0xff6;
LAB_0000_3b8b:
  do {
    if (DAT_0000_3a7f != 0) {
      if ((char)param_1 == '\0') {
LAB_0000_3bdd:
        DAT_0000_3a7f = DAT_0000_3a7f + -1;
        return DAT_0000_3a81;
      }
      if ((char)param_1 == '\x02') {
        if (((DAT_0000_3a81 == 8) || (DAT_0000_3a81 == 0x1b)) ||
           ((DAT_0000_3a81 == 0xd || ((0x2f < DAT_0000_3a81 && (DAT_0000_3a81 < 0x3a))))))
        goto LAB_0000_3bdd;
      }
      else if ((DAT_0000_3a81 == 8) ||
              (((((DAT_0000_3a81 == 9 || (DAT_0000_3a81 == 10)) || (DAT_0000_3a81 == 0xb)) ||
                ((DAT_0000_3a81 == 0x1b || (DAT_0000_3a81 == 0xd)))) ||
               ((0x1f < DAT_0000_3a81 && (DAT_0000_3a81 < 0x60)))))) goto LAB_0000_3bdd;
      DAT_0000_3a7f = DAT_0000_3a7f + -1;
      puVar7 = (undefined1 *)0x3a82;
      puVar8 = (undefined1 *)0x3a81;
      for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      goto LAB_0000_3b8b;
    }
    while( true ) {
      (*DAT_0000_2d83)(0,0);
      pcVar3 = (code *)swi(0x21);
      bVar4 = (*pcVar3)(uVar9);
      iVar6 = DAT_0000_3a7f;
      if (param_1 == 0) {
        return bVar4;
      }
      *(byte *)(DAT_0000_3a7f + 0x3a81) = bVar4;
      DAT_0000_3a7f = DAT_0000_3a7f + 1;
      if (bVar4 != 0) break;
      pcVar3 = (code *)swi(0x21);
      cVar5 = (*pcVar3)();
      iVar6 = DAT_0000_3a7f;
      *(undefined1 *)(DAT_0000_3a7f + 0x3a80) = 8;
      if ((((cVar5 == 'K') || (*(undefined1 *)(iVar6 + 0x3a80) = 9, cVar5 == 'H')) ||
          (*(undefined1 *)(iVar6 + 0x3a80) = 10, cVar5 == 'M')) ||
         (*(undefined1 *)(iVar6 + 0x3a80) = 0xb, cVar5 == 'P')) goto LAB_0000_3b8b;
      *(undefined1 *)(iVar6 + 0x3a80) = 0;
      DAT_0000_3a7f = DAT_0000_3a7f + -1;
    }
    if ((0x60 < bVar4) && (bVar4 < 0x7b)) {
      *(uint *)(iVar6 + 0x3a81) = *(uint *)(iVar6 + 0x3a81) & 0xdf;
    }
  } while( true );
}


// ===== FUN_0000_3c5e @ 0000:3c5e

void __cdecl16near FUN_0000_3c5e(void)

{
  code *pcVar1;
  undefined1 in_ZF;
  
  DAT_0000_3a7f = 0;
  while( true ) {
    pcVar1 = (code *)swi(0x16);
    (*pcVar1)();
    if ((bool)in_ZF) break;
    pcVar1 = (code *)swi(0x16);
    (*pcVar1)();
  }
  (*g_2daf)(0);
  return;
}


// ===== FUN_0000_3c88 @ 0000:3c88

void __cdecl16near FUN_0000_3c88(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = '\x01' << ((byte)param_2 & 7);
  pbVar1 = (byte *)((param_2 >> 3) + param_1);
  *pbVar1 = *pbVar1 & ~bVar2;
  if (param_3 != 0) {
    pbVar1 = (byte *)((param_2 >> 3) + param_1);
    *pbVar1 = *pbVar1 | bVar2;
  }
  return;
}


// ===== FUN_0000_3cbb @ 0000:3cbb

bool __cdecl16near FUN_0000_3cbb(int param_1,uint param_2)

{
  return (*(byte *)((param_2 >> 3) + param_1) & '\x01' << ((byte)param_2 & 7)) != 0;
}


// ===== FUN_0000_3ceb @ 0000:3ceb

void __cdecl16near FUN_0000_3ceb(int param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar2 = 0xffff >> (0x10U - (char)param_3 & 0x1f);
  uVar4 = (uint)(param_3 * param_2) >> 3;
  bVar3 = (byte)(param_3 * param_2) & 7;
  puVar1 = (uint *)(uVar4 + param_1);
  *puVar1 = *puVar1 & ~(uVar2 << bVar3);
  puVar1 = (uint *)(uVar4 + param_1);
  *puVar1 = *puVar1 | (param_4 & uVar2) << bVar3;
  return;
}


// ===== FUN_0000_3d3d @ 0000:3d3d

uint __cdecl16near FUN_0000_3d3d(int param_1,int param_2,int param_3)

{
  return 0xffffU >> (0x10U - (char)param_3 & 0x1f) &
         *(uint *)(((uint)(param_3 * param_2) >> 3) + param_1) >> ((byte)(param_3 * param_2) & 7);
}


// ===== FUN_0000_3d81 @ 0000:3d81

uint __cdecl16near FUN_0000_3d81(uint param_1,byte param_2,char param_3)

{
  return 0xffffU >> (0x10U - param_3 & 0x1f) & param_1 >> (param_2 & 0x1f);
}


// ===== FUN_0000_3da9 @ 0000:3da9

/* WARNING: Instruction at (ram,0x00003e58) overlaps instruction at (ram,0x00003e56)
    */
/* WARNING: Removing unreachable block (ram,0x00003e58) */

byte __cdecl16near
FUN_0000_3da9(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5,int param_6,undefined2 param_7,uint *param_8,undefined2 param_9,
             int param_10,byte param_11,undefined2 param_12,byte *param_13,undefined2 *param_14)

{
  byte *pbVar1;
  undefined1 uVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  byte extraout_AH;
  undefined2 extraout_DX;
  uint *puVar6;
  int iVar7;
  undefined2 *unaff_SI;
  byte *pbVar8;
  int unaff_DI;
  undefined2 in_FS;
  bool bVar9;
  
  bVar9 = false;
  pcVar4 = (code *)swi(0x21);
  bVar5 = (*pcVar4)(0xff6);
  if (!bVar9) {
    return bVar5;
  }
  pcVar4 = (code *)swi(0x21);
  (*pcVar4)();
  pcVar4 = (code *)swi(0x21);
  (*pcVar4)();
  pbVar1 = (byte *)(unaff_DI + 0x71);
  *pbVar1 = *pbVar1 & (extraout_AH | 0x49);
  bVar5 = *pbVar1;
  uVar2 = in(extraout_DX);
  *(undefined1 *)(unaff_DI + -1) = uVar2;
  out(*unaff_SI,extraout_DX);
  iVar7 = *(int *)(param_6 + 0x67) * 0x4d20;
  pbVar8 = (byte *)(*(int *)(iVar7 + param_4 + 99) * 0x202e);
  if (bVar5 != 0) {
    bVar5 = param_13[1];
    for (param_9 = (uint)*param_13; param_9 != 0; param_9 = param_9 - 1) {
      bVar5 = FUN_0000_3e46();
      *(char *)param_14 = (char)param_8;
      param_14 = (undefined2 *)((int)param_14 + 1);
    }
    *param_14 = 0;
    return bVar5;
  }
  uVar3 = *param_8;
  while( true ) {
    while( true ) {
      puVar6 = (uint *)(uVar3 * -4);
      param_10 = param_10 + -1;
      if (param_10 == 0) {
        param_10 = 8;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        param_11 = *pbVar1;
      }
      bVar9 = (char)param_11 < '\0';
      param_11 = param_11 << 1;
      if (bVar9) break;
      if ((*puVar6 & 0x8000) == 0) goto LAB_0000_3e86;
      uVar3 = *puVar6;
    }
    if ((puVar6[1] & 0x8000) == 0) break;
    uVar3 = puVar6[1];
  }
LAB_0000_3e86:
  param_10 = param_10 + -1;
  if (param_10 == 0) {
    param_10 = 8;
    param_11 = *pbVar8;
  }
  *(int *)(iVar7 + -2) = param_10;
  return param_11;
}


// ===== FUN_0000_3e02 @ 0000:3e02

uint __cdecl16near FUN_0000_3e02(byte *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 in_BL;
  uint local_6;
  
  uVar1 = (uint)param_1[1];
  for (local_6 = (uint)*param_1; local_6 != 0; local_6 = local_6 - 1) {
    uVar1 = FUN_0000_3e46();
    *(undefined1 *)param_2 = in_BL;
    param_2 = (undefined2 *)((int)param_2 + 1);
  }
  *param_2 = 0;
  return uVar1;
}


// ===== FUN_0000_3e46 @ 0000:3e46

char __cdecl16near FUN_0000_3e46(void)

{
  char *pcVar1;
  uint uVar2;
  char in_AL;
  int iVar3;
  uint *puVar4;
  int unaff_BP;
  char *unaff_SI;
  undefined2 unaff_ES;
  bool bVar5;
  
  iVar3 = *(int *)(unaff_BP + -2);
  puVar4 = (uint *)0x0;
  do {
    bVar5 = in_AL < '\0';
    in_AL = in_AL << 1;
    if (bVar5) {
      if ((puVar4[1] & 0x8000) == 0) {
LAB_0000_3e86:
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          iVar3 = 8;
          in_AL = *unaff_SI;
        }
        *(int *)(unaff_BP + -2) = iVar3;
        return in_AL;
      }
      uVar2 = puVar4[1];
    }
    else {
      if ((*puVar4 & 0x8000) == 0) goto LAB_0000_3e86;
      uVar2 = *puVar4;
    }
    puVar4 = (uint *)(uVar2 * -4);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      iVar3 = 8;
      pcVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      in_AL = *pcVar1;
    }
  } while( true );
}


// ===== FUN_0000_3e91 @ 0000:3e91

int __cdecl16near FUN_0000_3e91(char *param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -1;
  pcVar3 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  iVar2 = (int)pcVar3 - (int)param_1;
  pcVar3 = param_1;
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (param_2 != *pcVar1);
  if (param_2 == pcVar3[-1]) {
    iVar2 = (int)(pcVar3 + -1) - (int)param_1;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


// ===== FUN_0000_3eca @ 0000:3eca

int __cdecl16near FUN_0000_3eca(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = -1;
  pcVar5 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  pcVar3 = pcVar5 + (-1 - (int)param_1);
  pcVar6 = param_1;
  do {
    do {
      if (pcVar3 == (char *)0x0) break;
      pcVar3 = pcVar3 + -1;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (*param_2 != *pcVar1);
    pcVar3 = pcVar6 + -1;
    if (*param_2 != *pcVar3) {
      return -1;
    }
    iVar2 = (int)pcVar3 - (int)param_1;
    pcVar4 = param_2;
    do {
      pcVar4 = pcVar4 + 1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar4 == '\0') {
        return iVar2;
      }
    } while ((*pcVar3 != '\0') && (*pcVar4 == *pcVar3));
    pcVar3 = pcVar5 + (-1 - (int)param_1) + (-1 - iVar2);
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
  } while( true );
}


// ===== FUN_0000_3f34 @ 0000:3f34

void __cdecl16near FUN_0000_3f34(void)

{
  (*g_2e3b)(0);
  return;
}


// ===== FUN_0000_3f41 @ 0000:3f41

void __cdecl16near FUN_0000_3f41(void)

{
  (*g_2e37)(0);
  return;
}


// ===== FUN_0000_3f4e @ 0000:3f4e

void __cdecl16near FUN_0000_3f4e(void)

{
  (*g_2e3f)(0);
  return;
}


// ===== FUN_0000_3f5b @ 0000:3f5b

void __cdecl16near FUN_0000_3f5b(void)

{
  (*g_2e43)(0);
  return;
}


// ===== FUN_0000_3f68 @ 0000:3f68

void __cdecl16near FUN_0000_3f68(void)

{
  (*g_2e47)(0);
  return;
}


// ===== FUN_0000_3f75 @ 0000:3f75

void __cdecl16near FUN_0000_3f75(undefined2 param_1,undefined1 param_2)

{
  (*g_2d7b)(0,0,0,0,0,0,param_1,CONCAT11(param_2,0xff));
  return;
}


// ===== FUN_0000_3fa3 @ 0000:3fa3

void __cdecl16near FUN_0000_3fa3(void)

{
  (*g_2e4b)(0);
  return;
}


// ===== FUN_0000_3fb0 @ 0000:3fb0

void __cdecl16near FUN_0000_3fb0(void)

{
  (*g_2e4f)(0);
  return;
}


// ===== FUN_0000_3fbd @ 0000:3fbd

void __cdecl16near FUN_0000_3fbd(void)

{
  (*g_2e53)(0);
  return;
}


// ===== FUN_0000_3fca @ 0000:3fca

void __cdecl16near FUN_0000_3fca(void)

{
  (*g_2e57)(0);
  return;
}


// ===== FUN_0000_3fd7 @ 0000:3fd7

void __cdecl16near FUN_0000_3fd7(void)

{
  (*g_2e5b)(0);
  return;
}


// ===== FUN_0000_3fe4 @ 0000:3fe4

void __cdecl16near FUN_0000_3fe4(void)

{
  (*g_2e5f)(0);
  return;
}


// ===== FUN_0000_3ff1 @ 0000:3ff1

void __cdecl16near FUN_0000_3ff1(void)

{
  (*g_2d9b)(0);
  return;
}


// ===== FUN_0000_3ffe @ 0000:3ffe

void __cdecl16near FUN_0000_3ffe(void)

{
  (*g_2ddf)(0);
  return;
}


// ===== FUN_0000_400b @ 0000:400b

void __cdecl16near FUN_0000_400b(void)

{
  (*g_2e13)(0);
  return;
}


// ===== FUN_0000_4018 @ 0000:4018

void __cdecl16near FUN_0000_4018(void)

{
  (*g_2d9f)(0);
  return;
}


// ===== FUN_0000_4025 @ 0000:4025

void __cdecl16near FUN_0000_4025(void)

{
  (*g_2da3)(0);
  return;
}


// ===== FUN_0000_4032 @ 0000:4032

void __cdecl16near FUN_0000_4032(void)

{
  (*g_2e17)(0);
  return;
}


// ===== FUN_0000_403f @ 0000:403f

void __cdecl16near FUN_0000_403f(void)

{
  (*g_2def)(0);
  return;
}


// ===== FUN_0000_404c @ 0000:404c

void __cdecl16near FUN_0000_404c(void)

{
  (*g_2df3)(0);
  return;
}


// ===== FUN_0000_4059 @ 0000:4059

void __cdecl16near FUN_0000_4059(void)

{
  (*g_2da7)(0);
  return;
}


// ===== FUN_0000_4066 @ 0000:4066

void __cdecl16near FUN_0000_4066(void)

{
  (*g_2dab)(0);
  return;
}


// ===== FUN_0000_4073 @ 0000:4073

void __cdecl16near FUN_0000_4073(void)

{
  (*g_2d87)(0);
  return;
}


// ===== FUN_0000_4080 @ 0000:4080

void __cdecl16near FUN_0000_4080(void)

{
  (*g_2d8b)(0);
  return;
}


// ===== FUN_0000_408d @ 0000:408d

void __cdecl16near FUN_0000_408d(void)

{
  (*g_2d8f)(0);
  return;
}


// ===== FUN_0000_409a @ 0000:409a

void __cdecl16near FUN_0000_409a(void)

{
  (*g_2de3)(0);
  return;
}


// ===== FUN_0000_40a7 @ 0000:40a7

void __cdecl16near FUN_0000_40a7(void)

{
  (*g_2de7)(0);
  return;
}


// ===== FUN_0000_40b4 @ 0000:40b4

undefined2 __cdecl16near FUN_0000_40b4(void)

{
  code *pcVar1;
  undefined2 uVar2;
  
  uVar2 = 0xff6;
  if (DAT_0000_2d66 != '\0') {
    pcVar1 = (code *)swi(0x33);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


// ===== FUN_0000_40dd @ 0000:40dd

void __cdecl16near FUN_0000_40dd(void)

{
  (*g_2deb)(0);
  return;
}


// ===== FUN_0000_40ea @ 0000:40ea

void __cdecl16near FUN_0000_40ea(void)

{
  (*g_2df7)(0);
  return;
}


// ===== FUN_0000_40f7 @ 0000:40f7

void __cdecl16near FUN_0000_40f7(void)

{
  (*g_2dfb)(0);
  return;
}


// ===== FUN_0000_4104 @ 0000:4104

void __cdecl16near FUN_0000_4104(void)

{
  (*g_2dff)(0);
  return;
}


// ===== FUN_0000_4111 @ 0000:4111

void __cdecl16near FUN_0000_4111(void)

{
  (*g_2e03)(0);
  return;
}


// ===== FUN_0000_411e @ 0000:411e

void __cdecl16near FUN_0000_411e(void)

{
  (*g_2e07)(0);
  return;
}


// ===== FUN_0000_412b @ 0000:412b

void __cdecl16near FUN_0000_412b(void)

{
  (*g_2e0b)(0);
  return;
}


// ===== FUN_0000_4138 @ 0000:4138

void __cdecl16near FUN_0000_4138(void)

{
  (*g_2e0f)(0);
  return;
}


// ===== FUN_0000_4145 @ 0000:4145

void __cdecl16near FUN_0000_4145(void)

{
  (*g_2e1b)(0);
  return;
}


// ===== FUN_0000_4152 @ 0000:4152

void __cdecl16near FUN_0000_4152(void)

{
  (*g_2e1f)(0);
  return;
}


// ===== FUN_0000_415f @ 0000:415f

void __cdecl16near FUN_0000_415f(void)

{
  (*g_2e2f)(0);
  return;
}


// ===== FUN_0000_416c @ 0000:416c

void __cdecl16near FUN_0000_416c(void)

{
  (*g_2e33)(0);
  return;
}


// ===== FUN_0000_4179 @ 0000:4179

void FUN_0000_4179(undefined2 param_1)

{
  code *pcVar1;
  
  g_0cfa = param_1;
  pcVar1 = (code *)FUN_0000_4186();
                    /* WARNING: Could not recover jumptable at 0x00004184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcVar1)();
  return;
}


// ===== FUN_0000_4186 @ 0000:4186

undefined2 __cdecl16near FUN_0000_4186(void)

{
  int iVar1;
  uint uVar2;
  undefined1 local_54 [64];
  int local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  int local_a;
  undefined2 local_8;
  int local_4;
  
  FUN_0000_43ab(local_54,g_0cfa);
  FUN_0000_4374(local_54,0xc48);
  local_4 = FUN_0000_4950(local_54,0);
  if (local_4 == -1) {
    FUN_0000_4262(10);
  }
  iVar1 = FUN_0000_4db6(local_4,&local_14,0xe);
  if (iVar1 != 0xe) {
    FUN_0000_4262(0x14);
  }
  if (local_14 != 0xf2) {
    FUN_0000_4262(0x1e);
  }
  if (g_0c78 < local_e + local_c + local_a) {
    FUN_0000_4262(0x28);
  }
  if ((local_12 < 0x5055) || (local_e < 0x9098)) {
    FUN_0000_4262(0x3c);
  }
  uVar2 = FUN_0000_42b4(local_4,local_12,local_10);
  if (local_10 <= uVar2) {
    uVar2 = FUN_0000_4db6(local_4,local_e,local_c);
    if (local_c <= uVar2) goto LAB_0000_4252;
  }
  FUN_0000_4262(0x32);
LAB_0000_4252:
  FUN_0000_4dec(local_4);
  return local_8;
}


// ===== FUN_0000_4262 @ 0000:4262

void __cdecl16near FUN_0000_4262(undefined2 param_1)

{
  undefined1 local_52 [80];
  
  FUN_0000_42d4(local_52,0xc4d,param_1,g_0cfa);
  FUN_0000_4297(9,local_52);
  FUN_0000_4d73(100);
  return;
}


// ===== FUN_0000_4297 @ 0000:4297

undefined1 __cdecl16near FUN_0000_4297(void)

{
  code *pcVar1;
  undefined1 uVar2;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  return uVar2;
}


// ===== FUN_0000_42b4 @ 0000:42b4

undefined2 __cdecl16near FUN_0000_42b4(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)&g_0c72 = uVar2;
    uVar2 = 0xffff;
  }
  return uVar2;
}


// ===== FUN_0000_42d4 @ 0000:42d4

undefined2 __cdecl16near FUN_0000_42d4(undefined1 *param_1,undefined2 param_2,undefined1 param_3)

{
  undefined2 uVar1;
  
  g_0cfc = param_1;
  uVar1 = FUN_0000_4667(0x42ff,param_2,&param_3);
  *g_0cfc = 0;
  return uVar1;
}


// ===== FUN_0000_42ff @ 0000:42ff

undefined1 __cdecl16near FUN_0000_42ff(undefined1 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = g_0cfc;
  g_0cfc = g_0cfc + 1;
  *puVar1 = param_1;
  return param_1;
}


// ===== FUN_0000_4317 @ 0000:4317

void __cdecl16near FUN_0000_4317(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint in_DX;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined2 *)param_2;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  if (param_3 == 0) {
    uVar3 = 0x8000;
  }
  else {
    uVar3 = param_3 >> 1;
    in_DX = param_3;
    if (uVar3 == 0) goto LAB_0000_4340;
  }
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
LAB_0000_4340:
  if ((in_DX & 1) != 0) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
  }
  return;
}


// ===== FUN_0000_434d @ 0000:434d

void __cdecl16near FUN_0000_434d(undefined2 *param_1,uint param_2,undefined1 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  
  uVar2 = param_2 >> 1;
  if (uVar2 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = param_1;
      param_1 = param_1 + 1;
      *puVar1 = CONCAT11(param_3,param_3);
    }
  }
  if ((param_2 & 1) != 0) {
    *(undefined1 *)param_1 = param_3;
  }
  return;
}


// ===== FUN_0000_4374 @ 0000:4374

char * __cdecl16near FUN_0000_4374(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0x7fff;
  pcVar4 = param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar2 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar2 != '\0');
  pcVar4 = pcVar4 + -1;
  iVar3 = 0x7fff;
  do {
    pcVar2 = param_2;
    param_2 = param_2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar2 = cVar1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0 && cVar1 != '\0');
  if (cVar1 != '\0') {
    *pcVar4 = '\0';
  }
  return param_1;
}


// ===== FUN_0000_43ab @ 0000:43ab

char * __cdecl16near FUN_0000_43ab(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar3 = 0xffff;
  pcVar5 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar3 >> 1;
  pcVar5 = param_1;
  if (uVar4 != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar5;
      pcVar5 = pcVar5 + 2;
      pcVar1 = param_2;
      param_2 = param_2 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
  }
  if ((~uVar3 & 1) != 0) {
    *pcVar5 = *param_2;
  }
  return param_1;
}


// ===== FUN_0000_43d7 @ 0000:43d7

long __cdecl16near FUN_0000_43d7(uint param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (-1 < param_2) {
    uVar3 = param_2 + (uint)(0xfff0 < param_1);
    iVar2 = 4;
    do {
      uVar3 = uVar3 >> 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    bVar4 = false;
    if (uVar3 == 0) {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)();
      if (!bVar4) goto LAB_0000_440b;
    }
  }
  uVar3 = 0;
LAB_0000_440b:
  return (ulong)uVar3 << 0x10;
}


// ===== FUN_0000_440d @ 0000:440d

undefined2 __cdecl16near FUN_0000_440d(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ===== FUN_0000_4425 @ 0000:4425

undefined4 __cdecl16near
FUN_0000_4425(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 4;
  do {
    uVar2 = param_4 & 1;
    param_4 = param_4 >> 1;
    bVar4 = (param_3 & 1) != 0;
    iVar3 = iVar3 + -1;
    param_3 = (uint)(CONCAT12(uVar2 != 0,param_3) >> 1);
  } while (iVar3 != 0);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar4) {
    param_1 = 0;
    param_2 = 0;
  }
  return CONCAT22(param_2,param_1);
}


// ===== __enter @ 0000:4452

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16near __enter(void)

{
  int in_AX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined1 uStack0000;
  undefined2 auStack_6 [3];
  
  if ((&uStack0000 < &uStack0000 + in_AX) || (&uStack0000 + in_AX < g_0c7a)) {
    FUN_0000_4d87();
    return;
  }
  if (&uStack0000 + in_AX <= g_0c7e) {
    g_0c7e = &uStack0000 + in_AX;
  }
  *(undefined2 *)((int)auStack_6 + in_AX + 4) = unaff_DI;
  *(undefined2 *)((int)auStack_6 + in_AX + 2) = unaff_SI;
  *(undefined2 *)((int)auStack_6 + in_AX) = 0x4470;
  (*_uStack0000)();
  return;
}


// ===== FUN_0000_44ea @ 0000:44ea

uint * __cdecl16near FUN_0000_44ea(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int local_8;
  int local_6;
  uint *local_4;
  
  uVar1 = param_1 + 3U & 0xfffe;
  if (g_0d00 == (uint *)0x0) {
    g_0d02 = 0xd03;
    g_0d00 = (uint *)&g_0d02;
  }
  local_8 = 0;
  local_4 = g_0d00;
  puVar3 = g_0d00;
  do {
    if ((puVar3 == g_0c6c) && (local_8 = local_8 + 1, 1 < local_8)) {
      local_6 = 0x400;
      puVar2 = (uint *)FUN_0000_4f88(0x400);
      if (puVar2 == (uint *)0xffff) {
        return (uint *)0x0;
      }
      if (puVar2 != puVar3 + 1) {
        *puVar3 = (uint)puVar2;
        *puVar3 = *puVar3 | 1;
        local_6 = 0x3fe;
        puVar3 = puVar2;
      }
      g_0c6c = (uint *)((int)puVar3 + local_6);
      *puVar3 = (uint)g_0c6c;
      *g_0c6c = 0xd02;
      *g_0c6c = *g_0c6c | 1;
      if ((uint *)(*local_4 & 0xfffe) == puVar3) {
        puVar3 = local_4;
      }
    }
    if ((*puVar3 & 1) == 0) {
      while (puVar2 = (uint *)(*puVar3 & 0xfffe), (*puVar2 & 1) == 0) {
        *puVar3 = *puVar2;
      }
      local_4 = puVar3;
      if (uVar1 <= (uint)((int)puVar2 - (int)puVar3)) {
        if (uVar1 < (uint)((int)puVar2 - (int)puVar3)) {
          *puVar3 = (int)puVar3 + uVar1;
          g_0cfe = *(undefined2 *)((int)puVar3 + uVar1);
          *(undefined2 *)*puVar3 = puVar2;
        }
        g_0d00 = (uint *)*puVar3;
        *puVar3 = *puVar3 | 1;
        return puVar3 + 1;
      }
    }
    puVar3 = (uint *)(*puVar3 & 0xfffe);
  } while( true );
}


// ===== FUN_0000_45e8 @ 0000:45e8

undefined2 __cdecl16near FUN_0000_45e8(int param_1)

{
  undefined2 uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 + -2);
  if ((*puVar2 & 1) == 0) {
    uVar1 = 0xffff;
  }
  else {
    *puVar2 = *puVar2 & 0xfffe;
    uVar1 = 0;
    g_0d00 = puVar2;
  }
  return uVar1;
}


// ===== FUN_0000_4667 @ 0000:4667

undefined2 __cdecl16near FUN_0000_4667(undefined2 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  char local_10;
  
  while( true ) {
    pcVar1 = param_2;
    param_2 = param_2 + 1;
    if (*pcVar1 == '%') break;
    if (*pcVar1 == '\0') {
      return 0;
    }
    FUN_0000_48d0();
  }
  local_10 = '\0';
  do {
    while( true ) {
      while( true ) {
        do {
          pcVar1 = param_2;
          param_2 = param_2 + 1;
          cVar2 = *pcVar1;
        } while (cVar2 == '-');
        if (cVar2 != '+') break;
        local_10 = '+';
      }
      if (cVar2 != ' ') break;
      if (local_10 == '\0') {
        local_10 = ' ';
      }
    }
  } while (cVar2 == '#');
  cVar2 = FUN_0000_4907();
  if (cVar2 == '.') {
    cVar2 = FUN_0000_4907();
  }
  pcVar5 = (char *)0x460d;
  iVar4 = 0x15;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != *pcVar1);
                    /* WARNING: Could not recover jumptable at 0x0000470a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)*(undefined2 *)((int)(pcVar5 + -0x460e) * 2 + 0x4622))();
  return uVar3;
}


// ===== FUN_0000_48d0 @ 0000:48d0

undefined2 __cdecl16near FUN_0000_48d0(void)

{
  byte in_AL;
  int unaff_BP;
  undefined2 unaff_ES;
  
  *(int *)(unaff_BP + -2) = *(int *)(unaff_BP + -2) + 1;
  if ((((*(byte *)(unaff_BP + -0xb) & 0x20) != 0) && (0x60 < in_AL)) && (in_AL < 0x7b)) {
    in_AL = in_AL - 0x20;
  }
  (*(code *)*(undefined2 *)(unaff_BP + 4))(in_AL);
  return unaff_ES;
}


// ===== FUN_0000_4907 @ 0000:4907

undefined4 __cdecl16near FUN_0000_4907(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  byte bVar3;
  uint in_AX;
  uint uVar4;
  int iVar5;
  int unaff_BP;
  byte *unaff_SI;
  
  if ((char)in_AX == '*') {
    uVar2 = *(undefined2 *)*(int *)(unaff_BP + 8);
    *(undefined2 *)(unaff_BP + 8) = (undefined2 *)*(int *)(unaff_BP + 8) + 1;
    return CONCAT22(uVar2,CONCAT11((char)(in_AX >> 8),*unaff_SI));
  }
  iVar5 = 0;
  uVar4 = in_AX & 0xff;
  while ((bVar3 = (byte)uVar4, 0x2f < bVar3 && (bVar3 < 0x3a))) {
    iVar5 = iVar5 * 10 + (uint)(byte)(bVar3 - 0x30);
    pbVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    uVar4 = (uint)*pbVar1;
  }
  return CONCAT22(iVar5,uVar4);
}


// ===== FUN_0000_4939 @ 0000:4939

void __cdecl16near FUN_0000_4939(undefined2 param_1,undefined2 param_2)

{
  FUN_0000_4950(param_1,0x301,param_2);
  return;
}


// ===== FUN_0000_4950 @ 0000:4950

int __cdecl16near FUN_0000_4950(undefined2 param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2 & 0xf3 | 0x3d00;
  if ((param_2 & 0x200) != 0) {
    uVar2 = 0x3c00;
  }
  iVar3 = FUN_0000_4af4(uVar2,param_1,0);
  if (iVar3 == -1) {
    if ((param_2 & 0x100) != 0) {
      iVar3 = FUN_0000_4af4(0x3c,param_1,0);
    }
  }
  else if ((param_2 & 0x400) != 0) {
    FUN_0000_4dec(iVar3);
    g_0c72 = 0x13;
    return -1;
  }
  if (-1 < iVar3) {
    if ((param_2 & 0x800) != 0) {
      FUN_0000_4e04(iVar3,0,0,2);
    }
    uVar1 = FUN_0000_4f68(iVar3);
    *(undefined1 *)(iVar3 + 0xcdc) = uVar1;
  }
  return iVar3;
}


// ===== __ldiv @ 0000:49e6

long __cdecl16near __ldiv(long num,long den)

{
  bool bVar1;
  long lVar2;
  
  bVar1 = num < 0;
  if (den < 0) {
    bVar1 = !bVar1;
  }
  lVar2 = FUN_0000_4a40();
  if (bVar1) {
    lVar2 = CONCAT22(-(uint)((int)lVar2 != 0) - (int)((ulong)lVar2 >> 0x10),-(int)lVar2);
  }
  return lVar2;
}


// ===== FUN_0000_4a14 @ 0000:4a14

undefined4 __cdecl16near FUN_0000_4a14(void)

{
  int in_CX;
  int in_DX;
  int in_BX;
  bool bVar1;
  
  if (in_BX < 0) {
    bVar1 = in_CX != 0;
    in_CX = -in_CX;
    in_BX = -(uint)bVar1 - in_BX;
  }
  FUN_0000_4a40();
  if (in_DX < 0) {
    bVar1 = in_CX != 0;
    in_CX = -in_CX;
    in_BX = -(uint)bVar1 - in_BX;
  }
  return CONCAT22(in_BX,in_CX);
}


// ===== FUN_0000_4a40 @ 0000:4a40

ulong __cdecl16near FUN_0000_4a40(void)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint in_AX;
  uint uVar4;
  uint in_CX;
  uint in_DX;
  uint uVar5;
  uint uVar6;
  byte bVar8;
  byte bVar7;
  uint in_BX;
  uint uVar9;
  
  if (in_BX != 0) {
    bVar7 = (byte)(in_BX >> 8);
    uVar4 = in_AX;
    uVar6 = in_CX;
    uVar5 = in_DX;
    uVar9 = in_BX;
    if (bVar7 != 0) {
      uVar6 = CONCAT11((char)in_BX,(char)(in_CX >> 8));
      uVar9 = (uint)bVar7;
      uVar4 = CONCAT11((char)in_DX,(char)(in_AX >> 8));
      uVar5 = in_DX >> 8;
    }
    do {
      uVar3 = uVar5 & 1;
      uVar5 = uVar5 >> 1;
      uVar4 = (uint)(CONCAT12(uVar3 != 0,uVar4) >> 1);
      bVar8 = (byte)uVar9;
      bVar7 = bVar8 >> 1;
      uVar9 = (uint)bVar7;
      uVar6 = (uint)((CONCAT12(bVar8,uVar6) & 0x1ffff) >> 1);
    } while (bVar7 != 0);
    uVar1 = CONCAT22(uVar5,uVar4) / (ulong)uVar6;
    uVar4 = (uint)uVar1;
    lVar2 = (uVar1 & 0xffff) * (ulong)in_CX;
    uVar6 = (uint)((ulong)lVar2 >> 0x10);
    uVar5 = uVar6 + uVar4 * in_BX;
    if (CARRY2(uVar6,uVar4 * in_BX)) {
      uVar4 = uVar4 - 1;
    }
    else if (in_DX < uVar5 || in_DX - uVar5 < (uint)(in_AX < (uint)lVar2)) {
      uVar4 = uVar4 - 1;
    }
    return (ulong)uVar4;
  }
  if (in_DX < in_CX) {
    return CONCAT22(in_DX,in_AX) / (ulong)in_CX & 0xffff;
  }
  return CONCAT22(in_DX / in_CX,
                  (int)(((ulong)in_DX % (ulong)in_CX << 0x10 | (ulong)in_AX) / (ulong)in_CX));
}


// ===== strlen @ 0000:4ad7

size_t __cdecl16near strlen(char *__s)

{
  char *pcVar1;
  int iVar2;
  undefined2 in_DX;
  char *pcVar3;
  
  iVar2 = 0x7fff;
  pcVar3 = __s;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  return CONCAT22(in_DX,pcVar3 + (-1 - (int)__s));
}


// ===== FUN_0000_4af4 @ 0000:4af4

uint __cdecl16near FUN_0000_4af4(int param_1)

{
  code *pcVar1;
  byte bVar4;
  uint uVar2;
  uint uVar3;
  bool bVar5;
  
  if ((char)((uint)param_1 >> 8) == '\0') {
    param_1 = param_1 << 8;
  }
  bVar4 = (byte)((uint)param_1 >> 8);
  if (bVar4 < 10) {
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    return uVar3 & 0xff;
  }
  bVar5 = bVar4 < 0x47;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  uVar3 = uVar2;
  if (bVar5) {
    uVar3 = 0xffff;
    g_0c72 = uVar2;
  }
  return uVar3;
}


// ===== FUN_0000_4c7e @ 0000:4c7e

void FUN_0000_4c7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00004c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(ulong)DAT_0000_4b36)();
  return;
}


// ===== FUN_0000_4ca3 @ 0000:4ca3

undefined2 __cdecl16near FUN_0000_4ca3(void)

{
  return 0;
}


// ===== FUN_0000_4ca7 @ 0000:4ca7

void __cdecl16near FUN_0000_4ca7(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined2 *puVar3;
  
  g_0cdc = FUN_0000_4f68(0);
  g_0cdd = FUN_0000_4f68(1);
  g_0cde = FUN_0000_4f68(2);
  g_0d06 = (undefined2 *)FUN_0000_4f88(param_2 * 2 + 2);
  *g_0d06 = 0xc9e;
  g_0d04 = param_2;
  puVar3 = g_0d06 + param_2;
LAB_0000_4cf8:
  do {
    for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
    }
    if (*param_1 == '\0') {
      *puVar3 = 0;
      FUN_0000_2bd5(g_0d04,g_0d06);
      FUN_0000_4d73(0);
      return;
    }
    *puVar3 = param_1;
    puVar3 = puVar3 + 1;
    g_0d04 = g_0d04 + 1;
    iVar1 = FUN_0000_4f88(2);
    if (iVar1 == -1) {
      FUN_0000_4dbd(2,0xc9f,0xe);
      FUN_0000_4c7e(200);
    }
    do {
      pcVar2 = param_1;
      param_1 = pcVar2 + 1;
      if (*param_1 == '\0') goto LAB_0000_4cf8;
    } while ((*param_1 != ' ') && (*param_1 != '\t'));
    *param_1 = '\0';
    param_1 = pcVar2 + 2;
  } while( true );
}


// ===== FUN_0000_4d73 @ 0000:4d73

void __cdecl16near FUN_0000_4d73(undefined2 param_1)

{
  (*g_0c9c)();
  FUN_0000_4c7e(param_1);
  return;
}


// ===== FUN_0000_4d87 @ 0000:4d87

void __cdecl16near FUN_0000_4d87(void)

{
  FUN_0000_4dbd(2,0xcae,0x24);
  FUN_0000_4c7e(100);
  return;
}


// ===== FUN_0000_4da2 @ 0000:4da2

undefined2 __cdecl16near FUN_0000_4da2(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  uVar3 = uVar2;
  if ((bool)in_CF) {
    uVar3 = 0xffff;
    g_0c72 = uVar2;
  }
  return uVar3;
}


// ===== FUN_0000_4dac @ 0000:4dac

undefined2 __cdecl16near FUN_0000_4dac(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  uVar3 = uVar2;
  if ((bool)in_CF) {
    uVar3 = 0xffff;
    g_0c72 = uVar2;
  }
  return uVar3;
}


// ===== FUN_0000_4db6 @ 0000:4db6

/* WARNING: Removing unreachable block (ram,0x00004dd2) */

undefined2 __cdecl16near FUN_0000_4db6(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (*(char *)(param_1 + 0xcdc) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00004dd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*g_0cf0)();
    return uVar2;
  }
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  uVar2 = uVar3;
  if (bVar4) {
    uVar2 = 0xffff;
    g_0c72 = uVar3;
  }
  return uVar2;
}


// ===== FUN_0000_4dbd @ 0000:4dbd

/* WARNING: Removing unreachable block (ram,0x00004dd6) */

undefined2 __cdecl16near FUN_0000_4dbd(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (*(char *)(param_1 + 0xcdc) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00004dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*g_0cf2)();
    return uVar2;
  }
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  uVar2 = uVar3;
  if (bVar4) {
    uVar2 = 0xffff;
    g_0c72 = uVar3;
  }
  return uVar2;
}


// ===== FUN_0000_4dec @ 0000:4dec

undefined2 __cdecl16near FUN_0000_4dec(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    g_0c72 = uVar2;
    return 0xffff;
  }
  return 0;
}


// ===== FUN_0000_4e04 @ 0000:4e04

void __cdecl16near FUN_0000_4e04(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    g_0c72 = uVar2;
  }
  return;
}


// ===== FUN_0000_4e23 @ 0000:4e23

undefined2 __cdecl16near FUN_0000_4e23(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    g_0c72 = uVar2;
    return 0xffff;
  }
  return 0;
}


// ===== FUN_0000_4e3b @ 0000:4e3b

undefined2 __cdecl16near FUN_0000_4e3b(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    g_0c72 = uVar2;
    return 0xffff;
  }
  return 0;
}


// ===== FUN_0000_4e5c @ 0000:4e5c

int __cdecl16near FUN_0000_4e5c(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  
  if (g_9096 == 0) {
    iVar1 = FUN_0000_4da2(param_1,0xd08,0x104);
    g_9096 = iVar1;
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xd07) == '\n')) {
      g_9096 = iVar1 + -1;
      *(undefined1 *)(iVar1 + 0xd06) = g_0cf4;
    }
    g_0e0c = 0xd08;
  }
  iVar1 = g_9096;
  if (param_3 < g_9096) {
    iVar1 = param_3;
  }
  if (iVar1 != 0) {
    FUN_0000_4f23(g_0e0c,param_2,iVar1);
  }
  g_0e0c = g_0e0c + iVar1;
  g_9096 = g_9096 - iVar1;
  return iVar1;
}


// ===== FUN_0000_4ec1 @ 0000:4ec1

int __cdecl16near FUN_0000_4ec1(undefined2 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar2 = param_3;
  pcVar5 = param_2;
  while (iVar3 = iVar2 + -1, iVar2 != 0) {
    pcVar4 = pcVar5 + 1;
    pcVar1 = pcVar5;
    iVar2 = iVar3;
    pcVar5 = pcVar4;
    if (*pcVar1 == '\n') {
      FUN_0000_4dac(param_1,param_2,(int)pcVar4 - (int)param_2);
      FUN_0000_4dac(param_1,0xcf5,1);
      param_2 = pcVar4;
    }
  }
  if (pcVar5 != param_2) {
    FUN_0000_4dac(param_1,param_2,(int)pcVar5 - (int)param_2);
  }
  return param_3;
}


// ===== FUN_0000_4f23 @ 0000:4f23

void __cdecl16near FUN_0000_4f23(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  
  bVar7 = 0;
  if (param_2 != param_1) {
    if (param_2 < param_1) {
      if ((param_3 & 1) != 0) {
        puVar4 = param_2;
        param_2 = (undefined2 *)((int)param_2 + 1);
        puVar2 = param_1;
        param_1 = (undefined2 *)((int)param_1 + 1);
        *(undefined1 *)puVar4 = *(undefined1 *)puVar2;
      }
    }
    else {
      bVar7 = 1;
      puVar6 = (undefined1 *)((int)param_2 + (param_3 - 1));
      puVar5 = (undefined1 *)((int)param_1 + (param_3 - 1));
      if ((param_3 & 1) != 0) {
        puVar3 = puVar6;
        puVar6 = (undefined1 *)((int)param_2 + (param_3 - 2));
        puVar1 = puVar5;
        puVar5 = (undefined1 *)((int)param_1 + (param_3 - 2));
        *puVar3 = *puVar1;
      }
      param_2 = (undefined2 *)(puVar6 + -1);
      param_1 = (undefined2 *)(puVar5 + -1);
    }
    param_3 = param_3 >> 1;
    if (param_3 != 0) {
      for (; param_3 != 0; param_3 = param_3 - 1) {
        puVar4 = param_2;
        param_2 = param_2 + (uint)bVar7 * -2 + 1;
        puVar2 = param_1;
        param_1 = param_1 + (uint)bVar7 * -2 + 1;
        *puVar4 = *puVar2;
      }
    }
  }
  return;
}


// ===== FUN_0000_4f68 @ 0000:4f68

undefined2 __cdecl16near FUN_0000_4f68(void)

{
  code *pcVar1;
  byte extraout_DL;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((((bool)in_CF) || ((extraout_DL & 0x80) == 0)) || ((extraout_DL & 3) == 0)) {
    return 0;
  }
  return 1;
}


// ===== FUN_0000_4f88 @ 0000:4f88

uint __cdecl16near FUN_0000_4f88(uint param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if ((int)param_1 < 0) {
    uVar2 = g_0c70 - param_1;
    if (g_0c70 < param_1) {
      g_0c72 = 0xfff8;
      return 0xffff;
    }
  }
  else {
    bVar3 = CARRY2(param_1,g_0c70);
    param_1 = param_1 + g_0c70;
    uVar2 = g_0c70;
    if (bVar3) {
      g_0c72 = 0xfff8;
      return 0xffff;
    }
  }
  uVar1 = FUN_0000_4fbc(param_1);
  if (uVar1 == 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}


// ===== FUN_0000_4fbc @ 0000:4fbc

undefined2 __cdecl16near FUN_0000_4fbc(int param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint unaff_BP;
  bool bVar4;
  undefined2 in_stack_00000000;
  undefined1 auStackY_88 [128];
  
  puVar2 = (undefined1 *)(param_1 + 1U & 0xfffe);
  if (puVar2 < g_0c78) {
    g_0c72 = 0xfff8;
    return 0xffff;
  }
  if (g_0cda == 0) {
    if (auStackY_88 + (0x86 - g_0cd6) <= puVar2) {
      g_0c72 = 0xfff8;
      return 0xffff;
    }
    g_0c7a = puVar2 + g_0cd6;
  }
  else if ((g_0c7c < puVar2) || (puVar2 < g_0c70)) {
    uVar3 = (param_1 + 1U >> 4) + 0x41 & 0xffc0;
    bVar4 = uVar3 + 0xff6 < g_0c80;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(uVar3,puVar2);
    if (bVar4) {
      g_0c72 = 0xfff8;
      return 0xffff;
    }
    g_0c70 = (undefined1 *)in_stack_00000000;
    if ((unaff_BP & 0xe000) == 0) {
      g_0c7c = (undefined1 *)(unaff_BP << 4);
      return 0;
    }
    g_0c72 = 0xfff8;
    return 0xffff;
  }
  g_0c70 = puVar2;
  return 0;
}


// ===== FUN_0000_5048 @ 0000:5048

void __cdecl16near FUN_0000_5048(int param_1)

{
  undefined1 auStack_82 [128];
  
  g_0cd6 = auStack_82 + (0x80 - param_1);
  return;
}


