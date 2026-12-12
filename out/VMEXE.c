// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near ovl_main(int param_1)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_0000_3e91(param_1,0x2f);
    if (iVar1 == -1) break;
    *(undefined1 *)(param_1 + iVar1) = 0x20;
  }
  return;
}


// ===== FUN_0000_507b @ 0000:507b

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_507b(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = __ldiv((long)param_2 * 100,(long)param_3);
  iVar4 = (int)((ulong)lVar6 >> 0x10);
  uVar2 = 100 - (uint)lVar6;
  iVar1 = -(uint)(100 < (uint)lVar6);
  iVar5 = iVar1 - iVar4;
  if ((iVar5 < 1) && ((iVar1 != iVar4 || (uVar2 < 0x33)))) {
    return 0;
  }
  if ((iVar5 < 1) && ((iVar1 != iVar4 || (uVar2 < 0x43)))) {
    uVar3 = 0;
    if (param_1 == 0) {
      uVar3 = 5;
    }
    return uVar3;
  }
  if ((iVar5 < 1) && ((iVar1 != iVar4 || (uVar2 < 0x4c)))) {
    uVar3 = 1;
    if (param_1 == 0) {
      uVar3 = 10;
    }
    return uVar3;
  }
  if ((iVar5 < 1) && ((iVar1 != iVar4 || (uVar2 < 0x5b)))) {
    uVar3 = 2;
    if (param_1 == 0) {
      uVar3 = 0x14;
    }
    return uVar3;
  }
  uVar3 = 4;
  if (param_1 == 0) {
    uVar3 = 0x28;
  }
  return uVar3;
}


// ===== FUN_0000_5122 @ 0000:5122

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x0000521b) */

undefined2 * __cdecl16near FUN_0000_5122(int param_1)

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
  
  uStack_2 = 0x5128;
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
  puVar6 = (undefined2 *)&g_90bc;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  return (undefined2 *)&g_90bc;
}


// ===== FUN_0000_529e @ 0000:529e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_529e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0000_1acc(param_1);
  if ((iVar1 == 0) ||
     ((*(char *)(g_8482 + param_1 * 0x2c + 0x2b) != '\x01' &&
      (*(char *)(g_8482 + param_1 * 0x2c + 0x2b) != '\x03')))) {
    FUN_0000_1b81(param_1,param_2);
  }
  else {
    FUN_0000_1b81(param_1,0);
    iVar1 = (param_1 % 2) * 0xfc;
    iVar2 = (param_1 / 2) * 0x2d;
    iVar3 = iVar2 + 0x12;
    FUN_0000_3850(iVar1 + 0x21,iVar2 + 0x27,iVar3);
    FUN_0000_3877(0xb,6);
    if (param_2 != 0) {
      FUN_0000_3921(iVar1 + 5,iVar3,iVar1 + 0x40,iVar3 + 0x2b);
    }
  }
  return;
}


// ===== FUN_0000_5352 @ 0000:5352

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5352(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = 0x5358;
  iVar1 = param_1 * 0x2c;
  *(undefined2 *)(param_1 * 0x248 + 0x5c0c) = *(undefined2 *)(g_8482 + iVar1 + 2);
  *(undefined2 *)(param_1 * 0x248 + 0x5c10) = *(undefined2 *)(g_8482 + iVar1 + 6);
  *(undefined1 *)(param_1 * 0x248 + 0x5e2f) = *(undefined1 *)(g_8482 + iVar1 + 0x22);
  FUN_0000_4f23(g_8482 + iVar1 + 0xe,param_1 * 0x248 + 0x5d5a,10);
  *(undefined1 *)(param_1 * 0x248 + 0x5e32) = *(undefined1 *)(g_8482 + param_1 * 0x2c + 0x23)
  ;
  FUN_0000_529e(param_1,0);
  iVar1 = (param_1 % 2) * 0xfc + 5;
  iVar2 = (param_1 / 2) * 0x2d;
  iVar3 = iVar2 + 0x12;
  if (param_2 != 0) {
    uVar5 = 0x17;
    iVar2 = iVar2 + 0x36;
    sVar4 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
    FUN_0000_3948(iVar1 + 3,iVar3 + 0x20,(int)sVar4 * 6 + iVar1 + 3,iVar2,uVar5,iVar3,iVar1,uVar6);
    FUN_0000_386a(1,0x17);
    FUN_0000_3850(iVar1 + 4,iVar3 + 0x20);
    FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  }
  FUN_0000_3921(iVar1,iVar3,iVar1 + 0x3b,iVar3 + 0x2b);
  return;
}


// ===== FUN_0000_549d @ 0000:549d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_549d(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint local_a;
  uint local_8;
  uint local_6;
  
  if (*(char *)(((undefined2 *)&g_8482)[param_1] + 0x19f) == -1) {
    return;
  }
  iVar2 = (int)*(char *)(((undefined2 *)&g_8482)[param_1] + 0x19f);
  bVar1 = false;
  if ((param_4 == -1) && (param_4 = 0, *(char *)(iVar2 * 0x15e + 0x6b75) != -2)) {
    bVar1 = true;
  }
  for (local_6 = (uint)*(byte *)(iVar2 * 0x15e + param_4 + 0x6a1a); iVar3 = iVar2 * 0x15e + param_4,
      (int)local_6 < (int)((uint)*(byte *)(iVar3 + 0x6a1a) + (uint)*(byte *)(iVar3 + 0x6a1e));
      local_6 = local_6 + 1) {
    local_8 = (uint)*(byte *)(iVar2 * 0x15e + local_6 + 0x6a22);
    if (((param_4 == 0) && (*(char *)(iVar2 * 0x15e + 0x6b75) != '\0')) &&
       (local_a = (uint)*(byte *)(iVar2 * 0x15e + 0x6b75), local_a < 0xfe)) {
      if (local_a == 0xfd) {
        local_8 = 0;
        local_a = 0;
      }
      else if ((*(char *)(((undefined2 *)&g_8490)[param_1] + 0xd7) == 'G') && (!bVar1)) {
        local_8 = 1;
        local_a = 0xb;
      }
    }
    else {
      iVar3 = random((uint)*(byte *)(iVar2 * 0x15e + local_6 + 0x6a2c));
      local_8 = local_8 + iVar3;
      iVar3 = iVar2 * 0x15e + local_8;
      local_a = (uint)*(byte *)(iVar3 + 0x6a40);
      if (bVar1) {
        iVar3 = random((uint)*(byte *)(iVar3 + 0x6a4a));
        local_a = local_a + iVar3;
      }
    }
    *(undefined1 *)(param_2 * 3 + param_3 + -0x7bd0) = (char)param_4;
    iVar3 = param_2 * 0x5a + param_3 * 0x1e + local_6 * 3;
    *(undefined1 *)(iVar3 + -0x7cde) = (char)local_8;
    *(undefined1 *)(iVar3 + -0x7cdd) = (undefined1)local_a;
    iVar3 = param_2 * 0x5a + param_3 * 0x1e + local_6 * 3;
    *(char *)(iVar3 + -0x7cdc) = *(char *)(iVar2 * 0x15e + local_a * 4 + 0x6ac1) + '\x01';
    cVar4 = *(char *)(iVar3 + -0x7cdc);
    iVar3 = random((uint)*(byte *)(iVar2 * 0x15e + local_a * 4 + 0x6ac2));
    *(char *)(param_2 * 0x5a + param_3 * 0x1e + local_6 * 3 + -0x7cdc) = (char)iVar3 + cVar4;
  }
  return;
}


// ===== FUN_0000_569d @ 0000:569d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_569d(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  uint local_c;
  uint local_a;
  uint local_6;
  
  *param_6 = 0;
  if (*(char *)(((undefined2 *)&g_8482)[param_1] + 0x19f) == -1) {
    return;
  }
  iVar1 = (int)*(char *)(((undefined2 *)&g_8482)[param_1] + 0x19f);
  local_10 = 0;
  local_6 = (uint)*(byte *)(iVar1 * 0x15e + (uint)*(byte *)(param_3 * 3 + param_4 + -0x7bd0) +
                           0x6a1a);
  do {
    iVar3 = iVar1 * 0x15e + (uint)*(byte *)(param_3 * 3 + param_4 + -0x7bd0);
    if ((int)((uint)*(byte *)(iVar3 + 0x6a1a) + (uint)*(byte *)(iVar3 + 0x6a1e)) <= (int)local_6) {
      param_6[local_10] = 0;
      return;
    }
    iVar2 = param_2 * 0x2c;
    iVar3 = ((undefined2 *)&g_8482)[param_1];
    if (((*(char *)(iVar3 + iVar2 + 0x22) == '\x02') || (*(char *)(iVar3 + iVar2 + 0x11) != '\0'))
       || (*(char *)(iVar3 + iVar2 + 0x10) != '\0')) {
      local_a = (uint)*(byte *)(iVar1 * 0x15e +
                                (uint)*(byte *)(param_3 * 0x5a + param_4 * 0x1e + local_6 * 3 +
                                               -0x7cde) + 0x6a40);
    }
    else {
      iVar3 = param_3 * 0x5a + param_4 * 0x1e + local_6 * 3;
      local_a = (uint)*(byte *)(iVar3 + -0x7cdd);
      local_c = (uint)*(byte *)(iVar3 + -0x7cdc);
      if (param_5 != 0) {
        local_c = local_c - 1;
      }
      if ((int)local_c < 1) {
        local_a = local_a + 1;
        iVar3 = iVar1 * 0x15e + (uint)*(byte *)(iVar3 + -0x7cde);
        if ((int)((uint)*(byte *)(iVar3 + 0x6a40) + (uint)*(byte *)(iVar3 + 0x6a4a) + -1) <
            (int)local_a) {
          iVar3 = param_3 * 3 + param_4;
          if (*(char *)(iVar3 + -0x7bd0) != '\0') {
            *(undefined1 *)(iVar3 + -0x7bd0) = 0;
            FUN_0000_549d(param_1,param_3,param_4,0);
            FUN_0000_569d(param_1,param_2,param_3,param_4,0,param_6);
            return;
          }
          iVar3 = random((uint)*(byte *)(iVar1 * 0x15e + local_6 + 0x6a2c));
          iVar3 = iVar3 + (uint)*(byte *)(iVar1 * 0x15e + local_6 + 0x6a22);
          *(undefined1 *)(param_3 * 0x5a + param_4 * 0x1e + local_6 * 3 + -0x7cde) = (char)iVar3;
          local_a = (uint)*(byte *)(iVar1 * 0x15e + iVar3 + 0x6a40);
        }
        *(undefined1 *)(param_3 * 0x5a + param_4 * 0x1e + local_6 * 3 + -0x7cdd) = (char)local_a;
        iVar3 = random((uint)*(byte *)(iVar1 * 0x15e + local_a * 4 + 0x6ac2));
        local_c = iVar3 + (uint)*(byte *)(iVar1 * 0x15e + local_a * 4 + 0x6ac1);
      }
      *(undefined1 *)(param_3 * 0x5a + param_4 * 0x1e + local_6 * 3 + -0x7cdc) = (char)local_c;
    }
    param_6[local_10] = *(undefined1 *)(iVar1 * 0x15e + local_a * 4 + 0x6ac0);
    if ((*(char *)(((undefined2 *)&g_8482)[param_1] + 0x19e) == 'y') ||
       (*(char *)(((undefined2 *)&g_8482)[param_1] + 0x19e) == -0x73)) {
      param_6[local_10 + 1] = param_6[local_10];
      param_6[local_10] = *(undefined1 *)(iVar1 * 0x15e + 0x6b76);
      local_10 = local_10 + 1;
    }
    if (param_6[local_10] != '\0') {
      local_10 = local_10 + 1;
    }
    local_6 = local_6 + 1;
  } while( true );
}


// ===== FUN_0000_59c0 @ 0000:59c0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_59c0(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined1 param_8,
             undefined2 param_9)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  while ((iVar7 < g_8468 &&
         ((int)(uint)*(byte *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x14) <= param_1))) {
    iVar7 = iVar7 + 1;
  }
  for (iVar6 = g_8468; iVar7 < iVar6; iVar6 = iVar6 + -1) {
    puVar4 = (undefined2 *)((undefined2 *)&g_8468)[iVar6];
    puVar5 = (undefined2 *)*(undefined2 *)(iVar6 * 2 + -0x7b96);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
  }
  if (iVar7 < 0xc) {
    *(undefined1 *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x14) = (undefined1)param_1;
    *(undefined1 *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x15) = param_2;
    *(undefined2 *)*(undefined2 *)(iVar7 * 2 + -0x7b96) = param_3;
    *(undefined2 *)(*(int *)(iVar7 * 2 + -0x7b96) + 2) = param_4;
    *(undefined2 *)(*(int *)(iVar7 * 2 + -0x7b96) + 4) = param_5;
    *(undefined2 *)(*(int *)(iVar7 * 2 + -0x7b96) + 6) = param_6;
    *(undefined1 *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x16) = param_7;
    *(undefined1 *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x17) = param_8;
    FUN_0000_43ab(*(int *)(iVar7 * 2 + -0x7b96) + 8,param_9,iVar6,iVar7,0x59c6);
    g_8468 = g_8468 + 1;
    return;
  }
  do {
    FUN_0000_0827(0);
  } while( true );
}


// ===== FUN_0000_5aca @ 0000:5aca

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5aca(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6,
             undefined2 param_7)

{
  int iVar1;
  byte local_1e [12];
  int local_12;
  int local_10;
  uint local_e;
  uint local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5ad0;
  local_1e[0] = 0;
  local_6 = *(int *)(param_1 * 6 + param_2 * 2 + -0x7bc6);
  local_4 = local_6 / 10;
  local_6 = local_6 % 10;
  if (((local_4 < 1) || (3 < local_4)) || (g_8454 < param_1)) {
    return;
  }
  if (*(char *)(((undefined2 *)&g_8482)[local_4] + 0x19f) == -1) {
    return;
  }
  local_8 = (int)*(char *)(((undefined2 *)&g_8482)[local_4] + 0x19f);
  FUN_0000_569d(local_4,local_6,param_1,param_2,param_7,local_1e);
  if (local_1e[0] == 0) {
    return;
  }
  local_a = param_2 % 2;
  local_c = (uint)local_1e[0];
  if (*(char *)(local_8 * 0x15e + 0x6b75) != '\0') {
    param_3 = 0;
  }
  local_e = (uint)*(byte *)(local_8 * 0x15e + local_c * 4 + 0x6abf);
  if (local_e == 0) {
    local_e = *(int *)(param_1 * 6 + param_2 * 2 + 0x5b6) - local_4;
  }
  else {
    iVar1 = 0;
    if (param_2 == 0) {
      iVar1 = 5;
    }
    local_e = clamp(local_e - (param_1 * 10 + iVar1),5,100);
  }
  local_10 = clamp((uint)*(byte *)(local_8 * 0x15e + local_a % 2 + local_c * 2 + 0x6a52) +
                   (int)*(char *)(local_8 * 0x15e + param_2 * 2 + 0x6b60),0,param_6 + -1);
  local_12 = (uint)*(byte *)(local_8 * 0x15e + local_c + 0x6a9b) +
             (int)*(char *)(local_8 * 0x15e + param_2 * 2 + 0x6b61);
  if (((g_8466 == 1) && (*(char *)(g_8484 + 0x1a1) == '\x01')) && (param_1 == 0)) {
    param_4 = 0;
  }
  local_10 = local_10 + ((0xa0 - local_10) * param_4) / 100;
  if (local_a % 2 != 0) {
    local_10 = local_10 -
               (int)((0xa0 - (uint)*(byte *)(local_8 * 0x15e + local_a % 2 + local_c * 2 + 0x6a52))
                     * 2 * param_4) / 100;
  }
  local_10 = clamp(local_10 + param_3,0,param_6 + -1);
  local_12 = local_12 + ((0x3d - local_12) * param_4) / 100;
  FUN_0000_59c0(local_e,local_8,local_10,local_12,param_5,param_6,local_a,param_4,local_1e);
  return;
}


// ===== FUN_0000_5d10 @ 0000:5d10

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5d10(void)

{
  byte local_10 [3];
  undefined1 local_d;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5d16;
  if (g_8f20 < 1) goto LAB_0000_5dca;
  local_4 = ((g_82ee - (g_8f20 + -1)) + 6) % 4;
  if (local_4 == 0) {
LAB_0000_5d3a:
    local_10[0] = 1;
    local_10[1] = 2;
    local_10[2] = 5;
    if (local_4 == 0) {
      local_10[2] = 4;
    }
    local_d = 0;
    local_6 = 0;
  }
  else if (local_4 == 1) {
LAB_0000_5d5c:
    local_10[0] = 3;
    local_10[1] = 0;
    local_6 = (uint)(local_4 == 3);
  }
  else {
    if (local_4 == 2) goto LAB_0000_5d3a;
    if (local_4 == 3) goto LAB_0000_5d5c;
  }
  FUN_0000_59c0(0x1b,3,*(byte *)((uint)local_10[0] * 2 + local_6 + 0x6e6c) + 1,
                *(byte *)(local_10[0] + 0x6eb5) + 1,0x48,0xf8,local_6,0,local_10);
LAB_0000_5dca:
  if (g_8f20 == -1) {
    local_10[0] = 1;
    local_10[1] = 0;
    FUN_0000_59c0(0x1c,0xc,g_7abc,g_7b04,0x48,0xf8,0,0,local_10);
  }
  return;
}


// ===== FUN_0000_5e05 @ 0000:5e05

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5e05(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = *(int *)(param_1 * 2 + -0x7b96);
  if (*(char *)(iVar1 + 0x14) != -1) {
    puVar2 = (undefined2 *)*(int *)(param_1 * 2 + -0x7b96);
    FUN_0000_4018(*(undefined1 *)((int)puVar2 + 0x15),*puVar2,puVar2[1],puVar2[2],puVar2[3],0x21,
                  0x8e,*(undefined1 *)(puVar2 + 0xb),iVar1 + 8,0,*(undefined1 *)(iVar1 + 0x17),
                  0x5e0b);
  }
  return;
}


// ===== FUN_0000_5e61 @ 0000:5e61

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5e61(int param_1,int param_2)

{
  int local_18;
  undefined1 local_16;
  undefined1 local_15;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5e67;
  if (((int)((undefined2 *)&g_90ca)[param_2 + param_1 * 3] < 0) ||
     (6 < (int)((undefined2 *)&g_90ca)[param_2 + param_1 * 3])) {
    ((undefined2 *)&g_90ca)[param_2 + param_1 * 3] = 0xffff;
    return;
  }
  if ((g_8320 == 1) && (((undefined2 *)&g_90ca)[param_2 + param_1 * 3] == 1)) {
    g_90dc = 1;
  }
  local_4 = 7;
  local_6 = 0;
  local_8 = 100 - *(int *)(param_1 * 2 + 0x576);
  local_a = ((undefined2 *)&g_90ca)[param_2 + param_1 * 3] + 1;
  local_16 = (undefined1)local_a;
  local_15 = 0;
  local_18 = 0x20;
  if ((param_1 != 0) && (local_18 = 0xc, param_1 == 1)) {
    local_18 = 0x16;
  }
  if (param_2 == 0) {
    local_18 = local_18 + -5;
  }
  FUN_0000_59c0(local_18,7,
                (int)*(char *)(param_1 * 6 + param_2 * 2 + 0x74f2) +
                (uint)*(byte *)(local_a * 2 + 0x73e4),
                (int)*(char *)(param_1 * 6 + param_2 * 2 + 0x74f3) +
                (uint)*(byte *)(((undefined2 *)&g_90ca)[param_2 + param_1 * 3] + 0x742e),0x48
                ,0xf8,0,local_8,&local_16);
  if (g_8320 == 0) {
    ((undefined2 *)&g_90ca)[param_2 + param_1 * 3] =
         ((undefined2 *)&g_90ca)[param_2 + param_1 * 3] + 1;
  }
  return;
}


// ===== FUN_0000_5fae @ 0000:5fae

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x000063cb) */

void __cdecl16near
FUN_0000_5fae(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6,
             int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 local_116;
  undefined1 local_115;
  int local_10a;
  uint local_108;
  int local_106;
  int local_104;
  int local_102;
  int local_100;
  int local_fe;
  uint local_fc;
  undefined2 local_fa;
  int local_f8;
  int local_f6;
  int local_f4;
  int local_f2;
  int local_f0;
  int local_ee [61];
  int local_74 [57];
  undefined2 uStack_2;
  
  uStack_2 = 0x5fb4;
  if ((param_1 == 0) && (*(char *)(g_8482 + param_2 * 0x2c + 0x1f) == '\0')) {
    return;
  }
  FUN_0000_6a7c();
  local_fa = 7;
  cVar1 = *(char *)(param_3 * 6 + 0x889);
  if (cVar1 == '\0') {
    local_74[0x30] = 1;
    local_fe = 1;
  }
  else if (cVar1 == '\x01') {
    local_74[0x30] = 1;
    local_fe = 1;
  }
  else if (cVar1 == '\x02') {
    local_74[0x30] = 0;
    local_fe = 4;
  }
  local_100 = 6;
  if (0 < param_4) {
    local_100 = 0xc;
  }
  local_102 = (int)(0xc / (long)local_fe);
  local_fc = (uint)*(byte *)(param_3 * 6 + 0x888);
  if ((param_1 == 0) || (param_1 == 6)) {
    local_74[0x33] = 0;
    local_74[0x36] = 0;
    local_74[0x34] = 1;
    local_74[0x32] = 0;
    bVar4 = param_2 % 2 != 0;
    local_74[0x31] = (int)bVar4;
    local_108 = (uint)bVar4;
    local_74[0x35] = local_100;
  }
  else {
    local_74[0x33] = 1;
    local_74[0x36] = local_100 + -1;
    local_74[0x35] = 0;
    local_74[0x34] = -1;
    local_74[0x32] = -1;
    cVar1 = *(char *)(param_3 * 6 + 0x889);
    if (cVar1 == '\x01') {
      param_3 = param_3 + 1;
      local_fc = local_fc + 1;
    }
    else if (cVar1 == '\x02') {
      local_fc = local_fc + 3;
    }
    if ((param_6 == -1) || (param_6 % 2 == 0)) {
      local_74[0x31] = 0;
      local_108 = (uint)(local_74[0x30] != 0);
    }
    else {
      local_74[0x31] = 1;
      local_108 = (uint)(local_74[0x30] == 0);
    }
  }
  FUN_0000_0827(g_90de);
  param_3 = param_3 * 6;
  local_ee[0] = *(int *)(param_3 + 0x884);
  local_f0 = *(int *)(param_3 + 0x886);
  local_ee[1] = 0;
  local_ee[2] = 0;
  local_ee[3] = 0;
  local_ee[4] = 0;
  local_ee[5] = 0;
  local_ee[6] = 0;
  local_ee[7] = 0;
  local_ee[8] = 3;
  local_ee[9] = 3;
  local_ee[10] = 3;
  local_ee[0xb] = 3;
  local_ee[0xc] = 3;
  local_ee[0xd] = 3;
  local_ee[0xe] = 2;
  local_ee[0xf] = 2;
  local_ee[0x10] = 2;
  local_ee[0x11] = 2;
  local_ee[0x12] = 1;
  local_ee[0x13] = 1;
  local_ee[0x14] = 3;
  local_ee[0x15] = 2;
  local_ee[0x16] = 2;
  local_ee[0x17] = 2;
  local_ee[0x18] = 3;
  local_ee[0x19] = 2;
  local_ee[0x1a] = 2;
  local_ee[0x1b] = 2;
  local_ee[0x1c] = 4;
  local_ee[0x1d] = 3;
  local_ee[0x1e] = 3;
  local_ee[0x1f] = 3;
  local_ee[0x20] = 1;
  local_ee[0x21] = 1;
  local_ee[0x22] = 1;
  local_ee[0x23] = 1;
  local_ee[0x24] = 3;
  local_ee[0x25] = 3;
  local_ee[0x26] = 3;
  local_ee[0x27] = 3;
  local_ee[0x28] = 3;
  local_ee[0x29] = 5;
  local_ee[0x2a] = 3;
  local_ee[0x2b] = 5;
  local_ee[0x2c] = 4;
  local_ee[0x2d] = 3;
  local_ee[0x2e] = 3;
  local_ee[0x2f] = 4;
  local_ee[0x30] = 4;
  local_ee[0x31] = 3;
  local_ee[0x32] = 2;
  local_ee[0x33] = 6;
  local_ee[0x34] = 5;
  local_ee[0x35] = 4;
  local_ee[0x36] = 3;
  local_ee[0x37] = 2;
  local_ee[0x38] = 6;
  local_ee[0x39] = 5;
  local_ee[0x3a] = 3;
  local_ee[0x3b] = 3;
  local_74[0x18] = 0x57;
  local_74[0x24] = 0xe8;
  local_74[0x19] = 0x62;
  local_74[0x25] = 0xdd;
  local_74[0x1a] = 0x6c;
  local_74[0x26] = 0xd3;
  local_74[0x1b] = 0x75;
  local_74[0x27] = 0xca;
  local_74[0x1c] = 0x7d;
  local_74[0x28] = 0xc2;
  local_74[0x1d] = 0x84;
  local_74[0x29] = 0xbb;
  local_74[0x1e] = 0x8a;
  local_74[0x2a] = 0xb5;
  local_74[0x1f] = 0x8f;
  local_74[0x2b] = 0xb0;
  local_74[0x20] = 0x93;
  local_74[0x2c] = 0xac;
  local_74[0x21] = 0x96;
  local_74[0x2d] = 0xa9;
  local_74[0x22] = 0x98;
  local_74[0x2e] = 0xa7;
  local_74[0x23] = 0x99;
  local_74[0x2f] = 0xa6;
  local_74[0xc] = 0x49;
  local_74[0xd] = 0x47;
  local_74[0xe] = 0x46;
  local_74[0xf] = 0x45;
  local_74[0x10] = 0x44;
  local_74[0x11] = 0x43;
  local_74[0x12] = 0x42;
  local_74[0x13] = 0x42;
  local_74[0x14] = 0x42;
  local_74[0x15] = 0x41;
  local_74[0x16] = 0x41;
  local_74[0x17] = 0x41;
  local_74[0] = 100;
  local_74[1] = 0x5e;
  local_74[2] = 0x58;
  local_74[3] = 0x52;
  local_74[4] = 0x4c;
  local_74[5] = 0x46;
  local_74[6] = 0x40;
  local_74[7] = 0x3a;
  local_74[8] = 0x34;
  local_74[9] = 0x2e;
  local_74[10] = 0x28;
  local_74[0xb] = 0x22;
  local_106 = 0;
  if (((local_74[0x33] != 0) && (local_106 = 3, *(char *)(param_3 + 0x889) != '\x02')) &&
     (local_106 = 5, 0 < param_4)) {
    local_106 = 0xb;
  }
  local_104 = local_106;
  lVar5 = FUN_0000_3962(2,0);
  if (20000 < lVar5) {
    uVar6 = FUN_0000_397c(0x48,0x21,0xf7,0x8f,2,0);
    local_74[0x38] = local_74[0x36];
    for (local_74[0x37] = 0; local_74[0x37] < local_100; local_74[0x37] = local_74[0x37] + 1) {
      iVar2 = *g_0002;
      iVar3 = ((int *)g_0002)[1];
      local_10a = (local_74[local_74[0x38]] * 0x2d) / 100;
      local_f2 = (local_74[local_74[0x38]] * local_ee[0]) / 100;
      if (local_108 != 0) {
        local_f2 = local_ee[local_fc] * -8 - local_f2;
      }
      local_f4 = (local_f0 * local_74[6]) / 100;
      local_116 = (undefined1)local_fc;
      local_115 = 0;
      FUN_0000_3989(uVar6,0,0);
      local_f6 = local_74[local_74[0x38] + local_74[0x31] * 0xc + 0x18] + local_f2;
      local_f8 = local_74[local_74[0x38] + 0xc] + local_f4;
      FUN_0000_4018(local_fa,local_f6,local_f8,0x48,0xf8,0x21,0x8e,local_108,&local_116,0,
                    100 - local_74[local_104]);
      FUN_0000_3921(0x48,0x21,0xf8,0x90);
      local_104 = local_104 + local_74[0x34];
      if ((local_74[0x37] + 1) % local_102 == 0) {
        local_fc = local_fc + local_74[0x34];
        local_104 = local_106;
      }
      do {
      } while (((int *)g_0002)[1] == iVar3 && *g_0002 == iVar2);
      local_74[0x38] = local_74[0x38] + local_74[0x34];
    }
    FUN_0000_3989(uVar6,1,0);
  }
  FUN_0000_3f5b(1);
  if (param_7 == 0) {
    FUN_0000_3921(0x48,0x20,0xf7,0x8f);
  }
  else if (local_74[0x32] == -1) {
    g_90dc = 2;
    FUN_0000_3921(0x48,0x20,0xf7,0x8f);
  }
  else {
    ((undefined2 *)&g_90ca)[param_4 * 3] = local_74[0x32];
    g_8320 = 0;
    FUN_0000_6aa6(4);
  }
  return;
}


// ===== FUN_0000_65f2 @ 0000:65f2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_65f2(undefined2 param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    FUN_0000_43ab(param_1,param_3 * 0x248 + 0x5bf4,0x65f8);
  }
  else {
    FUN_0000_43ab(param_1,((undefined2 *)&g_8490)[param_2] +
                          (uint)*(byte *)(((undefined2 *)&g_8482)[param_2] + 0x1a0) * 0x20,
                  0x65f8);
  }
  return;
}


// ===== FUN_0000_6640 @ 0000:6640

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6640(undefined2 param_1,int param_2)

{
  FUN_0000_3850(param_1,param_2 * 7 + 0x9c,0x6646);
  return;
}


// ===== FUN_0000_665a @ 0000:665a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_665a(undefined2 param_1,undefined2 param_2)

{
  FUN_0000_386a(param_2,0,0x6660);
  FUN_0000_3895(param_1,0);
  FUN_0000_3877(0x20,0);
  return;
}


// ===== FUN_0000_6689 @ 0000:6689

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6689(char *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  undefined2 uVar3;
  
  uVar3 = 0x668f;
  sVar2 = strlen(param_1);
  iVar1 = 0xa0 - ((int)sVar2 * 6) / 2;
  FUN_0000_6640(iVar1,param_3,iVar1,uVar3);
  FUN_0000_665a(param_1,param_2);
  FUN_0000_3921(8,param_3 * 7 + 0x9c,0x13a,param_3 * 7 + 0xa2);
  return;
}


// ===== FUN_0000_66e4 @ 0000:66e4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_66e4(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined1 local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0x66ea;
  FUN_0000_0582(param_1,local_52);
  FUN_0000_6689(local_52,param_2,param_3);
  return;
}


// ===== FUN_0000_6708 @ 0000:6708

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_6708(int param_1,char *param_2,char *param_3,char *param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0x670e;
  iVar1 = (uint)(*param_3 != '\0') + (uint)(*param_4 != '\0');
  sVar3 = strlen(param_2);
  iVar2 = (int)sVar3;
  sVar3 = strlen(param_3);
  iVar2 = iVar2 + (int)sVar3;
  sVar3 = strlen(param_4);
  iVar2 = 0xa0 - ((iVar2 + (int)sVar3 + iVar1) * 6) / 2;
  FUN_0000_6640(iVar2,param_1,iVar1,iVar2,uVar4);
  if (*param_2 != '\0') {
    FUN_0000_665a(param_2,param_5);
  }
  if (*param_3 != '\0') {
    FUN_0000_665a(param_3,param_6);
  }
  if (*param_4 != '\0') {
    FUN_0000_665a(param_4,param_7);
  }
  FUN_0000_3921(8,param_1 * 7 + 0x9c,0x13a,param_1 * 7 + 0xa2);
  return;
}


// ===== FUN_0000_67d5 @ 0000:67d5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_67d5(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 local_10 [5];
  undefined1 local_6;
  undefined2 uStack_2;
  
  uStack_2 = 0x67db;
  FUN_0000_1a6e(param_1,param_2,param_3);
  FUN_0000_15d6(param_1);
  puVar3 = (undefined2 *)FUN_0000_5122(param_1);
  puVar5 = local_10;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined1 *)(param_1 * 0x248 + 0x5e33) = local_6;
  return;
}


// ===== FUN_0000_6818 @ 0000:6818

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6818(void)

{
  g_90e0 = 0;
  if (g_830a == 0xd) {
    FUN_0000_08f6(g_0e2a,g_0e2c,0x681e);
    FUN_0000_412b(0x12e,0xa4,0);
    FUN_0000_bf7a();
    FUN_0000_4138(0x12e,0xa4,0);
    FUN_0000_08f6(0,0);
  }
  return 0;
}


// ===== FUN_0000_6872 @ 0000:6872

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6872(int param_1,int param_2)

{
  *(int *)(param_1 + 6) = *(int *)(param_1 + 6) - param_2;
  if (*(int *)(param_1 + 6) < 0) {
    *(undefined2 *)(param_1 + 6) = 0;
  }
  return;
}


// ===== FUN_0000_6890 @ 0000:6890

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6890(void)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  g_9092 = g_908e - g_908a;
  if ((g_9094 < (int)g_90e2 >> 0xf) ||
     (((int)g_90e2 >> 0xf == g_9094 && (g_908e - g_908a < g_90e2)
      ))) {
    return 0;
  }
  g_908c = g_9090;
  g_908a = g_908e;
  return 1;
}


// ===== FUN_0000_68ef @ 0000:68ef

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_68ef(void)

{
  int iVar1;
  int local_6;
  int local_4;
  
  if (g_845e == -3) {
    FUN_0000_3921(0x48,0x20,0xf7,0x8f);
    if ((g_90dc != 0) && (FUN_0000_0827(5), g_90dc == 2)) {
      FUN_0000_3f5b(1);
    }
    g_90dc = 0;
    g_8320 = (g_8320 + 1) % 2;
  }
  else if (g_845e == -2) {
    iVar1 = (((uint *)g_0002)[1] - g_908c) - (uint)(*g_0002 < g_908a);
    if (((int)g_90e2 >> 0xf <= iVar1) &&
       ((iVar1 != (int)g_90e2 >> 0xf || (g_90e2 <= *g_0002 - g_908a))))
    {
      g_906c = (g_906c + 1) % 2;
    }
    FUN_0000_3989(*(undefined2 *)(g_906c * 4 + -0x6fa0),
                  *(undefined2 *)(g_906c * 4 + -0x6f9e),0,0);
    local_4 = 0;
    do {
      *(undefined1 *)(*(int *)(local_4 * 2 + -0x7b96) + 0x14) = 0xff;
      local_4 = local_4 + 1;
    } while (local_4 < 0xc);
    g_8468 = 0;
  }
  else if (g_845e == -1) {
    iVar1 = FUN_0000_6890();
    local_4 = 0;
    do {
      local_6 = 0;
      do {
        FUN_0000_5aca(local_4,local_6,0,100 - *(int *)(local_4 * 6 + local_6 * 2 + 0x580),0x48,0xf8,
                      iVar1);
        FUN_0000_5e61(local_4,local_6);
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      local_4 = local_4 + 1;
    } while (local_4 < 3);
    FUN_0000_5d10();
    if (iVar1 != 0) {
      g_82e8 = (g_82e8 + 1) % 2;
    }
    FUN_0000_2a69();
  }
  else {
    FUN_0000_5e05(g_845e);
  }
  g_845e = g_845e + 1;
  if (g_845e == 0xc) {
    g_845e = -3;
  }
  return;
}


// ===== FUN_0000_6a7c @ 0000:6a7c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6a7c(void)

{
  undefined2 uVar1;
  
  uVar1 = 0x6a82;
  g_845e = -2;
  do {
    FUN_0000_68ef(uVar1);
  } while (g_845e != -2);
  return;
}


// ===== FUN_0000_6a93 @ 0000:6a93

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6a93(void)

{
  undefined2 uVar1;
  
  uVar1 = 0x6a99;
  while (g_845e != -2) {
    FUN_0000_68ef(uVar1);
  }
  return;
}


// ===== FUN_0000_6aa6 @ 0000:6aa6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6aa6(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x6aac;
  g_90e4 = 1;
  FUN_0000_3c5e();
  uVar2 = param_1 + *g_0002;
  uVar4 = ((int)param_1 >> 0xf) + ((uint *)g_0002)[1] + (uint)CARRY2(param_1,*g_0002);
  while( true ) {
    if (((int)uVar4 < (int)((uint *)g_0002)[1]) ||
       ((((uint *)g_0002)[1] == uVar4 && (uVar2 <= *g_0002)))) break;
    iVar3 = FUN_0000_0b36(uVar2,uVar4,uVar5);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = FUN_0000_3a97(1);
    if (iVar3 != 0) {
      cVar1 = FUN_0000_3b79(1);
      if (cVar1 == '\r') {
        return;
      }
    }
    FUN_0000_68ef();
  }
  return;
}


// ===== FUN_0000_6b0e @ 0000:6b0e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6b0e(int param_1)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x6b14;
  FUN_0000_3996(g_8d0e,g_8d10,0);
  FUN_0000_3996(g_8d0a,g_8d0c,0);
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(0xe,0x37,0x9a,0,0x13f,0,199,0,&local_c,0,0);
  if (param_1 != 0) {
    FUN_0000_3921(8,0x93,0x13a,0xc2);
  }
  return;
}


// ===== FUN_0000_6b8c @ 0000:6b8c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6b8c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x6b92;
  iVar2 = 0;
  iVar1 = 0;
  if (0 < param_1) {
    iVar2 = FUN_0000_12ca(8,0x9c,0x13a,param_1 * 7 + 0x9b,0x9098,0,0,0x6b92);
  }
  if (param_2 < 4) {
    iVar1 = FUN_0000_12ca(8,param_2 * 7 + 0xa2,0x13a,0xc4,0x909f,iVar1,iVar2,uVar3);
  }
  FUN_0000_6b0e(0);
  if (iVar1 != 0) {
    FUN_0000_14a0(iVar1,1);
  }
  if (iVar2 != 0) {
    FUN_0000_14a0(iVar2,1);
  }
  FUN_0000_3921(8,0x93,0x13a,0xc2);
  FUN_0000_6aa6(2);
  return;
}


// ===== FUN_0000_6c3b @ 0000:6c3b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6c3b(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x248 + param_2;
  if (*(byte *)(iVar2 + 0x5d6c) < 100) {
    iVar2 = random((uint)*(byte *)(iVar2 + 0x5d6c));
    if (iVar2 <= *(int *)(param_1 * 0x248 + 0x5c18) * param_3) {
      pcVar1 = (char *)(param_1 * 0x248 + param_2 + 0x5d6c);
      *pcVar1 = *pcVar1 + '\x01';
    }
  }
  return;
}


// ===== FUN_0000_6c7d @ 0000:6c7d

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_6c7d(int param_1,int param_2)

{
  return CONCAT22((int)((ulong)((long)param_2 * 3) >> 0x10),
                  (uint)*(byte *)(param_1 * 6 + 0x621) * 3 + (int)((long)param_2 * 3) + -6);
}


// ===== FUN_0000_6ca5 @ 0000:6ca5

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_0000_6ca5(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined2 uVar8;
  
  uVar8 = 0x6cab;
  if (param_1 != 0) {
    if (((g_8464 == 0) && (-1 < g_8462)) && (g_8462 < _DAT_1000_6928)) {
      iVar7 = g_8462 * 0x248;
      puVar1 = (uint *)(iVar7 + 0x5c04);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + 1;
      piVar2 = (int *)(iVar7 + 0x5c06);
      *piVar2 = *piVar2 + (uint)(0xfffe < uVar3);
    }
    if ((*(byte *)(((undefined2 *)&g_8490)[param_1] + 0xe2) & 1) != 0) {
      FUN_0000_3c88(0x5842,*(undefined1 *)(((undefined2 *)&g_8490)[param_1] + 0xe0),1);
    }
    if (*(char *)(((undefined2 *)&g_8490)[param_1] + 0xe4) != -1) {
      *(undefined1 *)(*(char *)(((undefined2 *)&g_8490)[param_1] + 0xe4) * 0x26 + -0x7b00) =
           0;
      g_849e = (int)*(char *)(((undefined2 *)&g_8490)[param_1] + 0xe4);
    }
    iVar4 = param_2 * 0x2c;
    iVar7 = ((undefined2 *)&g_8482)[param_1];
    if (*(char *)(iVar7 + iVar4 + 0x2a) != -1) {
      iVar5 = (int)*(char *)(iVar7 + iVar4 + 0x2a) / 10;
      iVar7 = (int)*(char *)(iVar7 + iVar4 + 0x2a) % 10;
      ((undefined2 *)&g_90ca)[iVar7 + iVar5 * 3] = 0;
      g_8320 = 0;
      FUN_0000_6a7c(iVar7,iVar5,uVar8);
      *(undefined2 *)(iVar5 * 6 + iVar7 * 2 + -0x7bc6) = 0;
    }
  }
  *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x2a) = 0xff;
  *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x22) = 3;
  *(undefined2 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 2) = 0;
  *(undefined2 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 6) = 0;
  *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x24) = 0;
  *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x25) = 0;
  iVar7 = 0;
  do {
    *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + iVar7 + 0x18) = 0;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  if ((0 < param_1) && (param_1 < 6)) {
    uVar3 = *(uint *)(((undefined2 *)&g_8490)[param_1] + 0x40);
    bVar6 = CARRY2(g_84a2,uVar3);
    g_84a2 = g_84a2 + uVar3;
    g_84a4 =
         g_84a4 + *(int *)(((undefined2 *)&g_8490)[param_1] + 0x42) + (uint)bVar6;
  }
  return;
}


// ===== FUN_0000_6e7c @ 0000:6e7c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_6e7c(int param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  FUN_0000_65f2(0x90e6,param_1,param_2,0x6e82);
  FUN_0000_0582(param_3,(undefined1 *)&g_9136);
  g_9186 = 0;
  if (g_91d6 == 2) {
    FUN_0000_6b8c(2,4);
    uVar1 = 0x43;
    if (param_1 == 0) {
      uVar1 = 1;
    }
    FUN_0000_6689(0x90e6,uVar1,2);
    FUN_0000_6689((undefined1 *)&g_9136,0x41,3);
  }
  else {
    FUN_0000_6b8c(4,4);
    uVar1 = 0x41;
    if (param_1 == 0) {
      uVar1 = 1;
    }
    FUN_0000_6708(4,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar1,0x41,0x41
                 );
  }
  if ((param_4 == 1) && (param_1 == 0)) {
    if (0 < param_5) {
      FUN_0000_0827(param_5);
    }
    FUN_0000_5352(param_2,1);
  }
  FUN_0000_6aa6(g_9058);
  return;
}


// ===== FUN_0000_6f47 @ 0000:6f47

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_6f47(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  int local_4;
  
  lVar2 = __ldiv((long)param_2 *
                 (long)(int)((uint)*(byte *)(((undefined2 *)&g_8490)[param_1] + param_3 +
                                            0x9a) - param_4),100);
  local_4 = (int)lVar2;
  if (local_4 < 0) {
    local_4 = 0;
  }
  if (param_2 < local_4) {
    local_4 = param_2;
  }
  iVar1 = random(local_4 + 1);
  return param_2 - iVar1;
}


// ===== FUN_0000_6fa4 @ 0000:6fa4

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6fa4(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (*(char *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x2b) == '\0') {
LAB_0000_6fd6:
    uVar2 = 0;
  }
  else {
    if (*(char *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x2b) == '\x01') {
      iVar1 = random(3);
      if (iVar1 == 0) goto LAB_0000_6fd6;
    }
    uVar2 = 1;
  }
  return uVar2;
}


// ===== FUN_0000_6fdf @ 0000:6fdf

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_6fdf(int param_1,int param_2,undefined2 param_3,int param_4,int param_5,int param_6,
             undefined2 param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x6fe5;
  if (param_5 <=
      (int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x22)) {
    return;
  }
  iVar1 = FUN_0000_6fa4(param_1,param_2);
  if (iVar1 != 0) {
    return;
  }
  if (param_1 == 0) {
    FUN_0000_4f23(param_2 * 0x248 + 0x5d9c,g_8490 + 0x9a,0xe);
  }
  iVar1 = 0;
  if ((param_4 != 0) &&
     (iVar2 = random(100),
     iVar2 <= (int)((uint)*(byte *)(((undefined2 *)&g_8490)[param_1] + param_4 + 0x9a) -
                   param_6))) {
    if (param_8 == 1) {
      FUN_0000_6e7c(param_1,param_2,0xd8f,0,0,iVar1,uVar3);
      return;
    }
    return;
  }
  *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x22) = (char)param_5;
  if ((2 < param_5) && (FUN_0000_6ca5(param_1,param_2), param_1 == 0)) {
    iVar1 = *(byte *)(param_2 * 0x248 + 0x5e2c) + 8;
  }
  FUN_0000_6e7c(param_1,param_2,param_3,1,iVar1,iVar1,uVar3);
  return;
}


// ===== FUN_0000_70e3 @ 0000:70e3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_70e3(int param_1,int param_2,undefined2 param_3,int param_4,int param_5,int param_6,
             undefined2 param_7,undefined2 param_8,int param_9,undefined2 param_10,int param_11)

{
  char *pcVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  
  if ((1 < *(byte *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x22)) ||
     (iVar2 = FUN_0000_6fa4(param_1,param_2), iVar2 != 0)) {
    return;
  }
  if ((param_1 == 0) &&
     ((FUN_0000_4f23(param_2 * 0x248 + 0x5d9c,g_8490 + 0x9a,0xe), param_4 == 1 ||
      (param_4 == 7)))) {
    param_6 = param_6 - *(byte *)(param_2 * 0x248 + 0x5d83) / 2;
  }
  puVar3 = (undefined2 *)FUN_0000_2131(param_7,param_8,param_9);
  uVar4 = FUN_0000_2105(*puVar3,puVar3[1]);
  iVar2 = FUN_0000_6f47(param_1,uVar4,param_4,param_6,uVar4);
  if ((iVar2 < 1) ||
     (iVar5 = random(100),
     iVar5 <= (int)((uint)*(byte *)(((undefined2 *)&g_8490)[param_1] + param_4 + 0x9a) -
                   param_6))) {
    if (param_11 == 1) {
      FUN_0000_6e7c(param_1,param_2,0xd8f,0,0);
    }
  }
  else {
    if (param_9 == 0xff) {
      *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + param_5 + 0xe) =
           0xff;
    }
    else {
      iVar5 = param_2 * 0x2c + param_5;
      if ((int)((uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + iVar5 + 0xe) + iVar2) <
          0xfb) {
        pcVar1 = (char *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + param_5 + 0xe);
        *pcVar1 = *pcVar1 + (char)iVar2;
      }
      else {
        *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + iVar5 + 0xe) = 0xfa;
      }
    }
    if (param_5 == 5) {
      *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x23) =
           (char)param_9;
    }
    FUN_0000_6e7c(param_1,param_2,param_3,1,0);
  }
  return;
}


// ===== FUN_0000_7289 @ 0000:7289

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_7289(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int local_10;
  int local_a;
  int local_8;
  int local_4;
  
  g_91d6 = 4;
  if ((2 < *(byte *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x22)) ||
     (iVar2 = FUN_0000_6fa4(param_1,param_2), iVar2 != 0)) {
    return 0;
  }
  local_4 = 0;
  for (local_8 = param_5; 0 < local_8; local_8 = local_8 + -1) {
    for (local_a = param_3; 0 < local_a; local_a = local_a + -1) {
      iVar2 = random(param_4);
      local_4 = iVar2 + local_4 + 1;
    }
  }
  if (param_1 == 0) {
    FUN_0000_4f23(param_2 * 0x248 + 0x5d9c,g_8490 + 0x9a,0xe);
  }
  iVar2 = random(100);
  if ((int)((uint)*(byte *)(((undefined2 *)&g_8490)[param_1] + param_6 + 0x9a) - param_7) <
      iVar2) {
    local_4 = FUN_0000_6f47(param_1,local_4,param_6,param_7);
  }
  else {
    local_4 = 0;
  }
  FUN_0000_6b8c(2,4);
  FUN_0000_65f2(0x90e6,param_1,param_2);
  uVar3 = 0x43;
  if (param_1 == 0) {
    uVar3 = 1;
  }
  FUN_0000_6689(0x90e6,uVar3,2);
  if (local_4 < 1) {
    FUN_0000_66e4(0xcee,0x41,3);
  }
  else {
    FUN_0000_66e4(0xce6,0x16,3);
    FUN_0000_6aa6(4);
    FUN_0000_02c4(local_4,0x90e6);
    FUN_0000_0582(0xced,(undefined1 *)&g_9136);
    g_9186 = 0;
    FUN_0000_6708(4,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,0x41,0x41,0x41)
    ;
    piVar1 = (int *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 2);
    *piVar1 = *piVar1 - local_4;
    *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x10) = 0;
    iVar2 = random(3);
    local_10 = (uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x11) -
               (iVar2 + 2);
    if (local_10 < 0) {
      local_10 = 0;
    }
    *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x11) =
         (undefined1)local_10;
    if (*(int *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 2) < 1) {
      FUN_0000_6aa6(g_9058 / 2);
      FUN_0000_6fdf(param_1,param_2,0xd9e,0,3,0,0xd50,0);
    }
    else {
      if (param_1 == 0) {
        FUN_0000_0827(*(byte *)(param_2 * 0x248 + 0x5e2c) + 2);
        FUN_0000_5352(param_2,1);
      }
      FUN_0000_6aa6(g_9058 / 2);
    }
  }
  FUN_0000_6aa6(g_9058 / 2);
  return local_4;
}


// ===== FUN_0000_7509 @ 0000:7509

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7509(undefined2 param_1)

{
  FUN_0000_6b8c(2,4,0x750f);
  FUN_0000_66e4(param_1,0x41,2);
  FUN_0000_6aa6(g_9058);
  return;
}


// ===== FUN_0000_7537 @ 0000:7537

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_7537(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int local_6;
  
  uVar1 = (uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + param_2 + 0x18c);
  iVar2 = random(param_4);
  if (iVar2 < (int)uVar1) {
    lVar3 = __ldiv((long)(int)uVar1 * (long)param_3,100);
    for (local_6 = (int)lVar3; 0 < local_6; local_6 = local_6 + -1) {
      iVar2 = random(2);
      param_3 = param_3 - iVar2;
    }
  }
  if (param_3 < 1) {
    param_3 = 1;
  }
  return param_3;
}


// ===== FUN_0000_759a @ 0000:759a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_759a(undefined2 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0x75a0;
  if (param_2 == 1) {
    param_3 = FUN_0000_7537(param_1,0,param_3,10,0x75a0);
  }
  else if (param_2 == 3) {
    param_3 = FUN_0000_7537(param_1,1,param_3,10,0x75a0);
  }
  else if (param_2 == 5) {
    param_3 = FUN_0000_7537(param_1,3,param_3,10,0x75a0);
  }
  FUN_0000_7537(param_1,4,param_3,10,uVar1);
  return;
}


// ===== FUN_0000_7617 @ 0000:7617

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7617(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint local_8;
  uint local_6;
  
  if ((int)param_2 < 0) {
    uVar1 = (uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + 0x1a1);
    if ((int)param_2 < 0) {
      param_2 = -param_2;
    }
    local_6 = param_2;
    if ((int)uVar1 < (int)param_2) {
      local_6 = uVar1;
    }
    local_8 = random(uVar1 - local_6);
    while ((0 < (int)local_8 &&
           (*(char *)(((undefined2 *)&g_8482)[param_1] + local_8 * 0x2c + 0x22) == '\x03')))
    {
      local_8 = local_8 - 1;
    }
    *param_3 = local_8;
    *param_4 = local_6;
  }
  else {
    *param_3 = param_2;
    *param_4 = 1;
  }
  return;
}


// ===== FUN_0000_76a6 @ 0000:76a6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_76a6(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7)

{
  int iVar1;
  undefined2 uVar2;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x76ac;
  if (param_3 < 1) {
    local_a = param_3;
  }
  else {
    local_a = FUN_0000_759a(param_1,param_6,param_3);
  }
  if (param_4 < 1) {
    local_c = param_4;
  }
  else {
    local_c = FUN_0000_759a(param_1,param_6,param_4);
  }
  if ((local_a != param_3) || (local_c != param_4)) {
    FUN_0000_7509(0xc8d);
  }
  FUN_0000_7617(param_1,param_2,&local_8,&local_6);
  g_91d6 = 4;
  for (local_4 = local_8; local_4 < local_8 + local_6; local_4 = local_4 + 1) {
    if (param_1 == 0) {
      FUN_0000_4f23(local_4 * 0x248 + 0x5d9c,g_8490 + 0x9a,0xe);
    }
    if ((*(byte *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x22) < 3) &&
       (iVar1 = FUN_0000_6fa4(param_1,local_4), iVar1 == 0)) {
      local_e = 0;
      for (local_12 = param_5; 0 < local_12; local_12 = local_12 + -1) {
        for (local_10 = local_a; 0 < local_10; local_10 = local_10 + -1) {
          iVar1 = random(local_c);
          local_e = iVar1 + local_e + 1;
        }
      }
      iVar1 = random(100);
      if ((int)((uint)*(byte *)(((undefined2 *)&g_8490)[param_1] + param_6 + 0x9a) - param_7)
          < iVar1) {
        local_e = FUN_0000_6f47(param_1,local_e,param_6,param_7);
      }
      else {
        local_e = 0;
      }
      FUN_0000_6b8c(2,4);
      FUN_0000_65f2(0x90e6,param_1,local_4);
      uVar2 = 0x43;
      if (param_1 == 0) {
        uVar2 = 1;
      }
      FUN_0000_6689(0x90e6,uVar2,2);
      if (local_e < 1) {
        FUN_0000_66e4(0xcee,0x41,3);
      }
      else {
        FUN_0000_66e4(0xea6,0x41,3);
        FUN_0000_6aa6(4);
        FUN_0000_02c4(local_e,(undefined1 *)&g_9136);
        FUN_0000_0582(0xea7,0x90e6);
        FUN_0000_0347(0x90e6,(undefined1 *)&g_9136,0x24);
        g_9136 = 0;
        g_9186 = 0;
        FUN_0000_6708(4,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,0x41,0x41,
                      0x41);
        FUN_0000_6872(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c,local_e);
        if (param_1 == 0) {
          FUN_0000_0827(*(byte *)(local_4 * 0x248 + 0x5e2c) + 8);
          FUN_0000_5352(local_4,1);
        }
        FUN_0000_6aa6(g_9058 / 2);
      }
      FUN_0000_6aa6(g_9058 / 2);
    }
  }
  return;
}


// ===== FUN_0000_7928 @ 0000:7928

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7928(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7)

{
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x792e;
  if (param_3 < 1) {
    local_a = param_3;
  }
  else {
    local_a = FUN_0000_759a(param_1,param_6,param_3);
  }
  if (param_4 < 1) {
    local_c = param_4;
  }
  else {
    local_c = FUN_0000_759a(param_1,param_6,param_4);
  }
  if ((local_a != param_3) || (local_c != param_4)) {
    FUN_0000_7509(0xc8d);
  }
  FUN_0000_7617(param_1,param_2,&local_8,&local_6);
  for (local_4 = local_8; local_4 < local_8 + local_6; local_4 = local_4 + 1) {
    FUN_0000_7289(param_1,local_4,local_a,local_c,param_5,param_6,param_7);
    if (param_1 == 0) {
      FUN_0000_5352(local_4,0);
    }
  }
  return;
}


// ===== FUN_0000_79df @ 0000:79df

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_79df(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7,int param_8,int param_9,
             undefined2 param_10)

{
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x79e5;
  g_91d6 = 2;
  if (param_8 < 1) {
    local_a = param_8;
  }
  else {
    local_a = FUN_0000_759a(param_1,param_4,param_8);
  }
  if (param_9 < 1) {
    local_c = param_9;
  }
  else {
    local_c = FUN_0000_759a(param_1,param_4,param_9);
  }
  if ((local_a != param_8) || (local_c != param_9)) {
    FUN_0000_7509(0xc8d);
  }
  FUN_0000_7617(param_1,param_2,&local_6,&local_8);
  for (local_4 = local_6; local_4 < local_6 + local_8; local_4 = local_4 + 1) {
    if (param_7 == 1) {
      FUN_0000_6fdf(param_1,local_4,param_3,param_4,param_5,param_6,0xd4a,1);
    }
    else {
      FUN_0000_70e3(param_1,local_4,param_3,param_4,param_5,param_6,local_a,local_c,param_10,0xd4a,1
                   );
    }
    if (param_1 == 0) {
      FUN_0000_5352(local_4,0);
    }
  }
  return;
}


// ===== FUN_0000_7ad2 @ 0000:7ad2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7ad2(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7,int param_8,undefined2 param_9,
             int param_10,int param_11,int param_12,undefined2 param_13)

{
  int iVar1;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7ad8;
  g_91d6 = 4;
  if (param_7 < 1) {
    local_a = param_7;
  }
  else {
    local_a = FUN_0000_759a(param_1,param_4,param_7);
  }
  if (param_8 < 1) {
    local_c = param_8;
  }
  else {
    local_c = FUN_0000_759a(param_1,param_4,param_8);
  }
  if (param_11 < 1) {
    local_e = param_11;
  }
  else {
    local_e = FUN_0000_759a(param_1,param_4,param_11);
  }
  if (param_12 < 1) {
    local_10 = param_12;
  }
  else {
    local_10 = FUN_0000_759a(param_1,param_4,param_12);
  }
  if ((((local_a != param_7) || (local_c != param_8)) || (local_e != param_11)) ||
     (local_10 != param_12)) {
    FUN_0000_7509(0xc8d);
  }
  FUN_0000_7617(param_1,param_2,&local_6,&local_8);
  for (local_4 = local_6; local_4 < local_6 + local_8; local_4 = local_4 + 1) {
    iVar1 = FUN_0000_7289(param_1,local_4,local_a,local_c,param_5,param_4,param_6);
    if (0 < iVar1) {
      if (param_10 == 1) {
        FUN_0000_6fdf(param_1,local_4,param_3,param_4,param_9,param_6,0xd50,0);
      }
      else {
        FUN_0000_70e3(param_1,local_4,param_3,param_4,param_9,param_6,local_e,local_10,param_13,
                      0xd50,0);
      }
    }
    if (param_1 == 0) {
      FUN_0000_5352(local_4,0);
    }
  }
  return;
}


// ===== FUN_0000_7c39 @ 0000:7c39

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7c39(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x7c3f;
  if ((param_1 < 1) || (5 < param_1)) {
    FUN_0000_7928(0,0xfff6,param_2,param_3,param_4,param_5,param_6);
    if (*(char *)(g_848e + 0x1a1) != '\0') {
      FUN_0000_7928(6,0xfff6,param_2,param_3,param_4,param_5,param_6);
    }
  }
  else {
    for (iVar1 = 1; iVar1 <= g_8466; iVar1 = iVar1 + 1) {
      FUN_0000_7928(iVar1,0xfff6,param_2,param_3,param_4,param_5,param_6,iVar1,uVar2);
    }
  }
  return;
}


// ===== FUN_0000_7cc2 @ 0000:7cc2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7cc2(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,int param_6,
             int param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 local_8;
  int local_6;
  int local_4;
  
  g_91d6 = 2;
  local_6 = 0;
  if ((param_4 == 3) && (param_6 == 1)) {
    if ((param_3 == 5) &&
       (param_7 < (int)(*(byte *)(((undefined2 *)&g_8482)[param_1] + 399) / 5))) {
      FUN_0000_6b8c(2,2);
      FUN_0000_66e4(0xc8c,0x41,2);
      FUN_0000_6aa6(g_9058);
      return;
    }
    if (param_3 == 5) {
      local_6 = 3;
    }
    if (param_3 == 0xb) {
      local_6 = 4;
    }
  }
  for (local_4 = 0; local_4 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + 0x1a1);
      local_4 = local_4 + 1) {
    local_8 = param_5;
    if ((local_6 != 0) &&
       (param_7 + local_6 < *(int *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c))) {
      local_8 = 0xff9c;
    }
    FUN_0000_79df(param_1,local_4,param_2,param_3,param_4,local_8,param_6,param_7,param_8,param_9);
  }
  return;
}


// ===== FUN_0000_7db2 @ 0000:7db2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7db2(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x7db8;
  g_91d6 = 2;
  if ((param_1 < 1) || (5 < param_1)) {
    FUN_0000_7cc2(0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    if (*(char *)(g_848e + 0x1a1) != '\0') {
      FUN_0000_7cc2(6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    }
  }
  else {
    for (iVar1 = 1; iVar1 <= g_8466; iVar1 = iVar1 + 1) {
      FUN_0000_7cc2(iVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar1,
                    uVar2);
    }
  }
  return;
}


// ===== FUN_0000_7e50 @ 0000:7e50

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_7e50(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_7ea0 @ 0000:7ea0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7ea0(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c [2];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7ea6;
  FUN_0000_7617(param_1,param_2,local_c,&local_e);
  for (local_4 = local_c[0]; local_4 < local_c[0] + local_e; local_4 = local_4 + 1) {
    if ((*(byte *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x22) < 3) &&
       (iVar2 = FUN_0000_6fa4(param_1,local_4), iVar2 == 0)) {
      FUN_0000_6b8c(2,4);
      FUN_0000_65f2(0x90e6,param_1,local_4);
      uVar3 = 0x43;
      if (param_1 == 0) {
        uVar3 = 1;
      }
      FUN_0000_6689(0x90e6,uVar3,2);
      local_8 = FUN_0000_6f47(param_1,param_4,3,param_3);
      if ((local_8 < 1) ||
         (iVar2 = random(100),
         iVar2 <= (int)((uint)*(byte *)(((undefined2 *)&g_8490)[param_1] + 0x9d) - param_3)))
      {
        FUN_0000_66e4(0xd8f,0x41,3);
        FUN_0000_6aa6(g_9058);
      }
      else {
        if (param_5 == 1) {
          uVar1 = FUN_0000_7e50((local_8 + -1) / 2 + 1,
                                (int)*(char *)(((undefined2 *)&g_8482)[param_1] +
                                               local_4 * 0x2c + 0x28),1);
          *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x28) = uVar1;
          uVar1 = FUN_0000_7e50((local_8 + -1) / 2 + 1,
                                (int)*(char *)(((undefined2 *)&g_8482)[param_1] +
                                               local_4 * 0x2c + 0x27),0);
          *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x27) = uVar1;
          local_6 = *(int *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c) - local_8;
          if (local_6 < 1) {
            local_6 = 1;
          }
          *(int *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c) = local_6;
          local_12 = 0xda3;
        }
        else {
          uVar1 = FUN_0000_7e50(local_8 * 3,
                                (int)*(char *)(((undefined2 *)&g_8482)[param_1] +
                                               local_4 * 0x2c + 0x29),1);
          *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x29) = uVar1;
          local_10 = 0;
          do {
            iVar2 = local_4 * 0x2c + local_10;
            *(byte *)(((undefined2 *)&g_8482)[param_1] + iVar2 + 0x18) =
                 *(byte *)(((undefined2 *)&g_8482)[param_1] + iVar2 + 0x18) / 2;
            local_10 = local_10 + 1;
          } while (local_10 < 4);
          iVar4 = local_4 * 0x2c;
          iVar2 = ((undefined2 *)&g_8482)[param_1];
          if (*(char *)(iVar2 + iVar4 + 0x29) < '\0') {
            if (*(char *)(iVar2 + iVar4 + 0x29) < '\0') {
              local_10 = -(int)*(char *)(iVar2 + iVar4 + 0x29);
            }
            else {
              local_10 = (int)*(char *)(iVar2 + iVar4 + 0x29);
            }
            local_10 = local_10 / 10;
            if (3 < local_10) {
              local_10 = 3;
            }
            for (; 0 < local_10; local_10 = local_10 + -1) {
              *(undefined1 *)
               (((undefined2 *)&g_8482)[param_1] + (local_4 * 0x2c - local_10) + 0x1c) = 0;
            }
          }
          local_12 = 0xda6;
        }
        FUN_0000_66e4(local_12,0x41,3);
        if (param_1 == 0) {
          FUN_0000_5352(local_4,0);
        }
        FUN_0000_6aa6(g_9058);
      }
    }
  }
  return;
}


// ===== FUN_0000_8175 @ 0000:8175

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8175(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x817b;
  FUN_0000_7617(param_1,param_2,&local_6,&local_8);
  for (local_4 = local_6; local_4 < local_6 + local_8; local_4 = local_4 + 1) {
    if (*(byte *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x22) < 3) {
      iVar1 = random(100);
      if ((int)((uint)*(byte *)(((undefined2 *)&g_8490)[param_1] + 0x9c) - param_4) < iVar1)
      {
        iVar1 = random(10);
        switch(iVar1) {
        case 0:
          FUN_0000_7289(param_1,local_4,4,7,param_3,0xc,param_4);
          break;
        case 1:
          FUN_0000_79df(param_1,local_4,0xd94,2,4,param_4,0,param_3 << 1,4,param_3);
          break;
        case 2:
          FUN_0000_79df(param_1,local_4,0xd92,9,2,param_4,0,param_3,2,0);
          break;
        case 3:
          FUN_0000_79df(param_1,local_4,0xd93,4,3,param_4,0,param_3 << 1,1,param_3);
          break;
        case 4:
          FUN_0000_79df(param_1,local_4,0xd98,5,8,param_4,0,param_3,4,param_3);
          break;
        case 5:
          FUN_0000_79df(param_1,local_4,0xda1,0xb,3,param_4 + -0x19,1,0,0,0);
          break;
        case 6:
          FUN_0000_7289(param_1,local_4,param_3 << 1,4,param_3 << 1,0,param_4);
          break;
        case 7:
          FUN_0000_79df(param_1,local_4,0xd97,10,7,param_4,0,param_3,2,param_3);
          break;
        case 8:
          FUN_0000_79df(param_1,local_4,0xd9d,0xb,2,param_4 + -0x19,1,0,0,0);
          break;
        case 9:
          FUN_0000_7289(param_1,local_4,4,7,param_3,1,param_4);
        }
      }
      else if (*(char *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x2b) == '\0') {
        FUN_0000_6b8c(2,4);
        FUN_0000_65f2(0x90e6,param_1,local_4);
        uVar2 = 0x43;
        if (param_1 == 0) {
          uVar2 = 1;
        }
        FUN_0000_6689(0x90e6,uVar2,2);
        FUN_0000_66e4(0xd8f,0x41,3);
        FUN_0000_6aa6(g_9058);
      }
    }
  }
  return;
}


// ===== FUN_0000_8429 @ 0000:8429

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8429(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  int local_6;
  
  if (g_91d8 == 1) {
    return;
  }
  if ((param_1 == 0) || (param_1 == 6)) {
    if (*(char *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c + 0x2a) == -1
       ) {
      local_6 = 0;
      if ((g_8464 != 1) && (local_6 = 2, g_8464 == 2)) {
        local_6 = 1;
      }
    }
    else {
      local_6 = (int)*(char *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c
                              + 0x2a) / 10;
    }
  }
  else if (*(char *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x2a) == -1) {
    local_6 = 0;
    if ((param_1 != 1) && (local_6 = 2, param_1 == 2)) {
      local_6 = 1;
    }
  }
  else {
    local_6 = (int)*(char *)(((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c + 0x2a) / 10;
  }
  iVar1 = clamp(local_6,0,g_8454);
  g_90de = param_5;
  FUN_0000_5fae(g_8464,g_8462,param_3,iVar1,param_1,param_2,param_4);
  return;
}


// ===== FUN_0000_8503 @ 0000:8503

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x00008628) */
/* WARNING: Removing unreachable block (ram,0x000085c1) */
/* WARNING: Removing unreachable block (ram,0x000085e7) */
/* WARNING: Removing unreachable block (ram,0x00008659) */

undefined2 __cdecl16near FUN_0000_8503(uint param_1)

{
  undefined2 uVar1;
  long lVar2;
  undefined1 local_60 [3];
  char local_5d;
  char local_5c;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  long local_a;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8509;
  local_4 = 0xf;
  do {
    if (*(byte *)(local_4 + 0x5b48) == param_1) {
      return 0;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x12);
  FUN_0000_43ab(local_60,0x90a6);
  local_5d = (char)((int)param_1 / 10) + '0';
  local_5c = (char)((int)param_1 % 10) + '0';
  uVar1 = FUN_0000_21a8(local_60,1,0);
  local_6 = FUN_0000_4950(uVar1);
  if (local_6 == -1) {
    return 0xffff;
  }
  local_a = FUN_0000_4e04(local_6,0,0,2);
  FUN_0000_4dec(local_6);
  local_c = 0;
  local_e = 0x2800;
  lVar2 = FUN_0000_3962(2,0);
  if (local_a + CONCAT22(local_c,local_e) < lVar2) {
    return 0;
  }
  if (g_5962 == '\x01') {
    lVar2 = FUN_0000_3962(1,0);
    if (CONCAT22(local_c,local_e) < lVar2) {
      local_c = 0;
      local_e = 0;
      goto LAB_0000_8639;
    }
  }
  if (((g_5963 == '\x01') && (local_10 = g_5964 - 0x40, 0 < local_10)) &&
     (local_10 < 0x1b)) {
    lVar2 = FUN_0000_3962(3,local_10);
    if (CONCAT22(local_c,local_e) < lVar2) {
      local_c = 0;
      local_e = 0;
    }
  }
LAB_0000_8639:
  lVar2 = FUN_0000_3962(2,0);
  if (local_a + CONCAT22(local_c,local_e) < lVar2) {
    return 0;
  }
  return 0xffff;
}


// ===== FUN_0000_8667 @ 0000:8667

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8667(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  int local_1ae;
  undefined2 local_1ac;
  int local_6;
  int local_4;
  
  FUN_0000_6aa6(g_9058 / 2);
  g_90e4 = 0;
  if ((g_8464 == 0) || (g_8464 == 6)) {
    local_6 = 6;
    if (*(char *)(g_848e + 0x1a1) != '\0') {
      FUN_0000_66e4(0xc91,0x41,2);
      return;
    }
  }
  else {
    if ((param_7 < 1) || (4 < g_8466)) {
      FUN_0000_66e4(0xc91,0x41,2);
      return;
    }
    g_8466 = g_8466 + 1;
    local_6 = g_8466;
  }
  FUN_0000_434d(((undefined2 *)&g_8482)[local_6],0x1a4,0);
  local_1ae = 0;
  do {
    local_1ae = local_1ae + 1;
    param_7 = param_7 + -1;
    if ((param_7 < 1) || (iVar2 = random(3), iVar2 != 0)) break;
  } while (local_1ae < 3);
  switch(param_7) {
  case 0:
    local_1ac = param_1;
    break;
  case 1:
    local_1ac = param_2;
    break;
  case 2:
    local_1ac = param_3;
    break;
  case 3:
    local_1ac = param_4;
    break;
  case 4:
    local_1ac = param_5;
    break;
  case 5:
    local_1ac = param_6;
    break;
  case 6:
    local_1ac = param_6;
    break;
  default:
    local_1ac = param_1;
  }
  FUN_0000_0683(4,((undefined2 *)&g_8490)[local_6],local_1ac,0);
  if (((g_8464 != 0) && (g_8464 != 6)) &&
     (iVar2 = FUN_0000_8503(*(undefined1 *)(((undefined2 *)&g_8490)[local_6] + 0xd7)),
     iVar2 == -1)) {
    g_8466 = g_8466 + -1;
    FUN_0000_66e4(0xc91,0x41,2);
    return;
  }
  *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + 0x19e) = (undefined1)local_1ac;
  iVar2 = ((undefined2 *)&g_8490)[local_6];
  *(char *)(iVar2 + 0x7d) = *(char *)(iVar2 + 0x7d) + (char)local_1ae + -1;
  uVar1 = FUN_0000_2105(*(undefined2 *)(iVar2 + 0x7a),*(undefined2 *)(iVar2 + 0x7c));
  *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + 0x1a1) = uVar1;
  if (*(char *)(((undefined2 *)&g_8482)[local_6] + 0x1a1) == '\0') {
    *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + 0x1a1) = 1;
  }
  if (9 < *(byte *)(((undefined2 *)&g_8482)[local_6] + 0x1a1)) {
    *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + 0x1a1) = 9;
  }
  local_4 = 0;
  do {
    *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + local_4 + 0x18c) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  local_4 = 0;
  do {
    *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + local_4 + 0x192) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + 0x1a0) = 0;
  for (local_4 = 0; iVar2 = g_598e,
      local_4 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[local_6] + 0x1a1);
      local_4 = local_4 + 1) {
    *(uint *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c) =
         (uint)*(byte *)(((undefined2 *)&g_8490)[local_6] + 0x80);
    uVar3 = FUN_0000_2105(*(undefined2 *)(((undefined2 *)&g_8490)[local_6] + 0x7e),
                          *(undefined2 *)(((undefined2 *)&g_8490)[local_6] + 0x80));
    *(undefined2 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 4) = uVar3;
    *(undefined2 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 2) =
         *(undefined2 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 4);
    uVar3 = FUN_0000_2105(*(undefined2 *)(((undefined2 *)&g_8490)[local_6] + 0x82),
                          *(undefined2 *)(((undefined2 *)&g_8490)[local_6] + 0x84));
    *(undefined2 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 8) = uVar3;
    *(undefined2 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 6) =
         *(undefined2 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 8);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 0x2a) = 0xff;
    *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 0x1e) = 10;
    *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 0x21) = 0;
    *(undefined1 *)(((undefined2 *)&g_8482)[local_6] + local_4 * 0x2c + 0x18) = 0;
  }
  FUN_0000_27f1(0x11);
  FUN_0000_02c4(*(undefined1 *)(((undefined2 *)&g_8482)[local_6] + 0x1a1),0x90e6);
  FUN_0000_43ab((undefined1 *)&g_9136,
                ((undefined2 *)&g_8490)[local_6] +
                (uint)(*(char *)(((undefined2 *)&g_8482)[local_6] + 0x1a1) != '\x01') * 0x10)
  ;
  if (*(char *)(((undefined2 *)&g_8482)[local_6] + 0x1a1) == '\x01') {
    uVar3 = 0xc8f;
  }
  else {
    uVar3 = 0xc90;
  }
  FUN_0000_0582(uVar3,(undefined1 *)&g_9186);
  FUN_0000_6708(2,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,1,0x41,0x41);
  FUN_0000_0827(0x10);
  if (iVar2 == -1) {
    FUN_0000_270d(0x10);
    g_598e = -1;
  }
  else {
    FUN_0000_27f1(iVar2);
  }
  return;
}


// ===== FUN_0000_8aea @ 0000:8aea

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8aea(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)&g_8af0;
  FUN_0000_6aa6(g_9058 / 4,(undefined2 *)&g_8af0);
  FUN_0000_65f2(0x90e6,param_1,param_2);
  FUN_0000_0582(param_3,(undefined1 *)&g_9136);
  uVar1 = 0x43;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  FUN_0000_6708(2,0x90e6,(undefined1 *)&g_9136,0x90b0,uVar1,param_4,0);
  FUN_0000_6aa6(g_9058,puVar2);
  return;
}


// ===== FUN_0000_8b4e @ 0000:8b4e

/* WARNING: Function: __enter replaced with injection: enter_helper */

int * __cdecl16near FUN_0000_8b4e(int *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int *piVar2;
  uint *puVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined2 *puVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  int *local_e;
  uint local_c;
  int local_8;
  int *local_6;
  int *local_4;
  
  local_c = (uint)*(byte *)((int)param_1 + 0x1f);
  local_e = (int *)(uint)*(byte *)(param_1 + 0x10);
  g_90e4 = 0;
  iVar6 = FUN_0000_6c7d(param_2,param_3);
  iVar6 = iVar6 + (*param_1 -
                  *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c));
  local_4._0_1_ = (byte)param_3;
  switch(param_2) {
  case 0:
    FUN_0000_8429(local_c,local_e,0xf,1,0xc);
    param_1 = (int *)FUN_0000_7928(local_c,local_e,1,7,param_3,1,iVar6);
    break;
  case 1:
    FUN_0000_8429(local_c,local_e,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,-((int)param_3 + 1),0xd94,2,4,iVar6,0,param_3,2,0);
    break;
  case 2:
    FUN_0000_8429(local_c,0,8,1,0xb);
    param_1 = (int *)FUN_0000_7928(local_c,-(int)(param_3 + 1),1,8,param_3,1,iVar6);
    break;
  case 3:
    FUN_0000_8429(local_c,0,8,1,0xb);
    param_1 = (int *)FUN_0000_7928(local_c,-((int)param_3 + 3),2,5,param_3,1,iVar6);
    break;
  case 4:
    param_1 = (int *)FUN_0000_7e50((int)param_3 * 0xf,
                                   *(undefined1 *)
                                    (((undefined2 *)&g_8482)[g_8464] + 0x18c),0);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + 0x18c) = (char)param_1;
    break;
  case 5:
    FUN_0000_8429(local_c,0,0xc,1,0xc);
    param_1 = (int *)FUN_0000_8175(local_c,-((int)param_3 + 1),param_3,iVar6);
    break;
  case 6:
    FUN_0000_8429(local_c,0,8,1,0xb);
    param_1 = (int *)FUN_0000_7928(local_c,-(int)(param_3 + 2),3,3,param_3,1,iVar6);
    break;
  case 7:
    FUN_0000_8429(local_c,0,0xc,1,0xc);
    param_1 = (int *)FUN_0000_7928(local_c,-((int)param_3 + 3),1,10,param_3,1,iVar6);
    break;
  case 8:
    FUN_0000_8429(local_c,0,0xc,1,0xc);
    param_1 = (int *)FUN_0000_8175(local_c,-((int)param_3 + 3),param_3,iVar6);
    break;
  case 9:
    FUN_0000_8429(local_c,0,8,1,0xb);
    FUN_0000_7928(local_c,0xfff6,2,4,param_3,1,iVar6);
    bVar4 = *(byte *)(((undefined2 *)&g_8482)[local_c] + 0x192);
    if ((int)(uint)bVar4 < (int)param_3) {
      bVar4 = (byte)local_4;
    }
    local_4._0_1_ = bVar4;
    *(char *)(((undefined2 *)&g_8482)[local_c] + 0x192) = (byte)local_4 + 1;
    param_1 = (int *)(g_8460 + 1);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + 0x198) = (char)param_1;
    break;
  case 10:
    FUN_0000_8429(g_8464 == 0,0,8,1,0xb);
    if ((g_8464 == 0) || (g_8464 == 6)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    param_1 = (int *)FUN_0000_7c39(uVar7,5,4,param_3,1,iVar6);
    break;
  case 0xb:
    FUN_0000_8429(local_c,local_e,0xc,1,0xc);
    param_1 = (int *)FUN_0000_7928(local_c,local_e,1,6,param_3,3,iVar6);
    break;
  case 0xc:
  case 0x13:
    local_4 = (int *)0x0;
    if (param_2 == 0x13) {
      uVar11 = (uint)*(byte *)(((undefined2 *)&g_8482)[local_c] + 0x1a1);
      piVar9 = param_3;
    }
    else {
      uVar11 = (int)local_e + 1;
      piVar9 = (int *)((int)param_3 << 1);
      local_4 = local_e;
    }
    piVar10 = (int *)0x0;
    if (param_2 != 0x13) {
      piVar10 = param_3;
    }
    for (; param_1 = local_4, (int)local_4 < (int)uVar11; local_4 = (int *)((int)local_4 + 1)) {
      iVar6 = *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_4 * 0x2c + 8);
      iVar15 = 0;
      puVar12 = (undefined2 *)FUN_0000_2131(piVar9,8,piVar10);
      iVar13 = FUN_0000_2105(*puVar12,puVar12[1]);
      iVar6 = clamp(iVar13 + *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_4 * 0x2c
                                     + 6),iVar15,iVar6);
      *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_4 * 0x2c + 6) = iVar6;
      if ((local_c == 0) && (FUN_0000_5352(local_4,0), param_2 != 0x13)) {
        FUN_0000_8aea(0,local_e,0xc52,0x55);
      }
    }
    break;
  case 0xd:
    FUN_0000_8429(local_c,0,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,0xfff6,0xd91,10,1,iVar6,0,param_3,3,param_3);
    break;
  case 0xe:
    FUN_0000_8429(local_c,0,0x16,0,10);
    param_1 = (int *)FUN_0000_7ea0(local_c,-((int)param_3 + 3),iVar6,param_3,1);
    break;
  case 0xf:
    FUN_0000_8429(local_c,0,0x16,0,10);
    param_1 = (int *)FUN_0000_7ea0(local_c,-((int)param_3 + 3),iVar6,param_3,0);
    break;
  case 0x10:
    for (local_4 = (int *)0x0;
        param_1 = (int *)(uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + 0x1a1),
        (int)local_4 < (int)param_1; local_4 = (int *)((int)local_4 + 1)) {
      if (*(byte *)(((undefined2 *)&g_8482)[g_8464] + (int)local_4 * 0x2c + 0x22) < 3)
      {
        uVar5 = FUN_0000_7e50((int)param_3 << 1,
                              (int)*(char *)(((undefined2 *)&g_8482)[g_8464] +
                                             (int)local_4 * 0x2c + 0x29),0);
        *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + (int)local_4 * 0x2c + 0x29)
             = uVar5;
      }
    }
    break;
  case 0x11:
    iVar6 = (uint)*(byte *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x11) +
            (int)param_3 * -0x19;
    local_4 = (int *)iVar6;
    if (iVar6 < 0) {
      local_4 = (int *)0x0;
    }
    param_1 = (int *)CONCAT11((char)((uint)iVar6 >> 8),(byte)local_4);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x11) =
         (byte)local_4;
    if (local_c == 0) {
      param_1 = (int *)FUN_0000_5352(local_e,0);
    }
    break;
  case 0x12:
    param_1 = (int *)FUN_0000_7e50((int)param_3 * 0xf,
                                   *(undefined1 *)
                                    (((undefined2 *)&g_8482)[g_8464] + 0x18d),0);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + 0x18d) = (char)param_1;
    break;
  case 0x14:
    FUN_0000_8429(local_c,0,10,1,0xb);
    param_1 = (int *)FUN_0000_7928(local_c,-(int)(param_3 + 2),3,4,param_3,3,iVar6);
    break;
  case 0x15:
    FUN_0000_8429(local_c,local_e,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,local_e,0xd93,4,3,iVar6,0,(int)param_3 << 1,1,param_3);
    break;
  case 0x16:
    iVar6 = ((int)param_3 + -1) / 2 + 1;
    uVar5 = FUN_0000_7e50(param_3,(int)*(char *)(((undefined2 *)&g_8482)[g_8464] +
                                                 (int)local_e * 0x2c + 0x28),0);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + (int)local_e * 0x2c + 0x28) =
         uVar5;
    uVar5 = FUN_0000_7e50(iVar6,(int)*(char *)(((undefined2 *)&g_8482)[g_8464] +
                                               (int)local_e * 0x2c + 0x26),1);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + (int)local_e * 0x2c + 0x26) =
         uVar5;
    uVar5 = FUN_0000_7e50(iVar6,(int)*(char *)(((undefined2 *)&g_8482)[g_8464] +
                                               (int)local_e * 0x2c + 0x27),1);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + (int)local_e * 0x2c + 0x27) =
         uVar5;
    param_1 = (int *)FUN_0000_7e50((int)param_3 << 1,
                                   (int)*(char *)(((undefined2 *)&g_8482)[g_8464] +
                                                  (int)local_e * 0x2c + 0x29),0);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + (int)local_e * 0x2c + 0x29) =
         (char)param_1;
    break;
  case 0x17:
    FUN_0000_8429(local_c,local_e,10,1,0xb);
    param_1 = (int *)FUN_0000_7928(local_c,local_e,3,10,param_3,3,iVar6);
    break;
  case 0x18:
    FUN_0000_8429(local_c,0,0x16,1,10);
    FUN_0000_76a6(local_c,0xfff6,2,5,param_3,0xb,iVar6);
    bVar4 = *(byte *)(((undefined2 *)&g_8482)[local_c] + 0x196);
    if ((int)(uint)bVar4 < (int)param_3) {
      bVar4 = (byte)local_4;
    }
    local_4._0_1_ = bVar4;
    *(char *)(((undefined2 *)&g_8482)[local_c] + 0x196) = (byte)local_4 + 1;
    param_1 = (int *)(g_8460 + 1);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + 0x19c) = (char)param_1;
    break;
  case 0x19:
    if (local_c == 0) {
      if ((int)(0x12 - (uint)*(byte *)((int)local_e * 0x248 + 0x5d67)) < (int)param_3 * 3) {
        *(undefined1 *)(g_8482 + (int)local_e * 0x2c + 0x14) = 0;
      }
      param_1 = (int *)FUN_0000_5352(local_e,0);
    }
    break;
  case 0x1a:
    FUN_0000_8429(local_c,local_e,0x17,0,6);
    param_1 = (int *)FUN_0000_7ad2(local_c,local_e,0xd95,6,param_3,iVar6,1,5,5,0,(int)param_3 * 10,2
                                   ,param_3);
    break;
  case 0x1b:
    param_1 = (int *)FUN_0000_7e50((int)param_3 * 0xf,
                                   *(undefined1 *)
                                    (((undefined2 *)&g_8482)[g_8464] + 0x18e),0);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + 0x18e) = (char)param_1;
    break;
  case 0x1c:
    FUN_0000_8429(local_c,0,0xe,0,0xc);
    param_1 = (int *)FUN_0000_7928(local_c,0xfff6,1,5,param_3,5,iVar6);
    break;
  case 0x1d:
    FUN_0000_8429(local_c,0,0x17,1,6);
    param_1 = (int *)FUN_0000_7ad2(local_c,0xfffd,0xd98,5,param_3,iVar6,1,6,8,0,param_3,4,param_3);
    break;
  case 0x1e:
    param_1 = (int *)FUN_0000_7e50((int)param_3 * 0xf,
                                   *(undefined1 *)
                                    (((undefined2 *)&g_8482)[g_8464] + 399),0);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + 399) = (char)param_1;
    break;
  case 0x1f:
    FUN_0000_8429(local_c,0,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,-((int)param_3 + 3),0xd90,0xc,0,iVar6,0,param_3,2,0);
    break;
  case 0x20:
    FUN_0000_8429(local_c,0,0x17,0,6);
    FUN_0000_7ad2(local_c,0xfff6,0xd95,6,param_3,iVar6,1,4,5,0,(int)param_3 * 10,2,param_3);
    bVar4 = *(byte *)(((undefined2 *)&g_8482)[local_c] + 0x193);
    if ((int)(uint)bVar4 < (int)param_3) {
      bVar4 = (byte)local_4;
    }
    local_4._0_1_ = bVar4;
    *(char *)(((undefined2 *)&g_8482)[local_c] + 0x193) = (byte)local_4 + 1;
    param_1 = (int *)(g_8460 + 1);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + 0x199) = (char)param_1;
    break;
  case 0x21:
    local_4 = (int *)((uint)*(byte *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c
                                     + 0x23) - (int)param_3);
    if ((int)local_4 < 1) {
      local_4 = (int *)0x0;
      *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x13) = 0;
    }
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x23) =
         (char)local_4;
    iVar6 = (uint)*(byte *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x13) +
            (int)param_3 * -5;
    local_4 = (int *)iVar6;
    if (iVar6 < 1) {
      local_4 = (int *)0x0;
      *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x23) = 0;
    }
    param_1 = (int *)CONCAT11((char)((uint)iVar6 >> 8),(byte)local_4);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x13) =
         (byte)local_4;
    if (local_c == 0) {
      param_1 = (int *)FUN_0000_5352(local_e,0);
    }
    break;
  case 0x22:
    FUN_0000_8429(local_c,0,0x18,0,6);
    param_1 = (int *)FUN_0000_7928(local_c,-((int)param_3 + 3),1,7,param_3,5,iVar6);
    break;
  case 0x23:
    FUN_0000_6b8c(3,3);
    FUN_0000_66e4(0xc98,0x41,3);
    FUN_0000_6aa6(g_9058);
    local_4 = (int *)0x0;
    do {
      local_6 = (int *)((uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + (int)local_4
                                       + 0x192) - (int)param_3);
      if ((int)local_6 < 0) {
        local_6 = (int *)0x0;
      }
      *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + (int)local_4 + 0x192) =
           local_6._0_1_;
      local_4 = (int *)((int)local_4 + 1);
    } while ((int)local_4 < 6);
    param_1 = (int *)(g_8464 * 2);
    iVar6 = param_1[-0x3dbf];
    if (*(char *)(iVar6 + 399) != '\0') {
      local_6 = (int *)((uint)*(byte *)(iVar6 + 399) + (int)param_3 * -10);
      if ((int)local_6 < 0) {
        local_6 = (int *)0x0;
      }
      *(undefined1 *)(iVar6 + 399) = local_6._0_1_;
      FUN_0000_6b8c(3,3);
      uVar7 = 0xc9a;
      if (local_6 == (int *)0x0) {
        uVar7 = 0xc99;
      }
      param_1 = (int *)FUN_0000_66e4(uVar7,0x41,3);
    }
    break;
  case 0x24:
    FUN_0000_8429(local_c,local_e,0x17,0,6);
    iVar13 = random(100);
    if (iVar13 < (int)param_3 * 5) {
      param_1 = (int *)FUN_0000_79df(local_c,local_e,0xda1,6,3,iVar6,1,0,0,0);
    }
    else {
      param_1 = (int *)FUN_0000_7ad2(local_c,local_e,0xd95,6,param_3,iVar6,3,5,5,0,(int)param_3 * 10
                                     ,4,(int)param_3 * 10);
    }
    break;
  case 0x25:
    param_1 = (int *)((int)param_3 * 5);
    g_8306 = g_8306 + (int)param_1;
    break;
  case 0x26:
    FUN_0000_8429(local_c,0,0x17,0,6);
    FUN_0000_7ad2(local_c,0xfff6,0xd98,5,param_3,iVar6,2,3,8,0,param_3,4,param_3);
    bVar4 = *(byte *)(((undefined2 *)&g_8482)[local_c] + 0x194);
    if ((int)(uint)bVar4 < (int)param_3) {
      bVar4 = (byte)local_4;
    }
    local_4._0_1_ = bVar4;
    *(char *)(((undefined2 *)&g_8482)[local_c] + 0x194) = (byte)local_4 + 1;
    param_1 = (int *)(g_8460 + 1);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + 0x19a) = (char)param_1;
    break;
  case 0x27:
    FUN_0000_8429(local_c,0,0x17,1,6);
    param_1 = (int *)FUN_0000_7ad2(local_c,-((int)param_3 + 3),0xd98,5,param_3,iVar6,1,6,8,0,param_3
                                   ,4,param_3);
    break;
  case 0x28:
    FUN_0000_8429(local_c,0,0x17,0,6);
    if ((g_8464 == 0) || (g_8464 == 6)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    param_1 = (int *)FUN_0000_7db2(uVar7,0xda2,5,3,iVar6,1,param_3,param_3,param_3);
    break;
  case 0x29:
    FUN_0000_8429(g_8464 == 0,0,0x17,0,6);
    if ((g_8464 == 0) || (g_8464 == 6)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    param_1 = (int *)FUN_0000_7c39(uVar7,4,4,param_3,5,iVar6);
    break;
  case 0x2a:
    FUN_0000_8429(local_c,0,0x17,0,6);
    FUN_0000_7cc2(local_c,0xda9,0xb,3,iVar6,1,param_3,param_3,param_3);
    bVar4 = *(byte *)(((undefined2 *)&g_8482)[local_c] + 0x197);
    if ((int)(uint)bVar4 < (int)param_3) {
      bVar4 = (byte)local_4;
    }
    local_4._0_1_ = bVar4;
    *(char *)(((undefined2 *)&g_8482)[local_c] + 0x197) = (byte)local_4 + 1;
    param_1 = (int *)(g_8460 + 1);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + 0x19d) = (char)param_1;
    break;
  case 0x2b:
    FUN_0000_8429(local_c,local_e,0x17,1,6);
    param_1 = (int *)FUN_0000_7928(local_c,local_e,1,7,param_3,8,iVar6);
    break;
  case 0x2c:
    FUN_0000_8429(local_c,local_e,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,-(int)(param_3 + 1),0xd9f,8,9,iVar6,0,param_3,2,param_3);
    break;
  case 0x2d:
    if (local_c == 0) {
      FUN_0000_8aea(0,local_e,0xc53,0x55);
    }
    param_1 = (int *)FUN_0000_7e50(param_3,(int)*(char *)(((undefined2 *)&g_8482)[local_c] +
                                                          (int)local_e * 0x2c + 0x26),1);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x26) =
         (char)param_1;
    break;
  case 0x2e:
    param_1 = (int *)((int)param_3 * 100);
    g_8302 = g_8302 + (int)param_1;
    break;
  case 0x30:
    FUN_0000_8429(local_c,0,0x15,0,6);
    param_1 = (int *)FUN_0000_7928(local_c,-((int)param_3 + 3),2,4,param_3,7,iVar6);
    break;
  case 0x31:
    g_82f6 = g_82f6 + (int)param_3 * 0x32;
    param_1 = (int *)FUN_0000_7e50(((int)param_3 + -1) / 2 + 1,g_82f8,0);
    g_82f8 = param_1;
    break;
  case 0x32:
    FUN_0000_8429(local_c,local_e,0xc,0,0xc);
    param_1 = (int *)FUN_0000_79df(local_c,local_e,0xda0,4,3,iVar6,0,(int)param_3 << 1,1,param_3);
    break;
  case 0x33:
    FUN_0000_8429(local_c,0,0x10,0,6);
    param_1 = (int *)FUN_0000_7928(local_c,0xfff6,1,6,param_3,7,iVar6);
    break;
  case 0x34:
    FUN_0000_8429(local_c,0,0x17,1,6);
    FUN_0000_7928(local_c,0xfff6,1,6,param_3,8,iVar6);
    bVar4 = *(byte *)(((undefined2 *)&g_8482)[local_c] + 0x195);
    if ((int)(uint)bVar4 < (int)param_3) {
      bVar4 = (byte)local_4;
    }
    local_4._0_1_ = bVar4;
    *(char *)(((undefined2 *)&g_8482)[local_c] + 0x195) = (byte)local_4 + 1;
    param_1 = (int *)(g_8460 + 1);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + 0x19b) = (char)param_1;
    break;
  case 0x35:
    FUN_0000_8429(local_c,local_e,0x16,1,10);
    uVar7 = FUN_0000_6f47(local_c,param_3,0,iVar6);
    for (local_4 = (int *)0x0;
        param_1 = (int *)(uint)*(byte *)(((undefined2 *)&g_8482)[local_c] + 0x1a1),
        (int)local_4 < (int)param_1; local_4 = (int *)((int)local_4 + 1)) {
      uVar5 = FUN_0000_7e50(uVar7,(int)*(char *)(((undefined2 *)&g_8482)[local_c] +
                                                 (int)local_4 * 0x2c + 0x26),0);
      *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_4 * 0x2c + 0x26) = uVar5;
    }
    break;
  case 0x36:
    FUN_0000_8429(local_c,local_e,0x16,1,10);
    param_1 = (int *)FUN_0000_7928(local_c,local_e,6,5,param_3,7,iVar6);
    break;
  case 0x37:
    if ((g_8464 == 0) || (g_8464 == 6)) {
      param_1 = (int *)FUN_0000_8667(0xd4,0xd5,0xd6,0xd7,0xd8,0xd9,param_3);
    }
    else {
      param_1 = (int *)FUN_0000_8667(0xd4,0xd5,0xd6,0xd7,0xd8,0xd9,param_3);
    }
    break;
  case 0x38:
    if ((local_c == 0) &&
       (param_1 = (int *)0x0, *(char *)(g_8482 + (int)local_e * 0x2c + 0x22) == '\x02')) {
      param_1 = (int *)((int)param_3 * 3);
      if ((int)(0x15 - (uint)*(byte *)((int)local_e * 0x248 + 0x5d67)) < (int)param_1) {
        pcVar1 = (char *)((int)local_e * 0x248 + 0x5d67);
        *pcVar1 = *pcVar1 + -1;
        iVar6 = random(0xb7);
        uVar8 = iVar6 + 0xb7;
        puVar3 = (uint *)((int)local_e * 0x248 + 0x5bfc);
        uVar11 = *puVar3;
        *puVar3 = *puVar3 + uVar8;
        piVar2 = (int *)((int)local_e * 0x248 + 0x5bfe);
        *piVar2 = *piVar2 + ((int)uVar8 >> 0xf) + (uint)CARRY2(uVar11,uVar8);
        iVar6 = random(0x12);
        if ((int)(uint)*(byte *)((int)local_e * 0x248 + 0x5d67) < iVar6) {
          *(undefined1 *)(g_8482 + (int)local_e * 0x2c + 0x22) = 3;
          *(undefined2 *)(g_8482 + (int)local_e * 0x2c + 2) = 0;
          *(undefined2 *)(g_8482 + (int)local_e * 0x2c + 6) = 0;
        }
        else {
          *(undefined1 *)(g_8482 + (int)local_e * 0x2c + 0x22) = 0;
          FUN_0000_8aea(0,local_e,0xc4e,0x55);
        }
        param_1 = (int *)FUN_0000_5352(local_e,0);
      }
    }
    break;
  case 0x39:
    FUN_0000_8429(local_c,local_e,0xe,1,0xc);
    param_1 = (int *)FUN_0000_7ad2(local_c,local_e,0xd97,10,param_3,iVar6,1,7,7,0,param_3,1,param_3)
    ;
    break;
  case 0x3a:
    FUN_0000_8429(local_c,0,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,-((int)param_3 + 3),0xd92,9,2,iVar6,0,param_3,2,0);
    break;
  case 0x3b:
    iVar6 = ((int)param_3 + -1) / 2 + 1;
    for (local_4 = (int *)0x0;
        param_1 = (int *)(uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + 0x1a1),
        (int)local_4 < (int)param_1; local_4 = (int *)((int)local_4 + 1)) {
      uVar5 = FUN_0000_7e50(iVar6,(int)*(char *)(((undefined2 *)&g_8482)[g_8464] +
                                                 (int)local_4 * 0x2c + 0x26),1);
      *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + (int)local_4 * 0x2c + 0x26) =
           uVar5;
      uVar5 = FUN_0000_7e50(iVar6,(int)*(char *)(((undefined2 *)&g_8482)[g_8464] +
                                                 (int)local_4 * 0x2c + 0x27),1);
      *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + (int)local_4 * 0x2c + 0x27) =
           uVar5;
    }
    break;
  case 0x3c:
    FUN_0000_8429(local_c,local_e,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,local_e,0xda8,9,3,iVar6,0,(int)param_3 << 1,1,param_3);
    break;
  case 0x3d:
    local_6 = (int *)0x1;
    do {
      if ((((local_6 == (int *)0x1) || (local_6 == (int *)&g_0002)) ||
          (local_6 == (int *)((int)(undefined4 *)&g_0002 + 2))) ||
         ((local_6 == (int *)&g_0008 || (local_6 == (int *)0x9)))) {
        local_4 = (int *)((uint)*(byte *)((int)local_6 +
                                         ((undefined2 *)&g_8482)[local_c] +
                                         (int)local_e * 0x2c + 0xe) -
                         ((int)param_3 * (int)param_3 + 4));
        if ((int)local_4 < 0) {
          local_4 = (int *)0x0;
        }
        *(undefined1 *)
         ((int)local_6 + ((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0xe) =
             (byte)local_4;
      }
      param_1 = (int *)((int)local_6 + 1);
      local_6 = param_1;
    } while ((int)param_1 < 10);
    if (local_c == 0) {
      param_1 = (int *)FUN_0000_5352(local_e,0);
    }
    break;
  case 0x3f:
    g_82fe = g_82fe + (int)param_3 * 0x32;
    param_1 = (int *)FUN_0000_7e50((int)param_3 * 5 + 0x46,g_8300,0);
    g_8300 = param_1;
    break;
  case 0x40:
    for (local_4 = (int *)0x1; param_1 = local_4, (int)local_4 <= g_8466;
        local_4 = (int *)((int)local_4 + 1)) {
      iVar6 = random(100);
      if (iVar6 < (int)param_3 * 10 + 0x50 + g_830c * -5) {
        *(undefined1 *)(((undefined2 *)&g_8482)[(int)local_4] + 0x1a0) = 0;
      }
    }
    break;
  case 0x41:
    FUN_0000_8429(local_c,0,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,-((int)param_3 + 1),0xd8d,10,7,iVar6,0,param_3,2,0);
    break;
  case 0x42:
    for (local_4 = (int *)0x0;
        param_1 = (int *)(uint)*(byte *)(((undefined2 *)&g_8482)[local_c] + 0x1a1),
        (int)local_4 < (int)param_1; local_4 = (int *)((int)local_4 + 1)) {
      local_6 = (int *)((uint)*(byte *)(((undefined2 *)&g_8482)[local_c] +
                                        (int)local_4 * 0x2c + 0x10) -
                       ((int)param_3 * (int)param_3 + 4));
      if ((int)local_6 < 0) {
        local_6 = (int *)0x0;
      }
      *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_4 * 0x2c + 0x10) =
           local_6._0_1_;
    }
    break;
  case 0x43:
    FUN_0000_8429(local_c,local_e,0x16,0,10);
    param_1 = (int *)FUN_0000_79df(local_c,-((int)param_3 + 3),0xda4,9,3,iVar6,0,param_3,2,0);
    break;
  case 0x45:
    iVar6 = (uint)*(byte *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x15) +
            (int)param_3 * -0x19;
    local_4 = (int *)iVar6;
    if (iVar6 < 0) {
      local_4 = (int *)0x0;
    }
    param_1 = (int *)CONCAT11((char)((uint)iVar6 >> 8),(byte)local_4);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 0x15) =
         (byte)local_4;
    if (local_c == 0) {
      param_1 = (int *)FUN_0000_5352(local_e,0);
    }
    break;
  case 0x46:
    FUN_0000_8429(local_c,0,0xe,1,0xc);
    param_1 = (int *)FUN_0000_7ad2(local_c,-((int)param_3 + 3),0xd97,10,param_3,iVar6,1,7,7,0,
                                   (int)param_3 << 1,2,param_3);
    break;
  case 0x47:
    if ((g_8464 == 0) || (g_8464 == 6)) {
      param_1 = (int *)FUN_0000_8667(0xda,0xdb,0xdc,0xdd,0xde,0xdf,param_3);
    }
    else {
      param_1 = (int *)FUN_0000_8667(0xda,0xdb,0xdc,0xdd,0xde,0xdf,param_3);
    }
    break;
  case 0x49:
    FUN_0000_8429(local_c,0,0x16,0,10);
    if ((g_8464 == 0) || (g_8464 == 6)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    param_1 = (int *)FUN_0000_7db2(uVar7,0xd91,10,1,iVar6,0,param_3,3,param_3);
    break;
  case 0x4a:
    FUN_0000_8429(local_c,local_e,0xe,0,0xc);
    param_1 = (int *)FUN_0000_79df(local_c,local_e,0xd9a,0xb,3,iVar6 + -0x23,1,0,0,0);
    break;
  case 0x4c:
    FUN_0000_8429(local_c,0,0xe,1,0xc);
    if ((g_8464 == 0) || (g_8464 == 6)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    param_1 = (int *)FUN_0000_7c39(uVar7,4,4,param_3,10,iVar6);
    break;
  case 0x4f:
    FUN_0000_8429(local_c,local_e,0xc,1,0xc);
    param_1 = (int *)FUN_0000_7928(local_c,local_e,1,8,param_3,0xc,iVar6);
    break;
  case 0x50:
    FUN_0000_8429(local_c,0,0xc,1,0xc);
    param_1 = (int *)FUN_0000_7928(local_c,-(int)(param_3 + 1),1,7,param_3,0xc,iVar6);
    break;
  case 0x51:
    FUN_0000_8429(local_c,0,0x16,1,10);
    if (*(char *)(((undefined2 *)&g_8490)[local_c] + 0xd6) == '\x14') {
      iVar6 = iVar6 + (*param_1 -
                      *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c)) * 3;
    }
    else {
      iVar6 = -100;
    }
    param_1 = (int *)FUN_0000_79df(local_c,-(int)param_3,0xda5,0xb,3,iVar6,1,0,0,0);
    break;
  case 0x52:
    g_82f2 = g_82f2 + (int)param_3 * 0x23;
    param_1 = (int *)FUN_0000_7e50(((int)param_3 + -1) / 2 + 1,g_82f4,0);
    g_82f4 = param_1;
    break;
  case 0x53:
    if (*(char *)(((undefined2 *)&g_8482)[g_8464] + (int)g_8462 * 0x2c + 0x24)
        == '\0') {
      iVar6 = random(g_8460 / 2);
      *(char *)(((undefined2 *)&g_8482)[g_8464] + (int)g_8462 * 0x2c + 0x25) =
           (char)iVar6 + (char)(g_8460 / 2);
    }
    param_1 = (int *)((uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] +
                                      (int)g_8462 * 0x2c + 0x24) + (int)param_3 * 3);
    *(undefined1 *)
     (((undefined2 *)&g_8482)[g_8464] + (int)g_8462 * 0x2c + 0x24) =
         (char)param_1;
    break;
  case 0x54:
    param_1 = (int *)FUN_0000_7e50((int)param_3 * 10,
                                   *(undefined1 *)
                                    (((undefined2 *)&g_8482)[g_8464] + 400),0);
    *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + 400) = (char)param_1;
    if (g_8464 == 0) {
      g_82fa = g_82fa + (int)param_3 * 0x32;
      param_1 = (int *)FUN_0000_7e50((int)param_3 * 10,g_82fc,0);
      g_82fc = param_1;
    }
    break;
  case 0x55:
    if ((g_8464 == 0) || (g_8464 == 6)) {
      iVar6 = random(2);
      if (iVar6 == 0) {
        param_1 = (int *)FUN_0000_8667(200,0xc9,0xca,0xcb,0xcc,0xcd,param_3);
      }
      else {
        param_1 = (int *)FUN_0000_8667(0xce,0xcf,0xd0,0xd1,0xd2,0xd3,param_3);
      }
    }
    else {
      iVar6 = random(2);
      if (iVar6 == 0) {
        param_1 = (int *)FUN_0000_8667(200,0xc9,0xca,0xcb,0xcc,0xcd,param_3);
      }
      else {
        param_1 = (int *)FUN_0000_8667(0xce,0xcf,0xd0,0xd1,0xd2,0xd3,param_3);
      }
    }
    break;
  case 0x56:
    FUN_0000_8429(local_c,0,0x16,0,10);
    param_1 = (int *)FUN_0000_7e50((int)param_3 << 1,
                                   *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + 0x191),
                                   0);
    *(undefined1 *)(((undefined2 *)&g_8482)[local_c] + 0x191) = (char)param_1;
    break;
  case 0x59:
    FUN_0000_8429(local_c,0,0x16,0,10);
    iVar6 = FUN_0000_7289(local_c,local_e,(int)param_3 << 2,4,(int)param_3 << 2,0xb,iVar6);
    if (local_c == 0) {
      FUN_0000_5352(local_e,0);
    }
    local_c = g_8464;
    local_e = g_8462;
    param_1 = (int *)(iVar6 / 7);
    if ((int)param_1 < 1) break;
    FUN_0000_6b8c(2,4);
    param_3 = param_1;
  case 0x4e:
  case 0x58:
    local_4 = (int *)0x0;
    if (param_2 == 0x58) {
      uVar11 = (uint)*(byte *)(((undefined2 *)&g_8482)[local_c] + 0x1a1);
    }
    else {
      uVar11 = (int)local_e + 1;
      local_4 = local_e;
    }
    uVar7 = 4;
    if (param_2 != 0x58) {
      uVar7 = 7;
    }
    piVar9 = (int *)0x0;
    if (param_2 != 0x58) {
      piVar9 = param_3;
    }
    for (; param_1 = local_4, (int)local_4 < (int)uVar11; local_4 = (int *)((int)local_4 + 1)) {
      iVar6 = *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_4 * 0x2c + 4);
      iVar15 = 0;
      puVar12 = (undefined2 *)FUN_0000_2131(param_3,uVar7,piVar9);
      iVar13 = FUN_0000_2105(*puVar12,puVar12[1]);
      iVar6 = clamp(iVar13 + *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_4 * 0x2c
                                     + 2),iVar15,iVar6);
      *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_4 * 0x2c + 2) = iVar6;
      if (local_c == 0) {
        puVar3 = (uint *)((int)local_4 * 0x248 + 0x5bfc);
        uVar8 = *puVar3;
        *puVar3 = *puVar3 + 1;
        piVar2 = (int *)((int)local_4 * 0x248 + 0x5bfe);
        *piVar2 = *piVar2 + (uint)(0xfffe < uVar8);
        FUN_0000_5352(local_4,0);
      }
      if (param_2 != 0x58) {
        FUN_0000_8aea(local_c,local_e,0xc50,0x55);
      }
    }
    break;
  case 0x5a:
    FUN_0000_8429(local_c,0,0x16,1,10);
    if (*(char *)(((undefined2 *)&g_8490)[local_c] + 0xd6) == '\x15') {
      iVar6 = iVar6 + (*param_1 -
                      *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c)) * 3;
    }
    else {
      iVar6 = -100;
    }
    param_1 = (int *)FUN_0000_79df(local_c,-(int)param_3,0xda9,0xb,3,iVar6,1,0,0,0);
    break;
  case 0x5b:
    FUN_0000_8429(local_c,local_e,0xc,1,0xc);
    if (*(char *)(((undefined2 *)&g_8490)[local_c] + 0xd6) == '\x14') {
      iVar6 = iVar6 + (*param_1 -
                      *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c)) * 3;
    }
    else {
      iVar6 = -100;
    }
    param_1 = (int *)FUN_0000_7928(local_c,local_e,7,7,param_3,0xc,iVar6);
    break;
  case 0x5d:
    FUN_0000_8429(local_c,0,0xc,0,0xc);
    if ((g_8464 == 0) || (g_8464 == 6)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    param_1 = (int *)FUN_0000_7c39(uVar7,4,4,param_3,0xb,iVar6);
    break;
  case 0x5e:
    if (local_c == 0) {
      param_1 = (int *)0x0;
      if (*(char *)(g_8482 + (int)local_e * 0x2c + 0x22) == '\x03') {
        param_1 = (int *)((int)param_3 * 3);
        if ((int)(0x15 - (uint)*(byte *)((int)local_e * 0x248 + 0x5d67)) < (int)param_1) {
          pcVar1 = (char *)((int)local_e * 0x248 + 0x5d67);
          *pcVar1 = *pcVar1 + -1;
          *(undefined1 *)(g_8482 + (int)local_e * 0x2c + 0x22) = 0;
          iVar6 = clamp(*(int *)(g_8482 + (int)local_e * 0x2c + 4) / 3,1,
                        *(int *)(g_8482 + (int)local_e * 0x2c + 4));
          *(int *)(g_8482 + (int)local_e * 0x2c + 2) = iVar6;
          *(int *)(g_8482 + (int)local_e * 0x2c + 6) =
               *(int *)(g_8482 + (int)local_e * 0x2c + 8) / 10;
          piVar2 = (int *)((int)local_e * 0x248 + 0x5c1a);
          *piVar2 = *piVar2 + 1;
          iVar6 = random(0xb7);
          uVar8 = iVar6 + 0x16d;
          puVar3 = (uint *)((int)local_e * 0x248 + 0x5bfc);
          uVar11 = *puVar3;
          *puVar3 = *puVar3 + uVar8;
          piVar2 = (int *)((int)local_e * 0x248 + 0x5bfe);
          *piVar2 = *piVar2 + ((int)uVar8 >> 0xf) + (uint)CARRY2(uVar11,uVar8);
          FUN_0000_5352(local_e,0);
          param_1 = (int *)FUN_0000_8aea(0,local_e,0xc4f,0x55);
        }
      }
    }
    break;
  case 0x5f:
    FUN_0000_8429(local_c,0,0xe,0,0xc);
    if ((g_8464 == 0) || (g_8464 == 6)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    param_1 = (int *)FUN_0000_7db2(uVar7,0xd9e,0xb,3,iVar6,1,param_3,param_3,param_3);
    break;
  case 0x60:
    FUN_0000_8429(local_c,local_e,0x16,0,10);
    if ((*(char *)(((undefined2 *)&g_8490)[local_c] + 0xd6) != '\x14') &&
       (*(char *)(((undefined2 *)&g_8490)[local_c] + 0xd6) != '\x15')) {
      iVar6 = -100;
    }
    iVar13 = *(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 2);
    lVar14 = __ldiv(CONCAT22((((iVar13 >> 0xf) << 1 | (uint)(iVar13 < 0)) << 1 |
                             (uint)(iVar13 << 1 < 0)) << 1 | (uint)(iVar13 << 2 < 0),iVar13 << 3),
                    (long)*(int *)(((undefined2 *)&g_8482)[local_c] + (int)local_e * 0x2c + 4
                                  ));
    local_6 = (int *)lVar14;
    if ((int)local_6 < 2) {
      local_6 = (int *)0x2;
    }
    param_1 = (int *)FUN_0000_7928(local_c,local_e,1,local_6,param_3,0,iVar6);
    break;
  case 0x61:
    iVar6 = *(int *)(((undefined2 *)&g_8482)[g_8464] + (int)g_8462 * 0x2c + 8);
    iVar15 = 0;
    puVar12 = (undefined2 *)FUN_0000_2131(param_3,8,param_3);
    iVar13 = FUN_0000_2105(*puVar12,puVar12[1]);
    iVar6 = clamp(iVar13 + *(int *)(((undefined2 *)&g_8482)[g_8464] +
                                    (int)g_8462 * 0x2c + 6),iVar15,iVar6);
    *(int *)(((undefined2 *)&g_8482)[g_8464] + (int)g_8462 * 0x2c + 6) = iVar6;
    iVar6 = *(int *)(((undefined2 *)&g_8482)[g_8464] + (int)g_8462 * 0x2c + 4);
    iVar15 = 0;
    puVar12 = (undefined2 *)FUN_0000_2131(param_3,2,0);
    iVar13 = FUN_0000_2105(*puVar12,puVar12[1]);
    param_1 = (int *)clamp(iVar13 + *(int *)(((undefined2 *)&g_8482)[g_8464] +
                                             (int)g_8462 * 0x2c + 2),iVar15,iVar6);
    *(undefined2 *)(((undefined2 *)&g_8482)[g_8464] + (int)g_8462 * 0x2c + 2) =
         param_1;
    if (g_8464 == 0) {
      param_1 = (int *)FUN_0000_5352(g_8462,0);
    }
    break;
  case 0x62:
    if (g_8464 == 0) {
      local_4 = (int *)0x0;
      do {
        puVar12 = (undefined2 *)FUN_0000_2131(param_3,10,0);
        iVar6 = FUN_0000_2105(*puVar12,puVar12[1]);
        iVar13 = (int)g_8462 * 0x248 + (int)local_4 * 4;
        *(int *)(iVar13 + 0x5c1c) = *(int *)(iVar13 + 0x5c1c) + iVar6;
        if (*(int *)(iVar13 + 0x5c1e) < *(int *)(iVar13 + 0x5c1c)) {
          *(undefined2 *)(iVar13 + 0x5c1c) = *(undefined2 *)(iVar13 + 0x5c1e);
        }
        param_1 = (int *)((int)local_4 + 1);
        local_4 = param_1;
      } while ((int)param_1 < 6);
    }
    break;
  case 100:
    for (local_8 = 0;
        param_1 = (int *)(uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + 0x1a1),
        local_8 < (int)param_1; local_8 = local_8 + 1) {
      *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + local_8 * 0x2c + 0x22) = 0;
      *(undefined2 *)(((undefined2 *)&g_8482)[g_8464] + local_8 * 0x2c + 6) =
           *(undefined2 *)(((undefined2 *)&g_8482)[g_8464] + local_8 * 0x2c + 8);
      *(undefined2 *)(((undefined2 *)&g_8482)[g_8464] + local_8 * 0x2c + 2) =
           *(undefined2 *)(((undefined2 *)&g_8482)[g_8464] + local_8 * 0x2c + 4);
      local_6 = (int *)0x0;
      do {
        *(undefined1 *)
         (((undefined2 *)&g_8482)[g_8464] + local_8 * 0x2c + (int)local_6 + 0xe) = 0;
        local_6 = (int *)((int)local_6 + 1);
      } while ((int)local_6 < 10);
      if (g_8464 == 0) {
        local_4 = (int *)0x0;
        do {
          iVar6 = local_8 * 0x248 + (int)local_4 * 4;
          *(undefined2 *)(iVar6 + 0x5c1c) = *(undefined2 *)(iVar6 + 0x5c1e);
          local_4 = (int *)((int)local_4 + 1);
        } while ((int)local_4 < 6);
        if (*(char *)(local_8 * 0x248 + 0x5d67) == '\0') {
          *(undefined1 *)(local_8 * 0x248 + 0x5d67) = 1;
        }
        FUN_0000_6b8c(2,4);
        FUN_0000_5352(local_8,0);
        FUN_0000_8aea(g_8464,local_8,0xc54,0x55);
      }
    }
    break;
  case 0x65:
    param_1 = (int *)(g_8464 * 2);
    *(undefined1 *)(param_1[-0x3dbf] + (int)g_8462 * 0x2c + 0x2b) = 1;
    if (g_8464 == 0) {
      FUN_0000_5352(g_8462,0,iVar6);
      param_1 = (int *)FUN_0000_8aea(g_8464,g_8462,0xc51,0x55);
    }
  }
  if (g_90e4 == 0) {
    param_1 = (int *)FUN_0000_6aa6(g_9058);
  }
  return param_1;
}


// ===== FUN_0000_afe8 @ 0000:afe8

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_afe8(int *param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int n;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_10;
  
  *(undefined1 *)(g_8482 + 0x1a1) = g_69c8;
  n = param_1[5] / 0x100;
  iVar8 = param_1[5] % 0x100;
  FUN_0000_65f2(0x90e6,g_8464,g_8462);
  FUN_0000_0582(0xcec,(undefined1 *)&g_9136);
  FUN_0000_0582(iVar8 + 4000,(undefined1 *)&g_9186);
  uVar5 = 0x43;
  if (g_8464 == 0) {
    uVar5 = 1;
  }
  FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar5,0x43,
                *(undefined2 *)((uint)*(byte *)(iVar8 * 6 + 0x620) * 4 + 6));
  g_91d8 = 0;
  g_91da = 0;
  iVar6 = random((uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + 0x191) + *param_1 +
                 1);
  if (iVar6 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + 0x191)) {
    g_91da = 1;
  }
  if (g_8464 == 0) {
    cVar3 = *(char *)(g_8462 * 0x248 + 0x5e2d);
    if (((cVar3 == '\x05') || (cVar3 == '\x04')) || (cVar3 == '\r')) {
      local_10 = (*(byte *)(g_8462 * 0x248 + 0x5d89) / 3 + 0x5a) -
                 (uint)*(byte *)(iVar8 * 6 + 0x621) * n;
    }
    else {
      local_10 = (*(byte *)(g_8462 * 0x248 + 0x5d7a) / 3 + 0x5a) -
                 (uint)*(byte *)(iVar8 * 6 + 0x621) * n;
      FUN_0000_6c3b(g_8462,0xe,2);
    }
    iVar6 = random(100);
    if (local_10 < iVar6) {
      if ((g_5988 == '\x01') ||
         (iVar6 = random(0x24), iVar6 <= (int)(*(byte *)(g_8462 * 0x248 + 0x5d6b) + 0x12))) {
        g_91da = 1;
      }
      else {
        g_91da = 0;
        g_91d8 = 1;
      }
    }
  }
  else {
    iVar6 = *(int *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c);
    bVar2 = *(byte *)(iVar8 * 6 + 0x621);
    iVar7 = random(100);
    if ((int)((iVar6 * 3 + 0x58) - (uint)bVar2 * n) < iVar7) {
      if ((g_5988 == '\x02') || (iVar6 = random(7), iVar6 != 0)) {
        g_91da = 1;
      }
      else {
        g_91da = 0;
        g_91d8 = 1;
      }
    }
  }
  bVar4 = true;
  if (g_8464 == 0) {
    cVar3 = *(char *)(g_8462 * 0x248 + 0x5e2d);
    if (((cVar3 == '\x05') || (cVar3 == '\x04')) || (cVar3 == '\r')) {
      bVar4 = false;
    }
  }
  else {
    cVar3 = *(char *)(((undefined2 *)&g_8490)[g_8464] + 0xd6);
    if (((cVar3 == '\x05') || (cVar3 == '\x04')) || (cVar3 == '\r')) {
      bVar4 = false;
    }
  }
  if ((g_91d8 == 1) && ((*(byte *)(iVar8 * 6 + 0x623) & 2) == 0)) {
    g_91d8 = 0;
    g_91da = 1;
  }
  if ((g_91da == 1) && ((*(byte *)(iVar8 * 6 + 0x623) & 1) == 0)) {
    g_91da = 0;
  }
  if ((bVar4) && ((char)param_1[7] != '\0')) {
    FUN_0000_6aa6(4);
    FUN_0000_66e4(0xc80,0x41,2);
    FUN_0000_6aa6(g_9058);
  }
  else if (g_91da == 1) {
    FUN_0000_6aa6(4);
    FUN_0000_66e4(0xc81,0x41,2);
    FUN_0000_6aa6(g_9058);
  }
  else {
    if (g_91d8 == 1) {
      FUN_0000_6aa6(4);
      FUN_0000_66e4(0xc82,0x16,2);
      FUN_0000_6aa6(g_9058);
      *(undefined1 *)((int)param_1 + 0x1f) = (undefined1)g_8464;
      *(undefined1 *)(param_1 + 0x10) = (undefined1)g_8462;
    }
    FUN_0000_8b4e(param_1,iVar8,n);
  }
  if (g_8464 == 0) {
    piVar1 = (int *)(g_8462 * 0x248 + (uint)*(byte *)(iVar8 * 6 + 0x620) * 4 + 0x5c1c);
    *piVar1 = *piVar1 - (uint)*(byte *)(iVar8 * 6 + 0x622) * n;
  }
  iVar6 = random(n);
  return CONCAT22((int)((ulong)((long)iVar8 * 6) >> 0x10),
                  iVar6 + (uint)*(byte *)((int)((long)iVar8 * 6) + 0x621) + n);
}


// ===== FUN_0000_b3bb @ 0000:b3bb

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl16near FUN_0000_b3bb(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int local_6;
  int local_4;
  
  local_6 = param_1;
  if (0 < param_1) {
    local_6 = param_1 + -1;
  }
  local_4 = 0;
  do {
    uVar2 = (undefined2)((ulong)((long)local_6 * 0x2c) >> 0x10);
    iVar1 = (int)((long)local_6 * 0x2c);
    if ((*(byte *)(g_8482 + iVar1 + 0x22) < 3) &&
       (*(char *)(g_8482 + iVar1 + 0x2b) == '\0')) {
      return CONCAT22(uVar2,local_6);
    }
    if (param_1 < _DAT_1000_6928 + -1) {
      local_6 = param_1 + 1;
    }
    else {
      local_6 = param_1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  return CONCAT22(uVar2,param_1);
}


// ===== FUN_0000_b414 @ 0000:b414

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_b414(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  do {
    local_6 = 0;
    do {
      iVar1 = *(int *)(local_4 * 6 + *(int *)((g_8462 % 6) * 6 + local_6 * 2 + 0x592) * 2 +
                      -0x7bc6);
      if (iVar1 / 10 == param_1) {
        return iVar1 % 10;
      }
      local_6 = local_6 + 1;
    } while (local_6 < 3);
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  local_8 = 0;
  while( true ) {
    if ((int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + 0x1a1) <= local_8) {
      return param_2;
    }
    if (*(byte *)(((undefined2 *)&g_8482)[param_1] + local_8 * 0x2c + 0x22) < 3) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


// ===== FUN_0000_b4bd @ 0000:b4bd

/* WARNING: Function: __enter replaced with injection: enter_helper */

ulong __cdecl16near FUN_0000_b4bd(void)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  int extraout_DX;
  int iVar10;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  undefined2 extraout_DX_03;
  long lVar11;
  ulong uVar12;
  int local_14;
  int local_10;
  uint local_c;
  int local_6;
  
  *(undefined1 *)(g_8490 + 0xe2) = 0;
  g_90de = 6;
  g_91d8 = 0;
  g_91da = 0;
  iVar6 = ((undefined2 *)&g_8482)[g_8464] + (int)((long)(int)g_8462 * 0x2c);
  if (((1 < *(byte *)(iVar6 + 0x22)) || (*(char *)(iVar6 + 0x11) != '\0')) ||
     (*(char *)(iVar6 + 0x10) != '\0')) {
    return CONCAT22((int)((ulong)((long)(int)g_8462 * 0x2c) >> 0x10),iVar6);
  }
  FUN_0000_6b0e(1);
  local_6 = 0;
  bVar4 = false;
  bVar3 = false;
  iVar10 = extraout_DX;
  if (((*(char *)(iVar6 + 0xf) != '\0') && (iVar7 = random(100), 0x50 < iVar7)) &&
     (*(char *)(iVar6 + 0x1e) != '\x06')) {
    local_6 = 0xc89;
  }
  if (((local_6 == 0) && (*(char *)(iVar6 + 0x15) != '\0')) && (iVar7 = random(100), 0x28 < iVar7))
  {
    local_6 = random(3);
    local_6 = local_6 + 0xc85;
    iVar7 = random(100);
    if (0x50 < iVar7) {
      local_6 = 0xc88;
      bVar4 = true;
    }
  }
  if (((local_6 == 0) && (*(char *)(iVar6 + 0x12) != '\0')) && (iVar7 = random(100), 0x50 < iVar7))
  {
    local_6 = 0xc84;
    bVar4 = false;
  }
  if (((local_6 == 0) && (*(char *)(iVar6 + 0x16) != '\0')) && (iVar7 = random(100), 0x4b < iVar7))
  {
    local_6 = 0xc83;
    bVar4 = false;
  }
  if (((*(byte *)(((undefined2 *)&g_8490)[g_8464] + 0xe2) & 4) != 0) &&
     (iVar7 = *(int *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c + 4),
     iVar10 = iVar7 % 4,
     *(int *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c + 2) < iVar7 / 4)
     ) {
    local_6 = 0xc92;
    bVar3 = true;
  }
  if (0 < local_6) {
    FUN_0000_6aa6(4);
    FUN_0000_65f2(0x90e6,g_8464,g_8462);
    FUN_0000_0582(local_6,(undefined1 *)&g_9136);
    g_9186 = 0;
    uVar8 = 0x43;
    if (g_8464 == 0) {
      uVar8 = 1;
    }
    FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar8,0x43,0);
    if (bVar3) {
      iVar10 = g_8462 * 0x2c;
      iVar6 = ((undefined2 *)&g_8482)[g_8464];
      if (*(char *)(iVar6 + iVar10 + 0x2a) != -1) {
        iVar7 = (int)*(char *)(iVar6 + iVar10 + 0x2a) / 10;
        iVar6 = (int)*(char *)(iVar6 + iVar10 + 0x2a) % 10;
        ((undefined2 *)&g_90ca)[iVar6 + iVar7 * 3] = 0;
        g_8320 = 0;
        FUN_0000_6a7c();
        *(undefined2 *)(iVar7 * 6 + iVar6 * 2 + -0x7bc6) = 0;
      }
      *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c + 0x2a) =
           0xff;
      *(undefined1 *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c + 0x22) =
           3;
      *(undefined2 *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c + 2) = 0;
      local_10 = 0;
      do {
        *(undefined1 *)
         (((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c + local_10 + 0x18) =
             0;
        local_10 = local_10 + 1;
      } while (local_10 < 4);
      uVar12 = FUN_0000_6aa6(g_9058);
      return uVar12;
    }
    uVar12 = FUN_0000_6aa6(g_9058);
    if (!bVar4) {
      *(undefined1 *)(iVar6 + 0x1e) = 1;
      *(undefined2 *)(iVar6 + 10) = 3;
      *(undefined1 *)(iVar6 + 0x18) = 0;
      *(undefined1 *)(iVar6 + 0x19) = 0;
      *(undefined1 *)(iVar6 + 0x21) = 0;
      return uVar12;
    }
    *(undefined1 *)(iVar6 + 0x1e) = 0;
    *(undefined1 *)(iVar6 + 0x21) = 0;
    *(undefined2 *)(iVar6 + 0xc) = 0xffff;
    *(undefined2 *)(iVar6 + 10) = 0xff;
    if (g_8464 == 0) {
      local_6 = 7;
      do {
        iVar10 = FUN_0000_3cbb(g_8462 * 0x248 + 0x5d33,local_6);
        if (iVar10 == 1) {
          *(int *)(iVar6 + 10) = local_6;
        }
        bVar3 = 0 < local_6;
        local_6 = local_6 + -1;
      } while (bVar3);
      uVar9 = (uint)*(byte *)(g_8462 * 0x248 + 0x5d48);
      if ((uVar9 != 0xff) && (*(char *)(g_8462 * 0x248 + uVar9 * 0xc + 0x5c38) == '\x03')) {
        *(undefined2 *)(iVar6 + 10) = 8;
      }
    }
    else {
      local_6 = 7;
      do {
        iVar10 = FUN_0000_3cbb(((undefined2 *)&g_8490)[g_8464] + 0x53,local_6);
        if (iVar10 == 1) {
          *(int *)(iVar6 + 10) = local_6;
        }
        bVar3 = 0 < local_6;
        local_6 = local_6 + -1;
      } while (bVar3);
      uVar9 = (uint)*(byte *)(iVar6 + 0x1c);
      if (*(char *)(((undefined2 *)&g_8490)[g_8464] + uVar9 + 0x86) == '\x03') {
        *(undefined2 *)(iVar6 + 10) = 8;
      }
    }
    if (*(int *)(iVar6 + 10) == 0xff) {
      *(undefined2 *)(iVar6 + 10) = 8;
    }
    *(undefined1 *)(iVar6 + 0x1c) = 0;
    *(undefined1 *)(iVar6 + 0x1f) = (undefined1)g_8464;
    local_14 = 0;
    do {
      do {
        iVar10 = random((uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + 0x1a1));
        *(undefined1 *)(iVar6 + 0x20) = (char)iVar10;
        local_14 = local_14 + 1;
        if (9 < local_14) goto LAB_0000_b8f0;
      } while (*(byte *)(iVar6 + 0x20) == g_8462);
      iVar10 = (uint)*(byte *)(iVar6 + 0x20) * 0x2c;
    } while ((2 < *(byte *)(((undefined2 *)&g_8482)[g_8464] + iVar10 + 0x22)) ||
            (*(char *)(((undefined2 *)&g_8482)[g_8464] + iVar10 + 0x2b) != '\0'));
LAB_0000_b8f0:
    FUN_0000_6b0e(1,uVar9);
    FUN_0000_6aa6(4);
    FUN_0000_65f2(0x90e6,g_8464,g_8462);
    FUN_0000_0582(0xc8b,(undefined1 *)&g_9136);
    g_9186 = 0;
    uVar8 = 0x43;
    if (g_8464 == 0) {
      uVar8 = 1;
    }
    FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar8,0x43,0);
    FUN_0000_0827(0);
    FUN_0000_6aa6(g_9058);
    FUN_0000_6b0e(1);
    iVar10 = extraout_DX_00;
  }
  if (((bVar4) || (g_8464 != 0)) || (*(char *)(iVar6 + 0x1f) != '\0')) {
    iVar7 = (uint)*(byte *)(iVar6 + 0x20) * 0x2c;
    iVar10 = 0;
    if ((2 < *(byte *)(((undefined2 *)&g_8482)[*(byte *)(iVar6 + 0x1f)] + iVar7 + 0x22)) ||
       (*(char *)(((undefined2 *)&g_8482)[*(byte *)(iVar6 + 0x1f)] + iVar7 + 0x2b) != '\0'))
    {
      if (*(char *)(iVar6 + 0x1f) == '\0') {
        uVar5 = FUN_0000_b3bb(*(undefined1 *)(iVar6 + 0x20));
        *(undefined1 *)(iVar6 + 0x20) = uVar5;
        iVar10 = extraout_DX_01;
      }
      else {
        uVar5 = FUN_0000_b414(*(undefined1 *)(iVar6 + 0x1f),*(undefined1 *)(iVar6 + 0x20));
        *(undefined1 *)(iVar6 + 0x20) = uVar5;
        iVar10 = extraout_DX_02;
      }
    }
  }
  if ((bVar4) && (bVar1 = *(byte *)(iVar6 + 0x20), bVar1 == g_8462)) {
    *(undefined1 *)(iVar6 + 0x1e) = 1;
    *(undefined2 *)(iVar6 + 10) = 1;
    *(undefined1 *)(iVar6 + 0x18) = 0;
    *(undefined1 *)(iVar6 + 0x19) = 0;
    *(undefined1 *)(iVar6 + 0x21) = 0;
    return CONCAT22(iVar10,(uint)bVar1);
  }
  if (g_8464 == 0) {
    *(undefined1 *)(g_8490 + 0x8c) = *(undefined1 *)(g_8462 * 0x248 + 0x5d64);
    *(undefined1 *)(g_8490 + 0x8d) = *(undefined1 *)(g_8462 * 0x248 + 0x5d65);
    *(undefined1 *)(g_8490 + 0x8e) = *(undefined1 *)(g_8462 * 0x248 + 0x5d68);
    *(undefined1 *)(g_8490 + 0x8f) = *(undefined1 *)(g_8462 * 0x248 + 0x5d69);
    FUN_0000_4f23(g_8462 * 0x248 + 0x5d9c,g_8490 + 0x9a,0xe);
    FUN_0000_4f23(g_8462 * 0x248 + 0x5daa,g_8490 + 0xc4,8);
    *(char *)(g_8490 + 0xc4) =
         *(char *)(g_8490 + 0xc4) + *(char *)(g_8490 + 0xc5) +
         *(char *)(g_8490 + 0xc6);
    *(undefined1 *)(g_8490 + 0xd9) = *(undefined1 *)(g_8462 * 0x248 + 0x5e39);
    *(undefined1 *)(g_8490 + 0xdb) = *(undefined1 *)(g_8462 * 0x248 + 0x5e38);
    *(undefined1 *)(g_8490 + 0xda) = *(undefined1 *)(g_8462 * 0x248 + 0x5e37);
    *(undefined1 *)(g_8490 + 0xdc) = *(undefined1 *)(g_8462 * 0x248 + 0x5e2c);
    iVar10 = (int)((ulong)((long)(int)g_8462 * 0x248) >> 0x10);
    *(undefined1 *)(g_8490 + 0xd6) =
         *(undefined1 *)((int)((long)(int)g_8462 * 0x248) + 0x5e2d);
  }
  else if (*(char *)(iVar6 + 0x1f) == '\0') {
    *(undefined1 *)(g_8490 + 0x8c) =
         *(undefined1 *)((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5d64);
    *(undefined1 *)(g_8490 + 0x8d) =
         *(undefined1 *)((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5d65);
    *(undefined1 *)(g_8490 + 0x8e) =
         *(undefined1 *)((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5d68);
    *(undefined1 *)(g_8490 + 0x8f) =
         *(undefined1 *)((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5d69);
    FUN_0000_4f23((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5d9c,g_8490 + 0x9a,0xe);
    FUN_0000_4f23((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5daa,g_8490 + 0xc4,8);
    local_6 = 0;
    do {
      if ((local_6 != 1) && (local_6 != 2)) {
        *(char *)(g_8490 + local_6 + 0xc4) =
             *(char *)(g_8490 + local_6 + 0xc4) + *(char *)(g_8490 + 0xc5) +
             *(char *)(g_8490 + 0xc6);
      }
      local_6 = local_6 + 1;
    } while (local_6 < 8);
    *(undefined1 *)(g_8490 + 0xd9) =
         *(undefined1 *)((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5e39);
    *(undefined1 *)(g_8490 + 0xdb) =
         *(undefined1 *)((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5e38);
    *(undefined1 *)(g_8490 + 0xda) =
         *(undefined1 *)((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5e37);
    *(undefined1 *)(g_8490 + 0xdc) =
         *(undefined1 *)((uint)*(byte *)(iVar6 + 0x20) * 0x248 + 0x5e2c);
    lVar11 = (long)(int)(uint)*(byte *)(iVar6 + 0x20) * 0x248;
    iVar10 = (int)((ulong)lVar11 >> 0x10);
    *(undefined1 *)(g_8490 + 0xd6) = *(undefined1 *)((int)lVar11 + 0x5e2d);
  }
  uVar12 = CONCAT22(iVar10,(uint)*(byte *)(iVar6 + 0x1e));
  switch((uint)*(byte *)(iVar6 + 0x1e)) {
  case 0:
    iVar10 = (uint)*(byte *)(iVar6 + 0x20) * 0x2c;
    uVar9 = (uint)*(byte *)(iVar6 + 0x1f) * 2;
    uVar12 = (ulong)uVar9;
    if ((*(byte *)(((undefined2 *)&g_8482)[*(byte *)(iVar6 + 0x1f)] + iVar10 + 0x22) < 3) &&
       (uVar12 = (ulong)uVar9,
       *(char *)(((undefined2 *)&g_8482)[*(byte *)(iVar6 + 0x1f)] + iVar10 + 0x2b) == '\0'))
    {
      local_c = (uint)*(byte *)(iVar6 + (uint)*(byte *)(iVar6 + 0x21) % 2 + 0x1c);
      if ((g_8464 == 0) && (*(char *)(g_8462 * 0x248 + local_c + 0x5d48) == -1)) {
        local_c = 0;
      }
      iVar10 = *(int *)(iVar6 + ((uint)*(byte *)(iVar6 + 0x21) % 2) * 2 + 10);
      FUN_0000_6aa6(4);
      FUN_0000_c9a9(iVar6,local_c,iVar10);
      if (iVar10 == 3) {
        iVar10 = random(8);
        uVar12 = FUN_0000_6872(iVar6,iVar10 + 5);
      }
      else if (iVar10 == 6) {
        iVar10 = random(4);
        uVar12 = FUN_0000_6872(iVar6,iVar10 + 3);
      }
      else {
        iVar10 = random(3);
        uVar12 = FUN_0000_6872(iVar6,iVar10 + 2);
      }
    }
    break;
  case 1:
    uVar12 = CONCAT22(iVar10,iVar6);
    if (*(int *)(iVar6 + 10) == 3) {
      lVar11 = __ldiv((long)*(int *)(iVar6 + 8) * 5,100);
      uVar8 = (undefined2)((ulong)lVar11 >> 0x10);
      iVar10 = random((int)lVar11);
      *(int *)(iVar6 + 6) = iVar10 + *(int *)(iVar6 + 6) + 1;
      uVar12 = CONCAT22(uVar8,*(int *)(iVar6 + 6));
      if (*(int *)(iVar6 + 8) < *(int *)(iVar6 + 6)) {
        uVar2 = *(undefined2 *)(iVar6 + 8);
        *(undefined2 *)(iVar6 + 6) = uVar2;
        uVar12 = CONCAT22(uVar8,uVar2);
      }
    }
    break;
  case 2:
    FUN_0000_6aa6(4);
    FUN_0000_e8e2(iVar6);
    iVar10 = random(3);
    uVar12 = FUN_0000_6872(iVar6,iVar10 + 1);
    break;
  case 3:
    FUN_0000_6aa6(4);
    uVar8 = FUN_0000_afe8(iVar6);
    uVar12 = FUN_0000_6872(iVar6,uVar8);
    break;
  case 4:
    FUN_0000_6aa6(4);
    FUN_0000_ef96(iVar6);
    iVar10 = random(3);
    uVar12 = FUN_0000_6872(iVar6,iVar10 + 1);
    break;
  case 5:
    FUN_0000_6aa6(4);
    uVar8 = FUN_0000_e1fc(iVar6);
    uVar12 = FUN_0000_6872(iVar6,uVar8);
    break;
  case 6:
    FUN_0000_6aa6(4);
    FUN_0000_ea76(iVar6);
    iVar10 = random(5);
    uVar12 = FUN_0000_6872(iVar6,iVar10 + 5);
    break;
  case 7:
    FUN_0000_6aa6(4);
    FUN_0000_eea4(g_8462,*(undefined2 *)(iVar6 + 10));
    iVar10 = random(4);
    uVar12 = FUN_0000_6872(iVar6,iVar10 + 3);
    break;
  case 8:
    FUN_0000_6aa6(4);
    FUN_0000_e889();
    iVar10 = random(4);
    FUN_0000_6872(iVar6,iVar10 + 3);
    FUN_0000_6a7c();
    FUN_0000_6b0e(0);
    g_830a = 0x11;
    g_905e = 0xd;
    g_8af0 = g_8462;
    return CONCAT22(extraout_DX_03,g_8462);
  }
  if (g_8464 == 0) {
    uVar12 = FUN_0000_5352(g_8462,0);
  }
  return uVar12;
}


// ===== FUN_0000_bf23 @ 0000:bf23

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bf23(undefined2 param_1,undefined2 param_2)

{
  FUN_0000_66e4(param_1,param_2,0,0xbf29);
  if ((g_8464 != 0) && (g_8464 != 6)) {
    ((undefined2 *)&g_90ca)[(uint)(2 < g_8464) * 3] = 0;
    g_8320 = 0;
    FUN_0000_6a7c();
  }
  FUN_0000_6aa6(g_9058 / 2);
  return;
}


// ===== FUN_0000_bf7a @ 0000:bf7a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bf7a(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  int local_a;
  int local_6;
  int local_4;
  
  g_90e2 = 5;
  local_4 = 0;
  do {
    local_6 = 0;
    do {
      ((undefined2 *)&g_90ca)[local_6 + local_4 * 3] = 0xffff;
      local_6 = local_6 + 1;
    } while (local_6 < 3);
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  if (*(char *)(g_8492 + 0xd8) != '\0') {
    FUN_0000_0827(0x10);
  }
  g_8460 = 100;
  do {
    g_8464 = 0;
    do {
      for (g_8462 = 0;
          g_8462 <
          (int)(uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + 0x1a1);
          g_8462 = g_8462 + 1) {
        iVar2 = ((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c;
        if (((*(char *)(iVar2 + 0x24) != '\0') && (*(char *)(iVar2 + 0x22) != '\x03')) &&
           (*(byte *)(iVar2 + 0x25) == g_8460)) {
          if (*(char *)(iVar2 + 0x2b) == '\0') {
            if (*(byte *)(iVar2 + (uint)*(byte *)(iVar2 + 0x21) + 0x18) != g_8460) {
              *(undefined1 *)(iVar2 + 0x2b) = 3;
              FUN_0000_6b0e(1);
              FUN_0000_6aa6(4);
              FUN_0000_e0d4(0xdbe,0xffff,0x43,0);
              if (g_8464 == 0) {
                FUN_0000_5352(g_8462,0);
              }
              FUN_0000_6aa6(g_9058);
            }
            iVar3 = random(10);
            local_c = (g_8460 - iVar3) + -5;
            if (local_c < 1) {
              local_c = 1;
            }
            *(undefined1 *)(iVar2 + 0x25) = (undefined1)local_c;
          }
          else if (*(char *)(iVar2 + 0x2b) == '\x03') {
            *(undefined1 *)(iVar2 + 0x2b) = 0;
            *(undefined1 *)(iVar2 + 0x25) = 0;
            FUN_0000_6b0e(1);
            FUN_0000_6aa6(4);
            FUN_0000_e0d4(0xdbf,0xffff,0x43);
            if (g_8464 == 0) {
              FUN_0000_5352(g_8462,0);
            }
            FUN_0000_6aa6(g_9058);
          }
        }
        if (*(byte *)(iVar2 + (uint)*(byte *)(iVar2 + 0x21) + 0x18) == g_8460) {
          if (((*(char *)(iVar2 + 0x24) != '\0') && (*(char *)(iVar2 + 0x2b) == '\x03')) &&
             (*(char *)(iVar2 + 0x22) != '\x03')) {
            *(undefined1 *)(iVar2 + 0x2b) = 0;
            *(undefined1 *)(iVar2 + 0x25) = 0;
            FUN_0000_6b0e(1);
            FUN_0000_6aa6(4);
            FUN_0000_e0d4(0xdbf,0xffff,0x43);
            if (g_8464 == 0) {
              FUN_0000_5352(g_8462,0);
            }
            FUN_0000_6aa6(g_9058);
          }
          FUN_0000_b4bd();
          *(char *)(iVar2 + 0x21) = *(char *)(iVar2 + 0x21) + '\x01';
          if (g_830a != 0xd) {
            return;
          }
        }
        else if (*(char *)(iVar2 + (uint)*(byte *)(iVar2 + 0x21) + 0x18) == '\0') {
          *(char *)(iVar2 + 0x21) = *(char *)(iVar2 + 0x21) + '\x01';
        }
        if (3 < *(byte *)(iVar2 + 0x21)) {
          *(undefined1 *)(iVar2 + 0x21) = 3;
        }
      }
      if (*(char *)(((undefined2 *)&g_8482)[g_8464] + 0x1a1) != '\0') {
        local_a = 0;
        do {
          uVar4 = (uint)*(byte *)(((undefined2 *)&g_8482)[g_8464] + local_a + 0x192);
          if ((*(byte *)(((undefined2 *)&g_8482)[g_8464] + local_a + 0x198) ==
               g_8460) && (uVar4 != 0)) {
            FUN_0000_6b0e(1);
            FUN_0000_6aa6(4);
            switch(local_a) {
            case 0:
              FUN_0000_bf23(0xc94,0x43);
              FUN_0000_7928(g_8464,0xfff6,2,4,uVar4,1,uVar4 * 5 + 0x19);
              break;
            case 1:
              FUN_0000_bf23(0xc95,0x43);
              FUN_0000_7ad2(g_8464,0xfff6,0xd95,6,uVar4,uVar4 * 5 + 0x19,1,4,5,0,uVar4 * 10,2
                            ,uVar4);
              break;
            case 2:
              FUN_0000_bf23(0xc96,0x43);
              FUN_0000_7ad2(g_8464,0xfff6,0xd98,5,uVar4,uVar4 * 5 + 0x19,2,3,8,0,uVar4,4,
                            uVar4);
              break;
            case 3:
              FUN_0000_bf23(0xc97,0x43);
              FUN_0000_7928(g_8464,0xfff6,1,6,uVar4,8,uVar4 * 5 + 0x19);
              break;
            case 4:
              FUN_0000_bf23(0xc9b,0x43);
              FUN_0000_76a6(g_8464,0xfff6,2,5,uVar4,0xb,uVar4 * 5 + 0x19);
              break;
            case 5:
              FUN_0000_bf23(0xc9c,0x43);
              FUN_0000_7cc2(g_8464,0xda9,0xb,3,uVar4 * 5 + 0x19,1,uVar4,uVar4,uVar4);
            }
          }
          local_a = local_a + 1;
        } while (local_a < 6);
      }
      g_8464 = g_8464 + 1;
    } while (g_8464 < 7);
    FUN_0000_68ef();
    uVar4 = g_8460 - 1;
    bVar1 = (int)g_8460 < 1;
    g_8460 = uVar4;
    if (uVar4 == 0 || bVar1) {
      do {
        bVar1 = false;
        local_4 = 0;
        do {
          local_6 = 0;
          do {
            bVar1 = (bool)(bVar1 | ((undefined2 *)&g_90ca)[local_6 + local_4 * 3] != -1);
            local_6 = local_6 + 1;
          } while (local_6 < 3);
          local_4 = local_4 + 1;
        } while (local_4 < 3);
        FUN_0000_6a7c();
      } while (bVar1);
      g_830a = 0xe;
      return;
    }
  } while( true );
}


// ===== FUN_0000_c43d @ 0000:c43d

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_c43d(int param_1)

{
  int local_6;
  int local_4;
  
  local_6 = random(100);
  local_4 = 0;
  do {
    if (local_6 < (int)(uint)*(byte *)(param_1 + local_4)) {
      return local_4;
    }
    local_6 = local_6 - (uint)*(byte *)(param_1 + local_4);
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return 4;
}


// ===== FUN_0000_c47b @ 0000:c47b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c47b(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  int local_c;
  int local_a;
  int local_4;
  
  g_91d6 = 4;
  iVar3 = *param_1 - *(int *)(((undefined2 *)&g_8482)[param_3] + param_4 * 0x2c);
  iVar4 = iVar3 * 3;
  local_4 = 0;
  do {
    iVar5 = random(100);
    if (iVar5 < (int)(uint)*(byte *)(param_2 + local_4 + 4)) {
      iVar5 = *param_1 / 3 + 1;
      switch(local_4) {
      case 0:
        FUN_0000_70e3(param_3,param_4,0xd92,9,2,iVar4,iVar5,2,iVar5,0xd50,0);
        break;
      case 1:
        FUN_0000_70e3(param_3,param_4,0xd93,4,3,iVar4,iVar5 * iVar5,3,iVar5,0xd50,0);
        break;
      case 2:
        FUN_0000_70e3(param_3,param_4,0xd95,6,5,iVar4,iVar5 * 10,2,*(undefined1 *)(param_2 + 0xc),
                      0xd50,0);
        break;
      case 3:
        FUN_0000_6fdf(param_3,param_4,0xd9d,0xb,2,iVar4,0xd50,0);
        break;
      case 4:
        FUN_0000_70e3(param_3,param_4,0xdaa,7,6,iVar4,1,1,0xff,0xd50,0);
        break;
      case 5:
        if (g_8464 == 0) {
          *(undefined1 *)(g_8490 + 0xdf) = 3;
        }
        local_a = 0;
        cVar2 = *(char *)(((undefined2 *)&g_8490)[g_8464] + 0xdf);
        if (cVar2 == '\x03') {
          iVar6 = random(100);
          if ((int)(uint)*(byte *)(((undefined2 *)&g_8490)[param_3] + 0xa5) < iVar6) {
            puVar7 = (undefined2 *)FUN_0000_2131(iVar5 * 2,5,iVar5 * 3);
            local_a = FUN_0000_2105(*puVar7,puVar7[1]);
            FUN_0000_6872(((undefined2 *)&g_8482)[param_3] + param_4 * 0x2c,local_a);
            local_c = 0xea7;
          }
        }
        else if ((cVar2 == '\v') &&
                (iVar5 = random(100),
                (int)(uint)*(byte *)(((undefined2 *)&g_8490)[param_3] + 0xa5) < iVar5)) {
          puVar7 = (undefined2 *)FUN_0000_2131(1,4,0);
          local_a = FUN_0000_2105(*puVar7,puVar7[1]);
          piVar1 = (int *)(((undefined2 *)&g_8482)[param_3] + param_4 * 0x2c + 4);
          *piVar1 = *piVar1 - local_a;
          piVar1 = (int *)(((undefined2 *)&g_8482)[param_3] + param_4 * 0x2c + 2);
          *piVar1 = *piVar1 - local_a;
          if (*(int *)(((undefined2 *)&g_8482)[param_3] + param_4 * 0x2c + 4) < 1) {
            *(undefined2 *)(((undefined2 *)&g_8482)[param_3] + param_4 * 0x2c + 4) = 1;
          }
          if (param_3 == 0) {
            *(undefined2 *)(param_4 * 0x248 + 0x5c0c) =
                 *(undefined2 *)(g_8482 + param_4 * 0x2c + 2);
            *(undefined2 *)(param_4 * 0x248 + 0x5c0e) =
                 *(undefined2 *)(g_8482 + param_4 * 0x2c + 4);
          }
          local_c = 0xea8;
        }
        if (0 < local_a) {
          FUN_0000_65f2(0x90e6,param_3,param_4);
          FUN_0000_0582(local_c,(undefined1 *)&g_9186);
          if (0 < local_a) {
            FUN_0000_02c4(local_a,(undefined1 *)&g_9136);
            FUN_0000_0347((undefined1 *)&g_9186,(undefined1 *)&g_9136,0x24);
          }
          FUN_0000_0582(0xea6,(undefined1 *)&g_9136);
          FUN_0000_6b8c(4,4);
          uVar8 = 0x41;
          if (param_3 == 0) {
            uVar8 = 1;
          }
          FUN_0000_6708(4,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar8,
                        0x41,0x41);
          if (param_3 == 0) {
            FUN_0000_0827(*(byte *)(param_4 * 0x248 + 0x5e2c) + 8);
            FUN_0000_5352(param_4,1);
          }
          FUN_0000_6aa6(g_9058);
          if (*(int *)(((undefined2 *)&g_8482)[param_3] + param_4 * 0x2c + 2) < 1) {
            FUN_0000_6fdf(param_3,param_4,0xd9e,0,3,iVar4,0xd50,0);
          }
        }
        break;
      case 6:
        local_c = 0xd;
        if (param_3 == 0) {
          local_c = 0xb;
        }
        iVar5 = random(100);
        if ((int)((uint)*(byte *)(((undefined2 *)&g_8490)[param_3] + local_c + 0x9a) +
                 iVar3 * -3) < iVar5) {
          FUN_0000_6b8c(4,4);
          FUN_0000_66e4(0xda7,0x55,4);
          FUN_0000_6aa6(g_9058 / 2);
          FUN_0000_6fdf(param_3,param_4,0xd9e,0,3,iVar4,0xd50,0);
        }
        break;
      case 7:
        FUN_0000_70e3(param_3,param_4,0xd9c,9,2,iVar4,iVar5 * 2,3,iVar5,0xd50,0);
      }
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return;
}


// ===== FUN_0000_c958 @ 0000:c958

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c958(int param_1,int param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 local_e [6];
  undefined2 uStack_2;
  
  uStack_2 = 0xc95e;
  puVar4 = (undefined2 *)(param_1 * 0xc + 0x5576);
  puVar6 = local_e;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar3 = puVar6;
    puVar6 = puVar6 + 1;
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar3 = *puVar2;
  }
  piVar1 = (int *)(param_1 * 0xc + 0x557e);
  *piVar1 = *piVar1 + param_2;
  FUN_0000_0827(param_1);
  puVar6 = local_e;
  puVar4 = (undefined2 *)(param_1 * 0xc + 0x5576);
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar3 = puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar3 = *puVar2;
  }
  return;
}


// ===== FUN_0000_c9a9 @ 0000:c9a9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void FUN_0000_c9a9(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined2 uVar18;
  int local_aa;
  int local_a8;
  int iStack_a2;
  int local_a0;
  int iStack_9e;
  int iStack_9c;
  int local_96;
  int iStack_94;
  int iStack_90;
  int iStack_8e;
  int iStack_8c;
  int iStack_82;
  int iStack_80;
  int iStack_7e;
  int iStack_7c;
  int iStack_7a;
  int local_78;
  uint uStack_76;
  uint uStack_74;
  undefined2 uStack_72;
  undefined2 uStack_70;
  int iStack_6e;
  int iStack_6c;
  int iStack_68;
  int iStack_66;
  int iStack_64;
  int iStack_62;
  int iStack_60;
  int iStack_5e;
  int iStack_5c;
  int iStack_5a;
  int iStack_58;
  int iStack_56;
  int iStack_54;
  uint local_52;
  uint local_50;
  uint local_4e;
  undefined1 local_4c [34];
  int local_2a;
  byte local_13;
  int iStack_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc9af;
  uVar18 = 0x43;
  iVar17 = 0;
  local_aa = 0;
  bVar6 = false;
  local_50 = (uint)*(byte *)(param_1 + 0x1f);
  local_52 = (uint)*(byte *)(param_1 + 0x20);
  local_78 = -1;
  local_96 = -1;
  local_a0 = 0;
  bVar15 = false;
  g_91d6 = 4;
  FUN_0000_65f2(0x90e6,g_8464,g_8462,0,0x43);
  g_9136 = 0;
  g_9186 = 0;
  local_a8 = 1;
  if (g_8464 == 0) {
    FUN_0000_0582(param_3 + 0xd16,(undefined1 *)&g_9136);
    local_a8 = 0;
    local_4e = (uint)*(byte *)(g_8462 * 0x248 + param_2 + 0x5d48);
    if ((param_3 == 8) && ((*(byte *)(g_8462 * 0x248 + local_4e * 0xc + 0x5c3b) & 0x20) == 0)
       ) {
      local_4e = (uint)*(byte *)(g_8462 * 0x248 + 0x5d49);
    }
    if (((*(char *)(param_1 + 0x2b) != '\0') && (param_3 != 4)) && (param_3 != 8)) {
      puVar16 = (undefined1 *)&g_9136;
      iVar10 = random(2);
      FUN_0000_0582(iVar10 + 0xd39,puVar16);
    }
    if (local_4e != 0xff) {
      FUN_0000_0683(1,local_4c,*(undefined2 *)(g_8462 * 0x248 + local_4e * 0xc + 0x5c34),0);
      if ((*(byte *)(g_8462 * 0x248 + local_4e * 0xc + 0x5c3b) & 0x80) == 0) {
        FUN_0000_0582(local_13 + 6000,(undefined1 *)&g_9186);
      }
      else {
        FUN_0000_43ab((undefined1 *)&g_9186,local_4c);
      }
      ovl_main((undefined1 *)&g_9186);
      if ((param_3 == 4) || (param_3 == 8)) {
        if ((param_3 == 4) && (local_2a != 0)) {
          local_96 = local_2a;
          FUN_0000_0582(0xd38,(undefined1 *)&g_9136);
        }
        cVar4 = *(char *)(g_8462 * 0x248 + local_4e * 0xc + 0x5c39);
        if (cVar4 == '\0') {
          local_78 = 0;
        }
        else if (cVar4 == '\x12') {
          local_78 = 0x14;
        }
        else if (cVar4 == '\x15') {
          local_78 = 0x11;
        }
        else if (cVar4 == '\x16') {
          local_78 = 2;
        }
        else if (cVar4 == '\x17') {
          local_78 = 0x10;
        }
        else {
          if (cVar4 == ' ') goto LAB_0000_cbb8;
          if (cVar4 == '\"') {
            local_78 = 0x16;
          }
          else if (cVar4 == 'S') {
            local_78 = 4;
          }
          else if (cVar4 == 'd') {
LAB_0000_cbb0:
            local_78 = 0x12;
          }
          else {
            if (cVar4 != 'e') {
              if (cVar4 == 'f') goto LAB_0000_cbb0;
              if (cVar4 != 'g') {
                if ((cVar4 == 'h') || (cVar4 == 'n')) {
                  bVar15 = *(char *)(g_8462 * 0x248 + local_4e * 0xc + 0x5c3a) == '\0';
                  if (!bVar15) {
                    local_78 = 0xf;
                    g_90de = 0xc;
                  }
                  FUN_0000_0582(0xd1f,(undefined1 *)&g_9136);
                }
                else if (cVar4 == 'p') {
                  local_78 = 6;
                }
                else if (cVar4 == 'r') {
                  bVar15 = *(char *)(g_8462 * 0x248 + local_4e * 0xc + 0x5c3a) == '\0';
                  if (!bVar15) {
                    local_78 = 8;
                    g_90de = 5;
                  }
                  FUN_0000_0582(0xd1f,(undefined1 *)&g_9136);
                }
                goto LAB_0000_cf7c;
              }
            }
LAB_0000_cbb8:
            local_78 = 0x13;
          }
        }
      }
    }
  }
  else if (*(byte *)(((undefined2 *)&g_8490)[g_8464] + param_2 + 0x86) < 4) {
    FUN_0000_0582(param_3 + 0xd16,(undefined1 *)&g_9136);
    if (((*(char *)(param_1 + 0x2b) != '\0') && (param_3 != 4)) && (param_3 != 8)) {
      puVar16 = (undefined1 *)&g_9136;
      iVar10 = random(2);
      FUN_0000_0582(iVar10 + 0xd39,puVar16);
    }
    if ((param_3 == 4) || (param_3 == 8)) {
      iVar10 = ((undefined2 *)&g_8490)[g_8464];
      uStack_72 = *(undefined2 *)(iVar10 + param_2 * 0x12 + 0x44);
      uStack_70 = *(undefined2 *)(iVar10 + param_2 * 0x12 + 0x46);
      switch(*(undefined1 *)(iVar10 + param_2 + 0x89)) {
      case 1:
      case 2:
        local_78 = 0x15;
        break;
      case 7:
      case 0x19:
        local_78 = 8;
        g_90de = 5;
        FUN_0000_0582(0xd1f,(undefined1 *)&g_9136);
        local_a8 = 0;
        break;
      case 9:
      case 0x20:
        local_78 = 2;
        local_a8 = 0;
        break;
      case 0x10:
      case 0x1b:
      case 0x22:
        local_78 = 0;
        break;
      case 0x17:
        local_78 = 0xc;
        break;
      case 0x1e:
      case 0x2f:
        local_78 = 0x10;
        break;
      case 0x1f:
        local_78 = 6;
        break;
      case 0x24:
        local_78 = 0x11;
        break;
      case 0x25:
        local_78 = 4;
        local_a8 = 0;
        break;
      case 0x31:
        local_96 = 0x714;
        local_78 = 10;
        g_90de = 0xb;
        FUN_0000_0582(0xd1f,(undefined1 *)&g_9136);
        iVar17 = 1;
        break;
      case 0x32:
        local_96 = 0x506;
        local_78 = 8;
        g_90de = 0xb;
        FUN_0000_0582(0xd1f,(undefined1 *)&g_9136);
        iVar17 = 1;
        break;
      case 0x34:
        local_96 = 0x643;
        local_78 = 0x16;
        g_90de = 10;
        FUN_0000_0582(0xd1f,(undefined1 *)&g_9136);
        iVar17 = 1;
        break;
      case 0x35:
        local_a8 = 2;
      case 0x36:
        if (local_a8 == 1) {
          local_a8 = 3;
        }
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x21:
      case 0x2b:
      case 0x3b:
        local_78 = 0xf;
        g_90de = 0xc;
        FUN_0000_0582(0xd1f,(undefined1 *)&g_9136);
        iVar17 = 1;
        break;
      case 0x38:
        local_96 = 0x702;
        local_78 = 0xc;
        g_90de = 0xc;
        FUN_0000_0582(0xd1f,(undefined1 *)&g_9136);
        iVar17 = 1;
        break;
      case 0x3c:
        uVar18 = 0xa4;
        local_96 = 0x641;
        local_78 = 0xe;
        FUN_0000_27f1(0x39,iVar17,0xa4);
        local_aa = 0x2c;
        g_90de = 0x10;
        FUN_0000_0582(0xd3c,(undefined1 *)&g_9136);
        iVar17 = 1;
      }
    }
    if (*(char *)(((undefined2 *)&g_8490)[g_8464] + param_2 + 0x89) != '\0') {
      FUN_0000_0582(*(byte *)(((undefined2 *)&g_8490)[g_8464] + param_2 + 0x89) +
                    0xed7,(undefined1 *)&g_9186);
    }
  }
  else {
    FUN_0000_0582(*(byte *)(((undefined2 *)&g_8490)[g_8464] + param_2 + 0x86) + 0xd2b,
                  (undefined1 *)&g_9136);
  }
LAB_0000_cf7c:
  if (local_a8 != 0) {
    iVar7 = g_8462 * 0x2c;
    iVar10 = ((undefined2 *)&g_8482)[g_8464];
    if (*(char *)(iVar10 + iVar7 + 0x2a) != -1) {
      iStack_7a = (int)*(char *)(iVar10 + iVar7 + 0x2a) / 10;
      iStack_7c = (int)*(char *)(iVar10 + iVar7 + 0x2a) % 10;
      FUN_0000_549d(g_8464,iStack_7a,iStack_7c,local_a8);
      FUN_0000_6aa6(5);
    }
  }
  uVar8 = 0x43;
  if (g_8464 == 0) {
    uVar8 = 1;
  }
  FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar8,uVar18,
                uVar18);
  if ((local_96 == -1) && (!bVar15)) {
    FUN_0000_65f2(0x90e6,local_50,local_52);
    uVar18 = 0x43;
    if (local_50 == 0) {
      uVar18 = 1;
    }
    FUN_0000_6689(0x90e6,uVar18,2);
  }
  if (local_78 != -1) {
    g_91d8 = 0;
    if ((local_96 % 0x100 == 0x41) || (local_96 == -1)) {
      uVar18 = 0;
    }
    else {
      uVar18 = 1;
    }
    FUN_0000_8429(local_50,local_52,local_78,uVar18,g_90de);
    local_a0 = -1;
  }
  iVar10 = ((undefined2 *)&g_8490)[local_50];
  iVar7 = ((undefined2 *)&g_8490)[g_8464];
  iStack_56 = (int)(((uint)*(byte *)(iVar10 + 0x8f) + (uint)*(byte *)(iVar10 + 0x8e) +
                    (uint)*(byte *)(iVar10 + 0x8d)) -
                   ((uint)*(byte *)(iVar7 + 0x8f) + (uint)*(byte *)(iVar7 + 0x8e) +
                   (uint)*(byte *)(iVar7 + 0x8d))) / 2;
  iStack_80 = (int)*(char *)(param_1 + 0x28);
  if (g_8464 != 0) {
    iVar10 = FUN_0000_507b(0,*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8));
    param_2 = param_2 * 0x12;
    iStack_58 = iVar10 + *(char *)(((undefined2 *)&g_8490)[g_8464] + param_2 + 0x52) +
                *(char *)(param_1 + 0x27) * 5 + iStack_56;
    iVar10 = ((undefined2 *)&g_8490)[g_8464];
    uStack_72 = *(undefined2 *)(iVar10 + param_2 + 0x44);
    uStack_70 = *(undefined2 *)(iVar10 + param_2 + 0x46);
    iStack_54 = iVar10 + param_2 + 0x44;
    if ((param_3 == 4) || (param_3 == 8)) {
      iStack_80 = 0;
    }
    if (local_50 == 0) {
      piVar11 = (int *)FUN_0000_5122(local_52);
      piVar14 = &iStack_90;
      for (iVar10 = 7; iVar10 != 0; iVar10 = iVar10 + -1) {
        piVar3 = piVar14;
        piVar14 = piVar14 + 1;
        piVar2 = piVar11;
        piVar11 = piVar11 + 1;
        *piVar3 = *piVar2;
      }
      iStack_94 = iStack_90;
    }
    else {
      iStack_94 = 0;
    }
    iStack_5a = FUN_0000_507b(1,*(undefined2 *)
                                 (((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 6),
                              *(undefined2 *)
                               (((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 8));
    iStack_5a = iStack_5a +
                *(char *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x26);
    if ((local_50 == 0) && (0 < g_82f6)) {
      iStack_5a = iStack_5a - g_82f8;
    }
    iStack_5c = *(char *)(((undefined2 *)&g_8490)[local_50] + 0xc4) + iStack_5a + iStack_94;
    iStack_5e = iStack_5a + iStack_94;
    if (local_50 != 0) {
      iStack_5e = iStack_5e + *(char *)(((undefined2 *)&g_8490)[local_50] + param_3 + 0xcc);
    }
    goto LAB_0000_d6e3;
  }
  if (param_3 == 4) {
    iStack_7e = 5;
  }
  else {
    iVar10 = g_8462 * 0x248 + param_2;
    if (*(char *)(iVar10 + 0x5d48) == -1) {
      iStack_7e = 9;
    }
    else {
      cVar4 = *(char *)(g_8462 * 0x248 + (uint)*(byte *)(iVar10 + 0x5d48) * 0xc + 0x5c39);
      if (cVar4 == '\0') {
LAB_0000_d136:
        iStack_7e = 0;
      }
      else {
        if (cVar4 == '\x01') goto LAB_0000_d13e;
        if ((cVar4 == '\x02') || (cVar4 == '\x03')) {
LAB_0000_d146:
          iStack_7e = 2;
        }
        else {
          if ((cVar4 == '\x04') || ((cVar4 == '\x05' || (cVar4 == '\x06')))) goto LAB_0000_d14e;
          if ((cVar4 == '\a') || (((cVar4 == '\b' || (cVar4 == '\t')) || (cVar4 == '\n'))))
          goto LAB_0000_d156;
          if ((cVar4 == '\v') || (cVar4 == '\f')) {
LAB_0000_d15e:
            iStack_7e = 7;
          }
          else if (cVar4 == '\r') {
            iStack_7e = 6;
          }
          else {
            if (((cVar4 == '\x0e') || (cVar4 == '\x0f')) || (cVar4 == '\x10')) goto LAB_0000_d13e;
            if (cVar4 != '\x11') {
              if (cVar4 == '\x12') goto LAB_0000_d136;
              if (cVar4 != '\x13') {
                if (cVar4 == '\x14') goto LAB_0000_d146;
                if (cVar4 != '\x18') {
                  if (cVar4 == '%') goto LAB_0000_d15e;
                  if (cVar4 != '&') {
                    if (cVar4 == '3') {
LAB_0000_d13e:
                      iStack_7e = 1;
                    }
                    else {
                      if (cVar4 != '4') {
                        if (cVar4 == '5') goto LAB_0000_d13e;
                        if (cVar4 != '6') {
                          if (cVar4 == '7') goto LAB_0000_d13e;
                          if (cVar4 != '8') {
                            if (cVar4 == '9') goto LAB_0000_d156;
                            if ((cVar4 == ':') || (cVar4 == ';')) goto LAB_0000_d13e;
                            if (cVar4 == 'X') goto LAB_0000_d136;
                            if (cVar4 != 'Z') {
                              if (cVar4 != 'h') {
                                if ((cVar4 == 'i') || (cVar4 == 'j')) goto LAB_0000_d156;
                                if (cVar4 == 'l') goto LAB_0000_d13e;
                                if ((cVar4 != 'n') && (cVar4 != 'r')) {
                                  iStack_7e = 9;
                                  goto LAB_0000_d239;
                                }
                              }
                              iStack_7e = 0x12;
                              goto LAB_0000_d239;
                            }
                            goto LAB_0000_d156;
                          }
                        }
                      }
LAB_0000_d14e:
                      iStack_7e = 3;
                    }
                    goto LAB_0000_d239;
                  }
                }
                iStack_7e = 8;
                goto LAB_0000_d239;
              }
            }
LAB_0000_d156:
            iStack_7e = 4;
          }
        }
      }
    }
  }
LAB_0000_d239:
  if (((((iStack_7e != 9) || (iVar10 = g_8462 * 0x248, *(char *)(iVar10 + 0x5d75) != '\0'))
       || (*(char *)(iVar10 + 0x5e2d) == '\f')) || (*(char *)(iVar10 + 0x5e2d) == '\r')) &&
     ((iStack_7e != 0x12 || (*(char *)(g_8462 * 0x248 + 0x5d7e) != '\0')))) {
    FUN_0000_6c3b(g_8462,iStack_7e,2);
  }
  piVar11 = (int *)FUN_0000_5122(g_8462);
  piVar14 = &iStack_90;
  for (iVar10 = 7; iVar10 != 0; iVar10 = iVar10 + -1) {
    piVar3 = piVar14;
    piVar14 = piVar14 + 1;
    piVar2 = piVar11;
    piVar11 = piVar11 + 1;
    *piVar3 = *piVar2;
  }
  iVar10 = iStack_8c;
  if (param_2 == 0) {
    iVar10 = iStack_8e;
  }
  iVar7 = FUN_0000_507b(0,*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8));
  iStack_58 = (iVar7 + *(char *)(g_8462 * 0x248 + param_2 * 0x12 + 0x5d32) +
               (int)*(char *)(g_8462 * 0x248 + 0x5e3a) + *(char *)(param_1 + 0x27) * 5 +
               iStack_56 + iVar10) - *(byte *)(g_8462 * 0x248 + iStack_7e + 0x5d6c) / 3;
  if (iStack_7e == 0x12) {
    iStack_58 = ((int)*(char *)(g_8462 * 0x248 + param_2 * 0x12 + 0x5d32) +
                 *(char *)(param_1 + 0x27) * 5 + iStack_56 + 0x55) -
                *(byte *)(g_8462 * 0x248 + 0x5d7e) / 2;
  }
  iVar10 = g_8462 * 0x248 + param_2 * 0x12;
  uStack_72 = *(undefined2 *)(iVar10 + 0x5d24);
  uStack_70 = *(undefined2 *)(iVar10 + 0x5d26);
  iStack_54 = iVar10 + 0x5d24;
  uStack_74 = (uint)*(byte *)(g_8462 * 0x248 + param_2 + 0x5d48);
  if (param_3 == 8) {
    iStack_80 = 0;
    iVar7 = g_8462 * 0x248 + uStack_74 * 0xc;
    if ((*(byte *)(iVar7 + 0x5c3b) & 0x20) == 0) {
      uStack_76 = (uint)*(byte *)(g_8462 * 0x248 + 0x5d49);
      if ((uStack_76 != 0xff) &&
         (*(char *)(g_8462 * 0x248 + uStack_76 * 0xc + 0x5c38) == '\x04')) {
        iStack_54 = g_8462 * 0x248;
        uStack_72 = *(undefined2 *)(iStack_54 + 0x5d36);
        uStack_70 = *(undefined2 *)(iStack_54 + 0x5d38);
        iStack_54 = iStack_54 + 0x5d36;
        iStack_58 = iStack_58 + *(char *)(g_8462 * 0x248 + 0x5d44);
        FUN_0000_67d5(g_8462,0,uStack_76);
      }
    }
    else {
      if (*(char *)(iVar7 + 0x5c3a) == '\0') {
        FUN_0000_6aa6(g_9058 / 2);
        FUN_0000_66e4(0xc93,0x55,2);
        FUN_0000_6aa6(g_9058 / 2);
        return;
      }
      iVar7 = g_8462 * 0x248 + uStack_74 * 0xc;
      if (*(char *)(iVar7 + 0x5c3a) != -1) {
        pcVar1 = (char *)(iVar7 + 0x5c3a);
        *pcVar1 = *pcVar1 + -1;
      }
      if ((*(char *)(iVar10 + 0x5d35) == '\x16') &&
         (*(char *)(((undefined2 *)&g_8490)[local_50] + 0xd6) == '\x16')) {
        bVar6 = true;
        puVar9 = (undefined2 *)FUN_0000_2131(4,4,4);
        uStack_72 = *puVar9;
        uStack_70 = puVar9[1];
      }
    }
  }
  else if (param_3 == 4) {
    iVar10 = g_8462 * 0x248 + uStack_74 * 0xc;
    bVar5 = *(byte *)(iVar10 + 0x5c38);
    if ((bVar5 == 0xe) || ((bVar5 < 0xc && (bVar5 != 2)))) {
      *(undefined1 *)(iVar10 + 0x5c3a) = 1;
    }
    iStack_80 = 0;
    FUN_0000_67d5(g_8462,0,uStack_74);
  }
  iStack_5a = FUN_0000_507b(1,*(undefined2 *)
                               (((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 6),
                            *(undefined2 *)
                             (((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 8));
  iStack_5a = iStack_5a +
              *(char *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x26);
  if (0 < g_82f2) {
    iStack_5a = iStack_5a + g_82f4;
  }
  iStack_5c = *(char *)(((undefined2 *)&g_8490)[local_50] + 0xc4) + iStack_5a;
  iStack_5e = *(char *)(((undefined2 *)&g_8490)[local_50] + param_3 + 0xcc) + iStack_5a;
LAB_0000_d6e3:
  iStack_9c = 1;
  if (*(char *)(param_1 + 0x2b) != '\0') {
    iVar10 = 10;
    if (10 < iStack_5c) {
      iVar10 = iStack_5c;
    }
    iStack_9c = 2;
    iStack_5c = iVar10;
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    if (iStack_58 < 0x5a) {
      iStack_58 = 0x5a;
    }
    if (0 < iStack_5c) {
      iStack_5c = 0;
    }
  }
  if (((*(char *)(param_1 + 0x16) != '\0') || (*(char *)(param_1 + 0xf) != '\0')) ||
     (*(char *)(param_1 + 0x17) != '\0')) {
    iStack_58 = iStack_58 + 0x19;
  }
  iVar7 = local_52 * 0x2c;
  iVar10 = ((undefined2 *)&g_8482)[local_50];
  if (((*(char *)(iVar10 + iVar7 + 0x12) != '\0') || (*(char *)(iVar10 + iVar7 + 0x10) != '\0')) ||
     ((*(char *)(iVar10 + iVar7 + 0x11) != '\0' || (*(char *)(iVar10 + iVar7 + 0x22) == '\x02')))) {
    iStack_5c = 0xf;
    iStack_9c = 2;
  }
  if ((*(char *)(iVar10 + iVar7 + 0x16) != '\0') || (*(char *)(iVar10 + iVar7 + 0xf) != '\0')) {
    iStack_5c = iStack_5c + 4;
  }
  if (*(byte *)(((undefined2 *)&g_8490)[g_8464] + 0x8c) < 0x12) {
    iStack_82 = 0;
    if (0xf < *(byte *)(((undefined2 *)&g_8490)[g_8464] + 0x8c)) {
      iStack_82 = 1;
    }
  }
  else {
    iStack_82 = 2;
  }
  iStack_66 = random((uint)*(byte *)(((undefined2 *)&g_8490)[g_8464] + 0xda) -
                     (int)*(char *)(((undefined2 *)&g_8482)[local_50] + iVar7 + 0x29) / 10);
  iStack_66 = iStack_66 + 1;
  if (iStack_66 < 1) {
    iStack_66 = 1;
  }
  if (4 < iStack_66) {
    iStack_66 = 4;
  }
  switch(param_3) {
  case 0:
    break;
  case 1:
    iStack_5c = iStack_5c + -2;
    iStack_5e = iStack_5e + 2;
    break;
  case 2:
    iStack_5e = iStack_5e + -1;
    iStack_80 = iStack_80 + iStack_82;
    break;
  case 3:
    iStack_5c = iStack_5c + -4;
    iStack_5e = iStack_5e + -4;
    iStack_9c = 2;
    break;
  case 4:
    iStack_66 = 1;
    iStack_9c = 1;
    iStack_5c = iStack_5c + -1;
    iStack_5e = iStack_5e + 1;
    break;
  case 5:
    iStack_5c = iStack_5c + 1;
    iStack_5e = iStack_5e + -1;
    break;
  case 6:
    iStack_5c = iStack_5c + -2;
    iStack_80 = iStack_80 + iStack_82 + 2;
    break;
  case 7:
    iStack_5c = iStack_5c + 2;
    iStack_5e = iStack_5e + -2;
    iStack_9c = 1;
    break;
  case 8:
    iStack_66 = 1;
    iStack_9c = 1;
    iStack_5e = iStack_5e + 2;
  }
  iVar7 = local_52 * 0x2c;
  iVar10 = ((undefined2 *)&g_8482)[local_50];
  if (*(char *)(iVar10 + iVar7 + 0x1e) == '\x06') {
    iVar12 = 10;
    if (10 < iStack_5c) {
      iVar12 = iStack_5c;
    }
    iStack_9c = 2;
    iStack_5c = iVar12;
  }
  if ((((*(char *)(iVar10 + iVar7 + 0x12) == '\0') && (*(char *)(iVar10 + iVar7 + 0x10) == '\0')) &&
      (*(char *)(iVar10 + iVar7 + 0x11) == '\0')) && (*(char *)(iVar10 + iVar7 + 0x22) == '\0')) {
    if (*(char *)(iVar10 + iVar7 + 0x1e) == '\x01') {
      iVar10 = *(int *)(iVar10 + iVar7 + 10);
      if (iVar10 == 0) {
        if (local_50 == 0) {
          iStack_5c = iStack_5c - (*(byte *)(local_52 * 0x248 + 0x5d74) / 10 + 1);
          FUN_0000_6c3b(local_52,8,2);
        }
        else {
          iStack_5c = iStack_5c -
                      (*(int *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c) / 4 + 1)
          ;
        }
        iStack_9c = 1;
      }
      else if (iVar10 == 1) {
        iStack_5c = iStack_5c + -2;
        iStack_9c = 1;
      }
      else if (iVar10 == 2) {
        if ((param_3 != 4) && (param_3 != 8)) {
          *(undefined1 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x1e) = 0;
          *(undefined1 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x21) = 0;
          *(char *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x18) =
               (char)g_8460 + -1;
          *(undefined1 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x1f) =
               (char)g_8464;
          *(undefined1 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x20) =
               (char)g_8462;
          *(undefined2 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0xc) = 0xffff
          ;
          *(undefined2 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 10) = 0xff;
          if (local_50 == 0) {
            iStack_4 = 7;
            do {
              iVar10 = FUN_0000_3cbb(local_52 * 0x248 + 0x5d33,iStack_4);
              if (iVar10 == 1) {
                *(int *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 10) = iStack_4
                ;
              }
              iVar10 = iStack_4 + -1;
              bVar15 = 0 < iStack_4;
              iStack_4 = iVar10;
            } while (bVar15);
          }
          else {
            iStack_4 = 7;
            do {
              iVar10 = FUN_0000_3cbb(((undefined2 *)&g_8490)[local_50] + 0x53,iStack_4);
              if (iVar10 == 1) {
                *(int *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 10) = iStack_4
                ;
              }
              iVar10 = iStack_4 + -1;
              bVar15 = 0 < iStack_4;
              iStack_4 = iVar10;
            } while (bVar15);
          }
          if ((*(int *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 10) == 0xff) &&
             (*(undefined2 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 10) = 8,
             local_50 == 0)) {
            *(undefined1 *)(g_8482 + local_52 * 0x2c + 0x1e) = 1;
            *(undefined1 *)(g_8482 + local_52 * 0x2c + 0x21) = 0;
            *(undefined1 *)(g_8482 + local_52 * 0x2c + 0x18) = 0;
            *(undefined2 *)(g_8482 + local_52 * 0x2c + 10) = 1;
          }
          *(undefined1 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x1c) = 0;
        }
      }
      else if (iVar10 == 3) {
        iStack_5c = 0xf;
      }
    }
    else if (local_50 == 0) {
      uVar13 = (uint)*(byte *)(local_52 * 0x248 + 0x5d49);
      if ((uVar13 != 0xff) && (*(char *)(local_52 * 0x248 + uVar13 * 0xc + 0x5c38) == '\v')) {
        FUN_0000_6c3b(local_52,8,0);
      }
    }
  }
  if ((((g_8464 != 0) && (local_a0 == 0)) && (*(char *)(g_8492 + 0xd8) != '\0')) &&
     (*(char *)(((undefined2 *)&g_8490)[g_8464] + 0xd8) ==
      *(char *)(g_8492 + 0xd8))) {
    FUN_0000_0827(0x10);
  }
  FUN_0000_6aa6(g_9058 / 2);
  if (*(char *)(iStack_54 + 0x11) == *(char *)(((undefined2 *)&g_8490)[local_50] + 0xd6)) {
    iStack_9c = iStack_9c + 1;
  }
  iStack_64 = 0;
  while ((iStack_64 < iStack_66 &&
         (*(byte *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x22) < 3))) {
    iVar10 = 0;
    if (g_905c == 0) {
      iVar10 = random(100);
    }
    iStack_62 = iVar10;
    if (local_50 == 0) {
      iStack_6e = FUN_0000_c43d(((undefined2 *)&g_8490)[g_8464] + 0xbc);
      iStack_60 = *(char *)(((undefined2 *)&g_8490)[local_50] + iStack_6e + 0xc4) + iStack_5e
      ;
    }
    else {
      iStack_6e = FUN_0000_c43d(((undefined2 *)&g_8490)[local_50] + 0xb4);
      iStack_60 = *(char *)(((undefined2 *)&g_8490)[local_50] + iStack_6e + 0xc4) + iStack_5e
      ;
    }
    if ((*(char *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x22) == '\x02') &&
       (0 < iStack_60)) {
      iStack_60 = 0;
    }
    FUN_0000_6b8c(3,4);
    if (local_a0 != -1) {
      iVar10 = random(8);
      FUN_0000_c958(6,(3 - iVar10) * 2);
    }
    if ((((param_3 == 4) || (param_3 == 8)) && (iVar17 == 0)) &&
       (iVar10 = random(100),
       iVar10 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[local_50] + 0x18e))) {
      FUN_0000_66e4(0xc8e,0x43,3);
      FUN_0000_0827(7);
    }
    else if ((local_96 == -1) &&
            ((iStack_62 < 5 || ((iStack_62 < 0x5f && (iStack_62 <= iStack_58 + iStack_5c * -5))))))
    {
      FUN_0000_66e4(0xce5,0x43,3);
    }
    else if (local_96 == -1) {
      FUN_0000_66e4(0xce6,0x16,3);
      FUN_0000_0827(7);
      if ((*(char *)(((undefined2 *)&g_8490)[local_50] + 0xd6) == '\x11') ||
         ((*(char *)(((undefined2 *)&g_8490)[local_50] + 0xd6) == '\x17' && (iStack_6e == 6))
         )) {
        FUN_0000_0582(iStack_6e + 0xd02,0x90e6);
      }
      else if (*(char *)(((undefined2 *)&g_8490)[local_50] + 0xd6) == '\x1a') {
        FUN_0000_0582(iStack_6e + 0xd3e,0x90e6);
      }
      else {
        FUN_0000_0582(iStack_6e + 0xcf8,0x90e6);
      }
      iStack_68 = iStack_68 + 1;
      if (*(char *)(param_1 + 0x2b) == '\x01') {
        *(undefined1 *)(param_1 + 0x2b) = 0xff;
      }
      iStack_6c = 0;
      for (iStack_9e = iStack_9c; 0 < iStack_9e; iStack_9e = iStack_9e + -1) {
        iVar10 = FUN_0000_2105(uStack_72,uStack_70);
        iStack_6c = iStack_6c + iVar10;
      }
      iStack_6c = iStack_6c + iStack_80;
      if ((iStack_6c < 1) || ((iStack_62 < 0x5f && (iStack_62 <= iStack_58 + iStack_60 * -5)))) {
        FUN_0000_0582(0xce7,(undefined1 *)&g_9136);
        g_9186 = 0;
        FUN_0000_6708(4,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,0x43,0x43,
                      0x43);
      }
      else {
        FUN_0000_02c4(iStack_6c,(undefined1 *)&g_9136);
        FUN_0000_0582(0xcea,(undefined1 *)&g_9186);
        FUN_0000_6708(4,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,0x43,0x41,
                      0x43);
        piVar2 = (int *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 2);
        *piVar2 = *piVar2 - iStack_6c;
        *(undefined1 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x10) = 0;
        iVar10 = random(3);
        iStack_a2 = (uint)*(byte *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c +
                                   0x11) - (iVar10 + 2);
        if (iStack_a2 < 0) {
          iStack_a2 = 0;
        }
        *(undefined1 *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 0x11) =
             (undefined1)iStack_a2;
        if (*(int *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c + 2) < 1) {
          FUN_0000_6aa6(g_9058 / 2);
          FUN_0000_6fdf(local_50,local_52,0xd9e,0,3,0,0xd50,0);
          if ((*(char *)(param_1 + 0x2b) == -1) && (iVar10 = random(3), 0 < iVar10)) {
            *(undefined1 *)(param_1 + 0x2b) = 1;
          }
        }
        else {
          if (local_50 == 0) {
            FUN_0000_0827(*(byte *)(local_52 * 0x248 + 0x5e2c) + 2);
            FUN_0000_5352(local_52,1);
          }
          FUN_0000_6aa6(g_9058 / 2);
          FUN_0000_c47b(param_1,iStack_54,local_50,local_52);
          if ((bVar6) &&
             (iVar10 = random(*(int *)(((undefined2 *)&g_8482)[local_50] + local_52 * 0x2c)),
             iVar10 == 0)) {
            FUN_0000_70e3(local_50,local_52,0xd93,4,3,0,2,2,2,0xd50,0);
          }
        }
      }
    }
    else {
      g_91d8 = 1;
      FUN_0000_8b4e(param_1,local_96 % 0x100,local_96 / 0x100);
    }
    FUN_0000_6aa6(g_9058 / 2);
    iStack_64 = iStack_64 + 1;
  }
  if (*(char *)(param_1 + 0x2b) == -1) {
    *(undefined1 *)(param_1 + 0x2b) = 0;
  }
  if (local_50 == 0) {
    FUN_0000_5352(local_52,0);
  }
  if (local_aa != 0) {
    FUN_0000_27f1(local_aa);
  }
  return;
}


// ===== FUN_0000_e0d4 @ 0000:e0d4

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_e0d4(undefined2 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (((param_5 != 0) && (g_8464 != 0)) && (g_8464 != 6)) {
    iVar2 = g_8462 * 0x2c;
    iVar1 = ((undefined2 *)&g_8482)[g_8464];
    if (*(char *)(iVar1 + iVar2 + 0x2a) != -1) {
      iVar4 = (int)*(char *)(iVar1 + iVar2 + 0x2a) % 10;
      FUN_0000_549d(g_8464,(int)*(char *)(iVar1 + iVar2 + 0x2a) / 10,iVar4,1,iVar4);
      FUN_0000_6aa6(5);
    }
  }
  FUN_0000_65f2(0x90e6,g_8464,g_8462);
  FUN_0000_0582(param_1,(undefined1 *)&g_9136);
  g_9186 = 0;
  if (-1 < param_2) {
    FUN_0000_0582(param_2,(undefined1 *)&g_9186);
  }
  uVar3 = 0x43;
  if (g_8464 == 0) {
    uVar3 = 1;
  }
  FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar3,param_3,
                param_3);
  if (param_4 == 1) {
    FUN_0000_6aa6(4);
    FUN_0000_66e4(0xc80,0x41,2);
    FUN_0000_6aa6(g_9058);
    return 1;
  }
  if (((g_8464 != 0) && (*(char *)(g_8492 + 0xd8) != '\0')) &&
     (*(char *)(((undefined2 *)&g_8490)[g_8464] + 0xd8) ==
      *(char *)(g_8492 + 0xd8))) {
    g_90de = 0x10;
  }
  return 0;
}


// ===== FUN_0000_e1fc @ 0000:e1fc

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_e1fc(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int local_10;
  int local_c;
  int local_8;
  
  g_90e4 = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x1f);
  local_8 = 1;
  local_c = 0;
  do {
    if (local_c * 0x19 + 0x19 < *(int *)(param_1 + 2)) {
      local_8 = local_8 + 1;
    }
    local_c = local_c + 1;
  } while (local_c < 6);
  lVar4 = __ldiv((long)local_8 * (long)*(int *)(param_1 + 6),(long)*(int *)(param_1 + 8));
  local_8 = (int)lVar4 + 1;
  if (local_8 < 1) {
    local_8 = 1;
  }
  if (6 < local_8) {
    local_8 = 6;
  }
  iVar2 = local_8 << 2;
  local_10 = 0;
  switch(*(undefined2 *)(param_1 + 10)) {
  case 1:
    FUN_0000_e0d4(0xd0c,0xe74,0x43,0,1);
    FUN_0000_8429(uVar1,0,8,1,0xb);
    FUN_0000_7928(uVar1,-local_8,2,5,local_8,1,iVar2);
    local_10 = random(4);
    local_10 = local_10 + *(int *)(param_1 + 8) / 6;
    break;
  case 2:
    FUN_0000_e0d4(0xd14,0xe75,0x43,0,1);
    FUN_0000_8429(uVar1,0,0x16,0,g_90de);
    FUN_0000_79df(uVar1,-local_8,0xd9f,8,9,iVar2,0,local_8,2,local_8);
    local_10 = random(4);
    local_10 = local_10 + *(int *)(param_1 + 8) / 8;
    break;
  case 3:
    FUN_0000_e0d4(0xd0c,0xe76,0x43,0,1);
    FUN_0000_8429(uVar1,0,10,1,0xb);
    FUN_0000_7928(uVar1,-local_8,3,4,local_8,3,iVar2);
    local_10 = random(4);
    local_10 = local_10 + *(int *)(param_1 + 8) / 6;
    break;
  case 4:
    FUN_0000_e0d4(0xd0f,0xe78,0x43,0,1);
    FUN_0000_8429(uVar1,0,0xe,0,g_90de);
    FUN_0000_79df(uVar1,-local_8,0xd93,4,3,iVar2,0,local_8 << 1,1,local_8);
    local_10 = random(4);
    local_10 = local_10 + *(int *)(param_1 + 8) / 10;
    break;
  case 5:
    FUN_0000_e0d4(0xd10,0xe79,0x43,0,1);
    FUN_0000_8429(uVar1,0,0x17,0,g_90de);
    FUN_0000_7ad2(uVar1,-(local_8 + 1),0xd98,5,local_8,iVar2,1,6,8,0,local_8,4,local_8);
    local_10 = random(4);
    local_10 = local_10 + *(int *)(param_1 + 8) / 6;
    break;
  case 6:
    FUN_0000_e0d4(0xd0c,0xe7a,0x43,0,1);
    FUN_0000_8429(uVar1,0,0x17,0,g_90de);
    FUN_0000_7ad2(uVar1,-local_8,0xd95,6,local_8,iVar2,1,5,5,0,local_8 * 10,2,local_8);
    local_10 = random(3);
    local_10 = local_10 + *(int *)(param_1 + 8) / 8;
    break;
  case 7:
    FUN_0000_e0d4(0xd11,0xe7b,0x43,0,1);
    FUN_0000_8429(uVar1,0,0x17,0,g_90de);
    FUN_0000_7ad2(uVar1,-local_8,0xdaa,7,local_8,iVar2,1,7,6,0,1,1,0xff);
    local_10 = random(5);
    local_10 = local_10 + *(int *)(param_1 + 8) / 6;
    break;
  case 8:
    FUN_0000_e0d4(0xd0c,0xe77,0x43,0,1);
    FUN_0000_8429(uVar1,0,0x17,1,g_90de);
    FUN_0000_7928(uVar1,-local_8,1,7,local_8,8,iVar2);
    local_10 = random(6);
    local_10 = local_10 + *(int *)(param_1 + 8) / 4;
    break;
  case 9:
    FUN_0000_e0d4(0xd12,0xe7c,0x43,0,0);
    FUN_0000_8429(uVar1,0,0x16,0,10);
    FUN_0000_79df(uVar1,-(local_8 + 1),0xd92,9,2,iVar2,0,local_8,2,local_8);
    local_10 = random(3);
    local_10 = local_10 + *(int *)(param_1 + 8) / 10;
    break;
  case 10:
    iVar3 = FUN_0000_e0d4(0xd0e,0xffff,0x43,*(char *)(param_1 + 0xe) != '\0',1);
    if (iVar3 == 0) {
      FUN_0000_8429(uVar1,0,0xe,0,g_90de);
      FUN_0000_7ad2(uVar1,-(local_8 + 1),0xd97,10,local_8,iVar2,1,4,7,0,local_8 * 10,2,local_8 * 10)
      ;
    }
    local_10 = random(4);
    local_10 = local_10 + *(int *)(param_1 + 8) / 10;
    break;
  case 0xb:
    iVar3 = FUN_0000_e0d4(0xd13,0xffff,0x43,*(char *)(param_1 + 0xe) != '\0',1);
    if (iVar3 == 0) {
      FUN_0000_8429(uVar1,0,0xe,0,g_90de);
      FUN_0000_79df(uVar1,0xfff6,0xd91,10,1,iVar2,0,local_8,1,local_8);
    }
    local_10 = random(3);
    local_10 = local_10 + *(int *)(param_1 + 8) / 8;
    break;
  case 0xc:
  }
  if (g_90e4 == 0) {
    FUN_0000_6aa6(g_9058);
  }
  return local_10;
}


// ===== FUN_0000_e889 @ 0000:e889

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e889(void)

{
  FUN_0000_65f2(0x90e6,g_8464,g_8462,0xe88f);
  FUN_0000_0582(0xcef,(undefined1 *)&g_9136);
  g_9186 = 0;
  FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,1,0x43,0x43);
  FUN_0000_6aa6(g_9058 / 2);
  return;
}


// ===== FUN_0000_e8e2 @ 0000:e8e2

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_0000_e8e2(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  if (g_8464 == 0) {
    local_8 = *(int *)(g_8462 * 0x248 + 0x5c18) +
              (uint)*(byte *)(g_8462 * 0x248 + 0x5d7d) + 0x32;
    for (local_4 = 1; local_4 <= g_8466; local_4 = local_4 + 1) {
      local_8 = local_8 - ((uint)*(byte *)(((undefined2 *)&g_8482)[local_4] + 0x1a1) +
                           (uint)*(byte *)(((undefined2 *)&g_8490)[local_4] + 0x80) +
                           (uint)*(byte *)(((undefined2 *)&g_8490)[local_4] + 0x8d) + -9);
    }
  }
  else {
    local_8 = *param_1 * 5 + 0x32;
    iVar2 = _DAT_1000_6928;
    if (3 < _DAT_1000_6928) {
      iVar2 = 3;
    }
    for (local_4 = 0; local_4 < iVar2; local_4 = local_4 + 1) {
      local_8 = local_8 - (*(int *)(local_4 * 0x248 + 0x5c18) +
                           (uint)*(byte *)(local_4 * 0x248 + 0x5d65) + -9);
    }
  }
  FUN_0000_65f2(0x90e6,g_8464,g_8462);
  FUN_0000_0582(0xdbb,(undefined1 *)&g_9136);
  g_9186 = 0;
  uVar1 = 0x43;
  if (g_8464 == 0) {
    uVar1 = 1;
  }
  FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar1,0x43,0x43);
  FUN_0000_6aa6(g_9058 / 2);
  iVar2 = random(100);
  if (iVar2 < local_8) {
    *(undefined1 *)((int)param_1 + 0x2b) = 1;
    FUN_0000_6c3b(g_8462,0x11,1);
    FUN_0000_66e4(0xdc0,0x43,2);
    if (g_8464 == 0) {
      FUN_0000_5352(g_8462,0);
    }
  }
  else {
    FUN_0000_66e4(0xdc1,0x43,2);
  }
  FUN_0000_6aa6(g_9058 / 2);
  return;
}


// ===== FUN_0000_ea76 @ 0000:ea76

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ea76(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_10;
  int local_8;
  int local_6;
  int local_4;
  
  FUN_0000_65f2(0x90e6,g_8464,g_8462);
  FUN_0000_0582(0xdbd,(undefined1 *)&g_9136);
  g_9186 = 0;
  local_10 = *param_1 + 0x5a;
  if (g_8464 == 0) {
    for (local_4 = 1; local_4 <= g_8466; local_4 = local_4 + 1) {
      local_10 = (local_10 -
                 (uint)*(byte *)(((undefined2 *)&g_8490)[local_4] + 0x80) *
                 (uint)*(byte *)(((undefined2 *)&g_8482)[local_4] + 0x1a1)) +
                 ((uint)*(byte *)(((undefined2 *)&g_8490)[local_4] + 0x8f) -
                 (uint)*(byte *)(g_8490 + 0x8f)) * -2;
    }
  }
  else {
    local_10 = (local_10 -
               *(int *)(((undefined2 *)&g_8482)[*(byte *)((int)param_1 + 0x1f)] +
                       (uint)*(byte *)(param_1 + 0x10) * 0x2c)) +
               ((uint)*(byte *)(((undefined2 *)&g_8490)[*(byte *)((int)param_1 + 0x1f)] +
                               0x8f) -
               (uint)*(byte *)(((undefined2 *)&g_8490)[g_8464] + 0x8f)) * -2;
    if ((*(byte *)(((undefined2 *)&g_8490)[g_8464] + 0xe2) & 8) != 0) {
      FUN_0000_0582(0xdc5,(undefined1 *)&g_9136);
    }
  }
  if (g_845a == 1) {
    local_10 = 0;
  }
  uVar2 = 0x43;
  if (g_8464 == 0) {
    uVar2 = 1;
  }
  FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,uVar2,0x43,0);
  FUN_0000_6aa6(g_9058 / 2);
  iVar3 = random(100);
  if (iVar3 < local_10) {
    if (((g_8464 != 0) && (g_8464 != 6)) &&
       ((*(byte *)(((undefined2 *)&g_8490)[g_8464] + 0xe2) & 1) != 0)) {
      g_84a0 = 0;
    }
    *(undefined1 *)((int)param_1 + 0x2b) = 2;
    FUN_0000_66e4(0xdc2,0x43,2);
    if ((char)param_1[0x15] == -1) {
      FUN_0000_6aa6(g_9058 / 2);
    }
    else {
      iVar3 = param_1[0x15];
      iVar1 = param_1[0x15];
      iVar4 = FUN_0000_6890();
      local_4 = 0;
      do {
        do {
          g_845e = 0xfffe;
          FUN_0000_68ef(iVar4);
          local_6 = 0;
          do {
            local_8 = 0;
            do {
              if ((local_8 % 2 == 1) || (local_8 == 0)) {
                iVar5 = -*(int *)(local_4 * 2 + 0x606);
              }
              else {
                iVar5 = *(int *)(local_4 * 2 + 0x606);
              }
              if (((int)(char)iVar3 / 10 != local_6) || ((int)(char)iVar1 % 10 != local_8)) {
                iVar5 = 0;
              }
              FUN_0000_5aca(local_6,local_8,iVar5,100 - *(int *)(local_6 * 6 + local_8 * 2 + 0x580),
                            0x48,0xf8,iVar4);
              FUN_0000_5e61(local_6,local_8);
              local_8 = local_8 + 1;
            } while (local_8 < 3);
            local_6 = local_6 + 1;
          } while (local_6 < 3);
          FUN_0000_5d10();
          FUN_0000_2a69();
          g_845e = 0;
          do {
            FUN_0000_68ef();
          } while (g_845e != -2);
          iVar4 = FUN_0000_6890();
        } while (iVar4 == 0);
        g_906c = (g_906c + 1) % 2;
        g_82e8 = (g_82e8 + 1) % 2;
        local_4 = local_4 + 1;
      } while (local_4 < 4);
      *(undefined2 *)
       (((int)(char)param_1[0x15] / 10) * 6 + ((int)(char)param_1[0x15] % 10) * 2 + -0x7bc6) = 0;
      *(undefined1 *)(param_1 + 0x15) = 0xff;
      FUN_0000_6a7c();
    }
  }
  else {
    FUN_0000_66e4(0xdc3,0x43,2);
    FUN_0000_6aa6(g_9058 / 2);
  }
  return;
}


// ===== FUN_0000_edd4 @ 0000:edd4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_edd4(int param_1,int param_2)

{
  undefined2 uVar1;
  
  FUN_0000_f567(param_2 * 0x248 + 0x5bf4,param_1 * 0x248 + 0x5bf4,0x248);
  FUN_0000_f567(g_8482 + param_2 * 0x2c,g_8482 + param_1 * 0x2c,0x2c);
  uVar1 = *(undefined2 *)(param_2 * 2 + -0x750e);
  *(undefined2 *)(param_2 * 2 + -0x750e) = *(undefined2 *)(param_1 * 2 + -0x750e);
  *(undefined2 *)(param_1 * 2 + -0x750e) = uVar1;
  uVar1 = *(undefined2 *)(param_2 * 2 + 0x69bc);
  *(undefined2 *)(param_2 * 2 + 0x69bc) = *(undefined2 *)(param_1 * 2 + 0x69bc);
  *(undefined2 *)(param_1 * 2 + 0x69bc) = uVar1;
  FUN_0000_5352(param_1,0);
  FUN_0000_5352(param_2,0);
  FUN_0000_6aa6(6);
  return;
}


// ===== FUN_0000_eea4 @ 0000:eea4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_eea4(int param_1,int param_2)

{
  int local_6;
  int local_4;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_1 % 2 == param_2 % 2) {
    local_6 = 0;
  }
  else if (param_2 % 2 == 0) {
    local_6 = 1;
  }
  else {
    local_6 = -1;
  }
  FUN_0000_65f2(0x90e6,g_8464,g_8462);
  if (param_2 < param_1) {
    FUN_0000_0582(0xdb9,(undefined1 *)&g_9136);
    local_4 = -2;
  }
  else {
    FUN_0000_0582(0xdba,(undefined1 *)&g_9136);
    local_4 = 2;
  }
  g_9186 = 0;
  FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,1,0x43,0);
  FUN_0000_6aa6(6);
  for (; param_2 + local_6 != param_1; param_1 = param_1 + local_4) {
    FUN_0000_edd4(param_1,param_1 + local_4,param_1 + local_4);
  }
  if (local_6 != 0) {
    FUN_0000_edd4(param_2 + local_6,param_2);
  }
  FUN_0000_6aa6(g_9058);
  return;
}


// ===== FUN_0000_ef96 @ 0000:ef96

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ef96(int param_1)

{
  int iVar1;
  undefined1 local_5c [34];
  int local_3a;
  char local_24;
  byte local_23;
  char local_1d;
  int local_14;
  int local_12;
  uint local_10;
  uint local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 uStack_2;
  
  uStack_2 = 0xef9c;
  local_e = (uint)*(byte *)(param_1 + 0x1f);
  local_10 = (uint)*(byte *)(param_1 + 0x20);
  FUN_0000_65f2(0x90e6,g_8464,g_8462);
  local_6 = 0;
  local_8 = 0;
  local_14 = -1;
  if (g_8464 == 0) {
    local_a = *(int *)(param_1 + 10) / 0x100;
    local_c = *(int *)(param_1 + 10) % 0x100;
    FUN_0000_0683(1,local_5c,
                  *(undefined2 *)(g_8462 * 0x248 + local_a * 0x78 + local_c * 0xc + 0x5c34),0
                 );
    if ((*(byte *)(g_8462 * 0x248 + local_a * 0x78 + local_c * 0xc + 0x5c3b) & 0x80) == 0) {
      FUN_0000_0582(local_23 + 6000,(undefined1 *)&g_9186);
    }
    else {
      FUN_0000_43ab((undefined1 *)&g_9186,local_5c);
    }
    ovl_main((undefined1 *)&g_9186);
    if (local_3a == 0) {
      if ((local_24 == '\x02') || (local_24 == '\x04')) {
        FUN_0000_0582(0xcf5,(undefined1 *)&g_9136);
      }
      else {
        FUN_0000_0582(0xcf4,(undefined1 *)&g_9136);
      }
    }
    else {
      local_6 = local_3a / 0x100;
      local_8 = local_3a % 0x100;
      if (local_24 == '\f') {
        FUN_0000_0582(0xcf1,(undefined1 *)&g_9136);
      }
      else if (local_24 == '\r') {
        FUN_0000_0582(0xcf2,(undefined1 *)&g_9136);
        local_14 = 0x1b;
      }
      else if (local_24 == '\x10') {
        FUN_0000_0582(0xcf3,(undefined1 *)&g_9136);
      }
      else if ((local_8 == 0x61) || (local_8 == 0x62)) {
        FUN_0000_0582(0xcf6,(undefined1 *)&g_9136);
      }
      else if (local_6 == 0) {
        if (*(char *)(g_8462 * 0x248 + 0x5d79) != '\0') {
          local_6 = (*(byte *)(g_8462 * 0x248 + 0x5d79) / 0xf + 2) -
                    (uint)*(byte *)(local_8 * 6 + 0x621);
          FUN_0000_6c3b(g_8462,0xd,1);
          if (local_6 < 0) {
            local_6 = 0;
          }
          if (6 < local_6) {
            local_6 = 6;
          }
          while ((0 < local_6 && (iVar1 = random(100), iVar1 < local_6 * 10))) {
            local_6 = local_6 + -1;
          }
        }
        if (local_6 == 0) {
          FUN_0000_0582(0xce9,(undefined1 *)&g_9136);
        }
        else {
          FUN_0000_0582(0xce8,(undefined1 *)&g_9136);
          iVar1 = random(local_6);
          FUN_0000_6872(param_1,iVar1 + local_6 + 1);
        }
      }
      else if (*(int *)(g_8462 * 0x248 + local_a * 0x78 + local_c * 0xc + 0x5c34) == 0x1d4) {
        FUN_0000_0582(0xcf3,(undefined1 *)&g_9136);
      }
      else {
        FUN_0000_0582(0xcf0,(undefined1 *)&g_9136);
        local_14 = 0x18;
      }
      FUN_0000_67d5(g_8462,local_a,local_c);
    }
    if ((g_0e36 == 0xe1) && (local_1d == 'X')) {
      g_8458 = 1;
      FUN_0000_0582(0xcf0,(undefined1 *)&g_9136);
      local_8 = 100;
      local_6 = 6;
      *(undefined1 *)(g_8462 * 0x248 + local_a * 0x78 + local_c * 0xc + 0x5c3a) = 1;
      FUN_0000_67d5(g_8462,local_a,local_c);
    }
    if (*(int *)(g_8462 * 0x248 + local_a * 0x78 + local_c * 0xc + 0x5c34) == 0x218) {
      if (*(char *)(((undefined2 *)&g_8482)[local_e] + 0x19e) == -0x17) {
        local_12 = *(byte *)(((undefined2 *)&g_8490)[local_e] + 0xa5) - 0xf;
        if (local_12 < 0) {
          local_12 = 0;
        }
        *(undefined1 *)(((undefined2 *)&g_8490)[local_e] + 0xa5) = (undefined1)local_12;
      }
      local_14 = 0x1b;
      FUN_0000_0582(0xcf2,(undefined1 *)&g_9136);
    }
    FUN_0000_6708(0,0x90e6,(undefined1 *)&g_9136,(undefined1 *)&g_9186,1,0x43,0x43);
  }
  if (local_6 == 0) {
    FUN_0000_6aa6(g_9058);
  }
  else {
    g_91d8 = 0;
    g_91da = 0;
    local_12 = random((uint)*(byte *)(local_8 * 6 + 0x621) * 10 + local_6 * 5);
    local_12 = local_12 + -10;
    if (g_8464 == 0) {
      if ((local_14 != -1) &&
         (FUN_0000_6c3b(g_8462,local_14,3),
         (int)(uint)*(byte *)(g_8462 * 0x248 + local_14 + 0x5d6c) < local_12)) {
        if ((g_5988 == '\x01') ||
           (iVar1 = random(0x24), iVar1 <= (int)(*(byte *)(g_8462 * 0x248 + 0x5d6b) + 0x12)))
        {
          g_91da = 1;
        }
        else {
          g_91d8 = 1;
        }
      }
    }
    else if (*(int *)(((undefined2 *)&g_8482)[g_8464] + g_8462 * 0x2c) * 5 + -2
             < local_12) {
      if ((g_5988 == '\x02') || (iVar1 = random(7), iVar1 != 0)) {
        g_91da = 1;
      }
      else {
        g_91d8 = 1;
      }
    }
    if ((g_91d8 == 1) && ((*(byte *)(local_8 * 6 + 0x623) & 2) == 0)) {
      g_91d8 = 0;
      g_91da = 1;
    }
    if ((g_91da == 1) && ((*(byte *)(local_8 * 6 + 0x623) & 1) == 0)) {
      g_91da = 0;
    }
    if (g_91da == 1) {
      FUN_0000_6aa6(4);
      FUN_0000_66e4(0xc81,0x41,2);
      FUN_0000_6aa6(g_9058);
    }
    else {
      if (g_91d8 == 1) {
        FUN_0000_6aa6(4);
        FUN_0000_66e4(0xc82,0x16,2);
        FUN_0000_6aa6(g_9058);
        *(undefined1 *)(param_1 + 0x1f) = (undefined1)g_8464;
        *(undefined1 *)(param_1 + 0x20) = (undefined1)g_8462;
      }
      FUN_0000_8b4e(param_1,local_8,local_6);
    }
  }
  return;
}


// ===== ovl_entry @ 0000:f511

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
  
  g_90b6 = &param_2;
  puVar3 = (undefined2 *)&g_90bc;
  g_90b2 = unaff_SI;
  g_90b4 = unaff_DI;
  g_90b8 = unaff_BP;
  g_90ba = in_stack_00000000;
  for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xf53a;
  FUN_0000_6818();
  *(int *)(g_90b6 + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000f54b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_90ba)();
  return;
}


// ===== FUN_0000_f567 @ 0000:f567

void __cdecl16near FUN_0000_f567(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if ((param_3 != 0) && (param_2 != param_1)) {
    do {
      LOCK();
      uVar1 = *param_1;
      *param_1 = *param_2;
      UNLOCK();
      puVar2 = param_2;
      param_2 = param_2 + 1;
      *puVar2 = uVar1;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


