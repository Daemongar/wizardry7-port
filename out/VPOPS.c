// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  if (g_830a == 0xc) {
    FUN_0000_9e82(0x505b);
  }
  return 0;
}


// ===== FUN_0000_5069 @ 0000:5069

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5069(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  size_t sVar2;
  char local_2c [11];
  undefined1 auStack_21 [29];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x506f;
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


// ===== FUN_0000_5112 @ 0000:5112

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5112(int param_1)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x5118;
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


// ===== FUN_0000_5190 @ 0000:5190

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5190(char *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  size_t sVar1;
  
  FUN_0000_386a(param_4,0,0x5196);
  sVar1 = strlen(param_1);
  FUN_0000_3850(param_2 - ((int)sVar1 * 6) / 2,param_3);
  FUN_0000_3895(param_1,0);
  return;
}


// ===== FUN_0000_51d4 @ 0000:51d4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_51d4(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 == 0) {
    uVar1 = FUN_0000_12ca(0x62,0xa4,0xe0,0xc2,0x9098);
    FUN_0000_5112(0);
    FUN_0000_14a0(uVar1,1);
  }
  else if (param_1 == 1) {
    uVar1 = FUN_0000_12ca(8,0xa5,0x60,0xc2,0x909f);
    uVar2 = FUN_0000_12ca(0xe7,0xa5,0x13a,0xc2,0x90a6);
    uVar3 = FUN_0000_12ca(0x73,0x93,0xcd,0x9f,0x90ad);
    FUN_0000_5112(0,uVar3);
    FUN_0000_14a0(uVar3,1);
    FUN_0000_14a0(uVar2,1);
    FUN_0000_14a0(uVar1,1);
  }
  else if (param_1 == 2) {
    uVar1 = FUN_0000_12ca(8,0xa4,0x13a,0xc2,0x90b4);
    FUN_0000_5112(0);
    FUN_0000_14a0(uVar1,1);
  }
  else if (param_1 == 3) {
    FUN_0000_5112(0);
  }
  return;
}


// ===== FUN_0000_52f6 @ 0000:52f6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_52f6(int param_1)

{
  if (param_1 == 0) {
    FUN_0000_3921(0x73,0x93,0xcd,0x9f,0x52fc);
    FUN_0000_3921(8,0xa5,0x60,0xc2);
    FUN_0000_3921(0xe7,0xa5,0x13a,0xc2);
  }
  else if (param_1 == 1) {
    FUN_0000_3921(0x62,0xa4,0xe0,0xc2,0x52fc);
  }
  else if (param_1 == 2) {
    FUN_0000_3921(0x73,0x93,0xcd,0x9f,0x52fc);
  }
  else if (param_1 == 3) {
    FUN_0000_3921(8,0x93,0x13a,0xc2,0x52fc);
  }
  return;
}


// ===== FUN_0000_53a6 @ 0000:53a6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_53a6(int param_1)

{
  int iVar1;
  int iVar2;
  int local_6;
  int local_4;
  
  FUN_0000_51d4(1);
  for (local_4 = 1; local_4 <= g_8466; local_4 = local_4 + 1) {
    *(undefined1 *)(((undefined2 *)&g_8482)[local_4] + 0x1a2) = 0;
    for (local_6 = 0;
        local_6 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[local_4] + 0x1a1);
        local_6 = local_6 + 1) {
      iVar2 = local_6 * 0x2c;
      iVar1 = ((undefined2 *)&g_8482)[local_4];
      if (((*(byte *)(iVar1 + iVar2 + 0x22) < 2) && (*(char *)(iVar1 + iVar2 + 0x11) == '\0')) &&
         (*(char *)(iVar1 + iVar2 + 0x10) == '\0')) {
        *(char *)(iVar1 + 0x1a2) = *(char *)(iVar1 + 0x1a2) + '\x01';
      }
    }
    if (local_4 == param_1) {
      FUN_0000_3948(0x62,local_4 * 6 + 0x9e,0xdd,local_4 * 6 + 0xa2,0x5f);
      FUN_0000_386a(1,0x5f);
    }
    else {
      FUN_0000_386a(0x5f,0);
    }
    FUN_0000_3850(99,local_4 * 6 + 0x9e);
    FUN_0000_032e(*(undefined1 *)(((undefined2 *)&g_8482)[local_4] + 0x1a1),1,0);
    FUN_0000_3877(0x20,0);
    FUN_0000_3895(*(int *)(local_4 * 2 + -0x7b70) +
                  (uint)(*(char *)(((undefined2 *)&g_8482)[local_4] + 0x1a1) != '\x01') *
                  0x10 + (uint)*(byte *)(((undefined2 *)&g_8482)[local_4] + 0x1a0) * 0x20,0);
    FUN_0000_3850(0xce,local_4 * 6 + 0x9e);
    FUN_0000_3877(0x28,0);
    FUN_0000_032e(*(undefined1 *)(((undefined2 *)&g_8482)[local_4] + 0x1a2),1,0);
    FUN_0000_3877(0x29,0);
  }
  return;
}


// ===== FUN_0000_554b @ 0000:554b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_554b(int param_1,int param_2,int param_3,int param_4)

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
      else if ((*(char *)(*(int *)(param_1 * 2 + -0x7b70) + 0xd7) == 'G') && (!bVar1)) {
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


// ===== FUN_0000_574b @ 0000:574b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_574b(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 *param_6)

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
            FUN_0000_554b(param_1,param_3,param_4,0);
            FUN_0000_574b(param_1,param_2,param_3,param_4,0,param_6);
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


// ===== FUN_0000_5a6e @ 0000:5a6e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5a6e(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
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
    FUN_0000_43ab(*(int *)(iVar7 * 2 + -0x7b96) + 8,param_9,iVar6,iVar7,0x5a74);
    g_8468 = g_8468 + 1;
    return;
  }
  do {
    FUN_0000_0827(0);
  } while( true );
}


// ===== FUN_0000_5b78 @ 0000:5b78

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5b78(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6,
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
  
  uStack_2 = 0x5b7e;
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
  FUN_0000_574b(local_4,local_6,param_1,param_2,param_7,local_1e);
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
  FUN_0000_5a6e(local_e,local_8,local_10,local_12,param_5,param_6,local_a,param_4,local_1e);
  return;
}


// ===== FUN_0000_5dbe @ 0000:5dbe

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5dbe(void)

{
  byte local_10 [3];
  undefined1 local_d;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5dc4;
  if (g_8f20 < 1) goto LAB_0000_5e78;
  local_4 = ((g_82ee - (g_8f20 + -1)) + 6) % 4;
  if (local_4 == 0) {
LAB_0000_5de8:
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
LAB_0000_5e0a:
    local_10[0] = 3;
    local_10[1] = 0;
    local_6 = (uint)(local_4 == 3);
  }
  else {
    if (local_4 == 2) goto LAB_0000_5de8;
    if (local_4 == 3) goto LAB_0000_5e0a;
  }
  FUN_0000_5a6e(0x1b,3,*(byte *)((uint)local_10[0] * 2 + local_6 + 0x6e6c) + 1,
                *(byte *)(local_10[0] + 0x6eb5) + 1,0x48,0xf8,local_6,0,local_10);
LAB_0000_5e78:
  if (g_8f20 == -1) {
    local_10[0] = 1;
    local_10[1] = 0;
    FUN_0000_5a6e(0x1c,0xc,g_7abc,g_7b04,0x48,0xf8,0,0,local_10);
  }
  return;
}


// ===== FUN_0000_5eb3 @ 0000:5eb3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5eb3(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = *(int *)(param_1 * 2 + -0x7b96);
  if (*(char *)(iVar1 + 0x14) != -1) {
    puVar2 = (undefined2 *)*(int *)(param_1 * 2 + -0x7b96);
    FUN_0000_4018(*(undefined1 *)((int)puVar2 + 0x15),*puVar2,puVar2[1],puVar2[2],puVar2[3],0x21,
                  0x8e,*(undefined1 *)(puVar2 + 0xb),iVar1 + 8,0,*(undefined1 *)(iVar1 + 0x17),
                  0x5eb9);
  }
  return;
}


// ===== FUN_0000_5f0f @ 0000:5f0f

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5f0f(void)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  g_9092 = g_908e - g_908a;
  if ((g_9094 < (int)g_90d6 >> 0xf) ||
     (((int)g_90d6 >> 0xf == g_9094 && (g_908e - g_908a < g_90d6)
      ))) {
    return 0;
  }
  g_908c = g_9090;
  g_908a = g_908e;
  return 1;
}


// ===== FUN_0000_5f6e @ 0000:5f6e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5f6e(void)

{
  int iVar1;
  int local_6;
  int local_4;
  
  if (g_845e == -3) {
    FUN_0000_3921(0x48,0x20,0xf7,0x8f);
  }
  else if (g_845e == -2) {
    iVar1 = (((uint *)g_0002)[1] - g_908c) - (uint)(*g_0002 < g_908a);
    if (((int)g_90d6 >> 0xf <= iVar1) &&
       ((iVar1 != (int)g_90d6 >> 0xf || (g_90d6 <= *g_0002 - g_908a))))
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
    iVar1 = FUN_0000_5f0f();
    local_4 = 0;
    do {
      local_6 = 0;
      do {
        FUN_0000_5b78(local_4,local_6,0,100 - *(int *)(local_4 * 6 + local_6 * 2 + 0x580),0x48,0xf8,
                      iVar1);
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      local_4 = local_4 + 1;
    } while (local_4 < 3);
    FUN_0000_5dbe();
    if (iVar1 != 0) {
      g_82e8 = (g_82e8 + 1) % 2;
    }
    FUN_0000_2a69();
  }
  else {
    FUN_0000_5eb3(g_845e);
  }
  g_845e = g_845e + 1;
  if (g_845e == 0xc) {
    g_845e = -3;
  }
  return;
}


// ===== FUN_0000_60bd @ 0000:60bd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_60bd(void)

{
  undefined2 uVar1;
  
  uVar1 = 0x60c3;
  g_845e = -2;
  do {
    FUN_0000_5f6e(uVar1);
  } while (g_845e != -2);
  return;
}


// ===== FUN_0000_60d4 @ 0000:60d4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_60d4(void)

{
  undefined2 uVar1;
  
  uVar1 = 0x60da;
  while (g_845e != -2) {
    FUN_0000_5f6e(uVar1);
  }
  return;
}


// ===== FUN_0000_60e7 @ 0000:60e7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_60e7(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_3 + 1,param_2 + -1,param_5,0x60ed);
  FUN_0000_3948(param_3 + 1,param_2 + -1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_4 + 1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_1 + -1,param_4 + 1,param_5);
  return;
}


// ===== FUN_0000_6162 @ 0000:6162

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_6162(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9,int param_10,undefined2 param_11,int param_12)

{
  int iVar1;
  size_t sVar2;
  int aiStack_1d0 [15];
  int local_1b2;
  uint local_1b0;
  int local_1ae;
  char local_15c [300];
  int aiStack_30 [15];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6168;
  g_9052 = 0xffff;
  local_12 = param_9 << 1;
  local_4 = 0;
  local_6 = 0;
  while (*(int *)(param_12 + local_6 * 2) != -1) {
    if (*(int *)(param_12 + local_6 * 2) == 1) {
      local_a = local_4;
      if (param_10 != 0) {
        local_a = local_6;
      }
      local_8 = param_4;
      if (local_a < local_12) {
        local_8 = param_3;
      }
      FUN_0000_0582(param_1 + local_6,local_15c + local_4 * 0x14);
      local_c = ((local_a % local_12) / param_9) * param_7;
      local_e = ((local_a % local_12) % param_9) * param_8;
      FUN_0000_0d2a(local_8 + local_c,param_5 + local_e,param_6 * 6 + local_8 + local_c,
                    param_5 + local_e + 6,0);
      FUN_0000_386a(param_11,0);
      iVar1 = param_5 + local_e + 1;
      sVar2 = strlen(local_15c + local_4 * 0x14);
      FUN_0000_3850(((param_6 - (int)sVar2) * 6) / 2 + local_8 + local_c + 1,iVar1);
      FUN_0000_3895(local_15c + local_4 * 0x14,0);
      FUN_0000_0aed(local_4,local_8 + local_c,param_5 + local_e,param_6 * 6 + local_8 + local_c,
                    param_5 + local_e + 6,0,0);
      aiStack_30[local_4] = local_6;
      aiStack_1d0[local_a] = local_4;
      local_4 = local_4 + 1;
    }
    local_6 = local_6 + 1;
  }
  local_1ae = local_6;
  FUN_0000_0aed(local_4,0xffff,0,0,0,0,0);
  if (param_10 == 1) {
    for (local_10 = 0; local_10 < g_8466; local_10 = local_10 + 1) {
      FUN_0000_0aed(local_4 + local_10,0x62,local_10 * 6 + 0xa4,0xdd,local_10 * 6 + 0xa8,
                    (int)(char)((char)local_10 + '1'),0);
    }
    FUN_0000_0aed(local_4 + g_8466,0xffff,0,0,0,0,0);
  }
  FUN_0000_52f6(param_2);
  if (g_0e32 == 0) {
    local_6 = 0;
    while ((param_10 != 0 && (*(int *)(param_12 + local_6 * 2) != 1))) {
      local_6 = local_6 + 1;
    }
    do {
      local_8 = param_4;
      if (local_6 < local_12) {
        local_8 = param_3;
      }
      local_c = ((local_6 % local_12) / param_9) * param_7;
      local_e = ((local_6 % local_12) % param_9) * param_8;
      FUN_0000_60e7(local_8 + local_c,param_5 + local_e,param_6 * 6 + local_8 + local_c,
                    param_5 + local_e + 6,0x16);
      FUN_0000_52f6(param_2);
      FUN_0000_60e7(local_8 + local_c,param_5 + local_e,param_6 * 6 + local_8 + local_c,
                    param_5 + local_e + 6,0);
      while (iVar1 = FUN_0000_3a97(1), iVar1 == 0) {
        FUN_0000_5f6e();
      }
      local_1b0 = FUN_0000_3b79(1);
      local_1b0 = local_1b0 & 0xff;
      if (local_1b0 == 0xd) {
        local_6 = aiStack_1d0[local_6];
      }
      else if (((param_10 == 1) && (0x30 < local_1b0)) && ((int)local_1b0 <= g_8466 + 0x30))
      {
        local_6 = local_4 + local_1b0 + -0x31;
        local_1b0 = 0xd;
      }
      else {
        local_c = local_6 / param_9;
        local_e = ((local_1ae + -1) / param_9 + 1) * param_9;
        if (local_1b0 == 8) {
          do {
            local_6 = ((local_6 - param_9) + local_e) % local_e;
            local_c = local_6 / param_9;
            local_1b2 = 0;
            for (; (local_1b2 < param_9 &&
                   (((param_10 != 0 && (*(int *)(param_12 + local_6 * 2) != 1)) ||
                    ((param_10 == 0 && (local_4 <= local_6))))));
                local_6 = (local_6 + param_9 + -1) % param_9 + local_c * param_9) {
              local_1b2 = local_1b2 + 1;
            }
          } while (((param_10 != 0) && (*(int *)(param_12 + local_6 * 2) != 1)) ||
                  ((param_10 == 0 && (local_4 <= local_6))));
        }
        else {
          if (local_1b0 == 9) {
LAB_0000_64cf:
            do {
              local_6 = (local_6 + param_9 + -1) % param_9 + local_c * param_9;
              if (param_10 != 0) {
                if (*(int *)(param_12 + local_6 * 2) != 1) goto LAB_0000_64cf;
              }
              if ((param_10 != 0) || (local_6 < local_4)) goto LAB_0000_6698;
            } while( true );
          }
          if (local_1b0 == 10) {
            do {
              local_6 = (local_6 + param_9) % local_e;
              local_c = local_6 / param_9;
              local_1b2 = 0;
              for (; (local_1b2 < param_9 &&
                     (((param_10 != 0 && (*(int *)(param_12 + local_6 * 2) != 1)) ||
                      ((param_10 == 0 && (local_4 <= local_6))))));
                  local_6 = (local_6 + 1) % param_9 + local_c * param_9) {
                local_1b2 = local_1b2 + 1;
              }
            } while (((param_10 != 0) && (*(int *)(param_12 + local_6 * 2) != 1)) ||
                    ((param_10 == 0 && (local_4 <= local_6))));
          }
          else if (local_1b0 == 0xb) {
LAB_0000_6511:
            do {
              local_6 = (local_6 + 1) % param_9 + local_c * param_9;
              if (param_10 != 0) {
                if (*(int *)(param_12 + local_6 * 2) != 1) goto LAB_0000_6511;
              }
              if ((param_10 != 0) || (local_6 < local_4)) break;
            } while( true );
          }
        }
      }
LAB_0000_6698:
    } while (local_1b0 != 0xd);
    local_6 = local_6 + 1;
    FUN_0000_52f6(param_2);
  }
  else {
    do {
      local_6 = FUN_0000_0954(0x59fe);
      FUN_0000_5f6e();
    } while (g_5b3e == 0);
  }
  local_a = local_6 + -1;
  local_6 = local_a;
  if (local_4 <= local_a) {
    return -1 - (local_a - local_4);
  }
  if (param_10 != 0) {
    local_a = aiStack_30[local_a];
  }
  if (local_a < local_12) {
    param_4 = param_3;
  }
  local_c = ((local_a % local_12) / param_9) * param_7;
  local_e = ((local_a % local_12) % param_9) * param_8;
  local_8 = param_4;
  FUN_0000_3955(param_4 + local_c,local_e + param_5,param_6 * 6 + param_4 + local_c,
                local_e + param_5 + 6);
  FUN_0000_3921(local_8 + local_c,local_e + param_5,param_6 * 6 + local_8 + local_c,
                local_e + param_5 + 6);
  FUN_0000_34d0(0x19);
  FUN_0000_3955(local_8 + local_c,param_5 + local_e,param_6 * 6 + local_8 + local_c,
                param_5 + local_e + 6);
  FUN_0000_3921(local_8 + local_c,param_5 + local_e,param_6 * 6 + local_8 + local_c,
                param_5 + local_e + 6);
  g_9052 = local_6;
  return aiStack_30[local_6];
}


// ===== FUN_0000_67d1 @ 0000:67d1

/* WARNING: Function: __enter replaced with injection: enter_helper */

long __cdecl16near FUN_0000_67d1(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint in_DX;
  int local_e;
  int local_c;
  int local_8;
  int local_6;
  int local_4;
  
  bVar1 = true;
  for (local_8 = 0; local_8 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_2] + 0x1a1);
      local_8 = local_8 + 1) {
    in_DX = (uint)((ulong)((long)local_8 * 0x2c) >> 0x10);
    if (*(char *)(((undefined2 *)&g_8482)[param_2] + (int)((long)local_8 * 0x2c) + 0x2a) !=
        -1) {
      bVar1 = false;
    }
  }
  if (bVar1) {
    local_c = 0;
    do {
      for (local_8 = 0;
          local_8 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_2] + 0x1a1);
          local_8 = local_8 + 1) {
        iVar2 = (int)((long)param_2 * 9) + local_8;
        if ((*(char *)((int)(undefined2 *)&g_90ce + iVar2 + 1) == '\0') ||
           (local_c == param_1)) {
          *(undefined1 *)((int)(undefined2 *)&g_90ce + iVar2 + 1) = 1;
          return CONCAT22((int)((ulong)((long)param_2 * 9) >> 0x10),local_8);
        }
        local_c = local_c + 1;
      }
    } while( true );
  }
  local_c = 0;
  local_e = 0;
  do {
    if (9 < local_e) {
      return (ulong)in_DX << 0x10;
    }
    local_e = local_e + 1;
    local_4 = 0;
    do {
      local_6 = 0;
      do {
        iVar2 = *(int *)(local_4 * 6 + *(int *)(param_1 * 6 + local_6 * 2 + 0x592) * 2 + -0x7bc6);
        in_DX = iVar2 % 10;
        if (iVar2 / 10 == param_2) {
          iVar2 = param_2 * 9 + in_DX;
          if ((*(char *)((int)(undefined2 *)&g_90ce + iVar2 + 1) == '\0') ||
             (local_c == param_1)) {
            *(undefined1 *)((int)(undefined2 *)&g_90ce + iVar2 + 1) = 1;
            return CONCAT22(in_DX,in_DX);
          }
          local_c = local_c + 1;
        }
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      local_4 = local_4 + 1;
    } while (local_4 < 3);
  } while( true );
}


// ===== FUN_0000_6909 @ 0000:6909

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6909(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_e;
  undefined1 local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x690f;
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


// ===== FUN_0000_6988 @ 0000:6988

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6988(int param_1)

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


// ===== FUN_0000_69e3 @ 0000:69e3

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_69e3(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x69e9;
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(byte *)(iVar3 * 6 + 0x620) == param_2) {
      iVar1 = FUN_0000_3cbb(param_1 * 0x248 + 0x5e12,iVar3,iVar2,iVar3,uVar4);
      if (iVar1 != 0) {
        FUN_0000_0582(iVar3 + 4000,iVar2 * 0x14 + 0xe38);
        *(int *)(iVar2 * 2 + -0x6efa) = iVar3;
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x66);
  return iVar2;
}


// ===== FUN_0000_6a54 @ 0000:6a54

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6a54(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x6a5a;
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(1,0x32,0x73,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_6a92 @ 0000:6a92

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6a92(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  
  uVar1 = 0x6a98;
  FUN_0000_3850(param_3 * 10 + param_1 + -1,param_2,0x6a98);
  FUN_0000_3877((param_4 != 0) + '\x10',7);
  FUN_0000_3850(param_3 * 10 + param_1,param_2,uVar1);
  FUN_0000_386a(0,0);
  FUN_0000_3877(param_3 + 1U & 0xff,2);
  if ((param_3 == 0) && (param_4 == 0)) {
    FUN_0000_3948(param_1 + -1,param_2,param_1 + -1,param_2 + 8,0xc2);
  }
  return;
}


// ===== FUN_0000_6b1e @ 0000:6b1e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6b1e(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_0ddf(param_1,param_2,param_1 + 0x14,param_2 + 6,0x6b24);
  FUN_0000_3948(param_1,param_2,param_1 + 0x14,param_2 + 6,*(undefined2 *)(param_3 * 4 + 8));
  FUN_0000_3850(param_1 + 2,param_2 + 1);
  if ((param_4 < 1) || (param_5 < param_4)) {
    FUN_0000_386a(0,0);
    FUN_0000_3895(0x90bb,0);
  }
  else {
    FUN_0000_386a(1,0);
    FUN_0000_032e(param_4,3,0);
  }
  return;
}


// ===== FUN_0000_6bbf @ 0000:6bbf

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6bbf(int param_1)

{
  size_t sVar1;
  undefined2 uVar2;
  char local_e [10];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6bc5;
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


// ===== FUN_0000_6c58 @ 0000:6c58

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6c58(undefined2 param_1,undefined2 param_2)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_90d6 >> 0xf <= g_9094) &&
     (((int)g_90d6 >> 0xf != g_9094 || (g_90d6 <= g_9092)))) {
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_6a54(0x6c5e);
    FUN_0000_6bbf(param_1);
    FUN_0000_6988(param_2);
    FUN_0000_6909(0x32,0x73,1);
    FUN_0000_3921(0x32,0x73,0x93,0xc5);
  }
  return;
}


// ===== FUN_0000_6ce9 @ 0000:6ce9

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6ce9(int param_1,int param_2,int param_3,int param_4)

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
  
  uStack_2 = 0x6cef;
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
  uVar1 = FUN_0000_12ca(0x31,0x72,0x10e,0xc6,0x90bf);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c);
  FUN_0000_0ce1(0x95,local_8,local_a,local_c);
  FUN_0000_6a54();
  FUN_0000_6bbf(param_1);
  FUN_0000_6909(0x32,0x73,1);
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
    FUN_0000_6a92(local_e + 0xc,local_8 + 0x14,local_4,local_4 == 0);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_44 = 0;
  FUN_0000_6b1e(local_e + 0x5e,local_8 + 0x15,0,0,0);
  local_46 = FUN_0000_69e3(param_1,0);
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
  FUN_0000_3921(9,local_8 + -1,0x139,local_c + 1);
  g_90d6 = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_1e = 1;
  do {
    FUN_0000_6c58(param_1,local_44);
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
              local_3e = *(int *)(local_24 * 2 + -0x6efa);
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
              FUN_0000_6b1e(local_e + 0x5e,local_8 + 0x15,local_44,
                            (uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1),iVar3);
              FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
              FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
            }
          }
          else {
            local_44 = local_1c + -0xc;
            local_3e = -1;
            local_46 = FUN_0000_69e3(param_1,local_44);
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
            FUN_0000_6b1e(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
            FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
            FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
          }
        }
        else {
          FUN_0000_6a92(local_e + 0xc,local_8 + 0x14,local_40,0);
          iVar3 = local_1c;
          local_40 = local_1c + -5;
          FUN_0000_6a92(local_e + 0xc,local_8 + 0x14,local_40,1);
          if (local_3e < 0) {
            FUN_0000_6b1e(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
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
            FUN_0000_6b1e(local_e + 0x5e,local_8 + 0x15,local_44,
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


// ===== FUN_0000_798e @ 0000:798e

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_798e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0000_60d4();
  iVar1 = FUN_0000_6ce9(param_1,0x7ea,1,1);
  if (iVar1 == 1) {
    return -1;
  }
  iVar1 = g_904e / 0x100;
  iVar3 = g_904e % 0x100;
  if (*(char *)(iVar3 * 6 + 0x624) == '\x01') {
    iVar2 = FUN_0000_1ef8();
    if (iVar2 == -1) {
      return -1;
    }
    *(undefined1 *)(g_8482 + param_1 * 0x2c + 0x1f) = 0;
    *(undefined1 *)(g_8482 + param_1 * 0x2c + 0x20) = (char)iVar2;
  }
  if (((iVar3 == 0x13) || (iVar3 == 0x58)) || (iVar3 == 0x42)) {
    *(undefined1 *)(g_8482 + param_1 * 0x2c + 0x1f) = 0;
  }
  return iVar1 * 0x100 + iVar3;
}


// ===== FUN_0000_7a39 @ 0000:7a39

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7a39(undefined2 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char local_16 [20];
  undefined2 uStack_2;
  
  uStack_2 = 0x7a3f;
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


// ===== FUN_0000_7b36 @ 0000:7b36

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7b36(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x7b3c;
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
    if (*(int *)((param_5 + iVar2) * 2 + -0x6eaa) != 0) {
      FUN_0000_3877(99,4);
    }
    FUN_0000_3850(param_1 + 0xf,iVar2 * 0xe + param_2 + 1,uVar1,iVar2,uVar3);
    FUN_0000_3877(*(undefined1 *)((param_5 + iVar2) * 2 + -0x6e82),4);
    FUN_0000_5069((param_5 + iVar2) * 0x16 + -0x6e5a,param_1 + 0x1d,iVar2 * 0xe + param_2 + 2,uVar1)
    ;
    if (0 < *(int *)((param_5 + iVar2) * 2 + -0x6ca2)) {
      FUN_0000_3850(param_1 + 0x47,iVar2 * 0xe + param_2 + 8);
      if (param_5 + iVar2 != param_6) {
        uVar1 = 2;
      }
      FUN_0000_386a(uVar1,0);
      FUN_0000_032e(*(undefined2 *)((param_5 + iVar2) * 2 + -0x6ca2),3,0);
    }
  }
  return;
}


// ===== FUN_0000_7c98 @ 0000:7c98

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7c98(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6,
             undefined2 param_7)

{
  FUN_0000_0ddf(param_1,param_2,param_3 * 6 + param_1 + 2,param_4 * 6 + param_2,0x7c9e);
  FUN_0000_7b36(param_1,param_2,param_3,param_7,param_5,param_6);
  return;
}


// ===== FUN_0000_7cd9 @ 0000:7cd9

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_7cd9(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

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
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7cdf;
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
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90c5);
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
  FUN_0000_7c98(local_6 + 0x5d,local_8 + 6,0xf,7,0,0xffff,local_24);
  local_12 = 0;
  FUN_0000_101f(local_6 + 0xc1,local_8 + 6,8,7,0);
  FUN_0000_0aed(0,local_6 + 0xc1,local_8 + local_12 + 0xe,local_6 + 0xc9,local_8 + local_12 + 0x12,0
                ,0);
  FUN_0000_0aed(1,local_6 + 0xc1,local_8 + 6,local_6 + 0xc9,local_8 + 0xc,9,0);
  FUN_0000_0aed(2,local_6 + 0xc1,local_8 + 0x2a,local_6 + 0xc9,local_8 + 0x30,0xb,0);
  FUN_0000_0aed(3,local_6 + 8,local_8 + 7,local_6 + 0x50,local_8 + 0xf,0,0);
  FUN_0000_0aed(4,local_6 + 8,local_8 + 0x17,local_6 + 0x50,local_8 + 0x1f,0x55,0xd);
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
  FUN_0000_3921(9,0x8e,0x139,0xc6);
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
          FUN_0000_7c98(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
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
        FUN_0000_7c98(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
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
        FUN_0000_7c98(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
        FUN_0000_3921(local_6 + 0x5d,local_8 + 6,local_6 + 0xb9,local_8 + 0x30);
      }
    }
  } while (local_1c != 0);
  FUN_0000_14a0(uVar1,1);
  g_904e = local_22;
  return g_9050;
}


// ===== FUN_0000_8422 @ 0000:8422

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_8422(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  int aiStack_94 [20];
  int local_6c;
  int local_56;
  int local_54;
  int local_52;
  int local_50;
  int local_4e;
  undefined1 local_4c [34];
  int local_2a;
  byte local_13;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8428;
  local_6c = 0;
  local_50 = 0;
  do {
    local_52 = 0;
    do {
      uVar2 = (undefined2)((ulong)((long)local_52 * 0xc) >> 0x10);
      iVar1 = param_1 * 0x248 + local_50 * 0x78 + (int)((long)local_52 * 0xc);
      if (0 < *(int *)(iVar1 + 0x5c34)) {
        FUN_0000_0683(1,local_4c,*(undefined2 *)(iVar1 + 0x5c34),0);
        if ((*(byte *)(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c3b) & 0x80) == 0) {
          FUN_0000_0582(*(byte *)(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c39) +
                        6000,local_6c * 0x16 + -0x6e5a);
        }
        else {
          FUN_0000_43ab(local_6c * 0x16 + -0x6e5a,local_4c);
        }
        *(uint *)(local_6c * 2 + -0x6e82) = (uint)local_13;
        *(int *)(local_6c * 2 + -0x6eaa) = local_50;
        uVar2 = (undefined2)((ulong)((long)local_52 * 0xc) >> 0x10);
        if (*(char *)(*(byte *)(param_1 * 0x248 + local_50 * 0x78 + (int)((long)local_52 * 0xc) +
                               0x5c38) + 0x60e) == '\x01') {
          uVar2 = (undefined2)((ulong)((long)local_52 * 0xc) >> 0x10);
          *(uint *)(local_6c * 2 + -0x6ca2) =
               (uint)*(byte *)(param_1 * 0x248 + local_50 * 0x78 + (int)((long)local_52 * 0xc) +
                              0x5c3a);
        }
        else {
          *(undefined2 *)(local_6c * 2 + -0x6ca2) = 0;
        }
        aiStack_94[local_6c] = local_50 * 0x100 + local_52;
        local_6c = local_6c + 1;
      }
      local_52 = local_52 + 1;
    } while (local_52 < 10);
    local_50 = local_50 + 1;
  } while (local_50 < 2);
  if (local_6c == 0) {
    return CONCAT22(uVar2,0xffff);
  }
  FUN_0000_60d4();
  local_4e = FUN_0000_7cd9(0xbd6,0,1,1,local_6c,param_1 * 0x248 + 0x5bf4);
  local_4 = g_904e;
  if ((local_4e != 1) || (g_904e == -1)) {
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
    return CONCAT22(extraout_DX,0xffff);
  }
  local_50 = aiStack_94[g_904e] / 0x100;
  local_52 = aiStack_94[g_904e] % 0x100;
  FUN_0000_7a39(0xbd7,1,0x3f,0x96,0xc,0x10);
  FUN_0000_0683(1,local_4c,
                *(undefined2 *)(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c34),0);
  if (local_2a != 0) {
    local_56 = local_2a / 0x100;
    local_54 = local_2a % 0x100;
    if (*(char *)(local_54 * 6 + 0x624) == '\x01') {
      iVar1 = FUN_0000_1ef8();
      if (iVar1 == -1) {
        FUN_0000_3921(0x36,0x8e,0x109,0xc6);
        return CONCAT22(extraout_DX_00,0xffff);
      }
      *(undefined1 *)(g_8482 + param_1 * 0x2c + 0x1f) = 0;
      *(undefined1 *)(g_8482 + param_1 * 0x2c + 0x20) = (char)iVar1;
    }
  }
  FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  return CONCAT22(extraout_DX_01,local_50 * 0x100 + local_52);
}


// ===== FUN_0000_8707 @ 0000:8707

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_8707(undefined2 param_1)

{
  int iVar1;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = -1;
  local_8 = 0;
  local_6 = random(8);
  local_6 = local_6 + 1;
  do {
    local_4 = (local_4 + 1) % 8;
    iVar1 = FUN_0000_3cbb(param_1,local_4);
    if (iVar1 == 1) {
      local_6 = local_6 + -1;
    }
    else {
      local_8 = local_8 + 1;
    }
  } while ((0 < local_6) && (local_8 < 100));
  return local_4;
}


// ===== FUN_0000_8757 @ 0000:8757

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_0000_8757(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  undefined1 local_d6 [16];
  int aiStack_c6 [8];
  int local_b6;
  uint local_b4;
  int local_b2;
  uint local_b0;
  uint local_ae;
  int local_ac;
  int local_aa;
  int local_a8;
  int local_a6;
  int local_a4;
  int local_a2;
  int local_a0;
  uint local_9c;
  int local_9a;
  undefined1 local_98 [80];
  int local_48 [8];
  undefined2 local_38;
  undefined2 local_2a [9];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_c;
  int local_a;
  int local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x875d;
  FUN_0000_0582(0xdaf,local_d6);
  for (local_8 = 0; local_8 < _DAT_1000_6928; local_8 = local_8 + 1) {
    local_ac = g_8482 + local_8 * 0x2c;
    iVar5 = random(10);
    iVar6 = local_8 * 0x248;
    local_a6 = iVar5 + *(char *)(iVar6 + 0x5e39) + (int)*(char *)(iVar6 + 0x5d34) +
               (int)*(char *)(iVar6 + 0x5d46) + (int)*(char *)(local_ac + 0x29);
    if (local_a6 < 1) {
      local_a6 = 1;
    }
    if (100 < local_a6) {
      local_a6 = 100;
    }
    local_a8 = local_a6 / (int)(uint)*(byte *)(local_8 * 0x248 + 0x5e38);
    if (*(char *)(local_ac + 0x24) != '\0') {
      iVar5 = random(local_a6 / 2);
      cVar3 = (char)iVar5;
      iVar5 = random(0x14);
      *(char *)(local_ac + 0x25) = cVar3 + (char)iVar5 + (char)(local_a6 / 2);
    }
    *(undefined1 *)(local_ac + 0x21) = 0;
    *(undefined1 *)(local_ac + 0x1c) = 0;
    *(undefined1 *)(local_ac + 0x1d) = 1;
    local_aa = (int)*(char *)(local_ac + 0x29) / 10 + (int)*(char *)(local_8 * 0x248 + 0x5e38);
    if (local_aa < 1) {
      local_aa = 1;
    }
    if (4 < local_aa) {
      local_aa = 4;
    }
    local_a8 = local_a6 / local_aa;
    local_a4 = 0;
    do {
      if ((((local_a4 < local_aa) && (iVar5 = local_8 * 0x248, *(byte *)(iVar5 + 0x5e2f) < 2)) &&
          (*(char *)(iVar5 + 0x5d5d) == '\0')) && (*(char *)(iVar5 + 0x5d5c) == '\0')) {
        *(undefined1 *)(local_ac + local_a4 + 0x18) = (undefined1)local_a6;
        local_a6 = local_a6 - local_a8;
      }
      else {
        *(undefined1 *)(local_ac + local_a4 + 0x18) = 0;
      }
      local_a4 = local_a4 + 1;
    } while (local_a4 < 4);
  }
  FUN_0000_434d(0x90d8,0x2d,0);
  local_b6 = 0;
  FUN_0000_3c5e();
  local_8 = 0;
  while (local_8 < _DAT_1000_6928) {
    iVar6 = FUN_0000_1acc(local_8);
    iVar5 = local_8;
    if (iVar6 != 0) {
      aiStack_c6[local_b6 + 2] = local_8;
      local_b6 = local_b6 + 1;
      local_ac = g_8482 + iVar5 * 0x2c;
      do {
        iVar5 = local_8 * 0x2c;
        if ((*(char *)(g_8482 + iVar5 + 0x1f) == '\0') ||
           (g_8466 < (int)(uint)*(byte *)(g_8482 + iVar5 + 0x1f))) {
          *(undefined1 *)(g_8482 + iVar5 + 0x1f) = 1;
        }
        iVar5 = g_8482;
        local_4 = 0;
        do {
          local_2a[local_4] = 1;
          local_4 = local_4 + 1;
        } while (local_4 < 0xb);
        if (*(char *)(local_8 * 0x248 + 0x5e2b) != '\a') {
          local_2a[5] = 0;
        }
        if (*(char *)(g_8482 + local_8 * 0x2c + 0x2b) == '\0') {
          cVar3 = *(char *)(local_8 * 0x248 + 0x5e2d);
          if (((cVar3 != '\x03') && (cVar3 != '\r')) &&
             ((cVar3 != '\x04' &&
              (((cVar3 != '\x06' && (cVar3 != '\f')) &&
               (*(char *)(local_8 * 0x248 + 0x5d7d) == '\0')))))) goto LAB_0000_89e1;
        }
        else {
LAB_0000_89e1:
          local_2a[2] = 0;
        }
        local_2a[4] = 0;
        local_b0 = 0;
        do {
          local_ae = 0;
          do {
            if (0 < *(int *)(local_8 * 0x248 + local_b0 * 0x78 + local_ae * 0xc + 0x5c34)) {
              local_2a[4] = 1;
            }
            local_ae = local_ae + 1;
          } while ((int)local_ae < 10);
          local_b0 = local_b0 + 1;
        } while ((int)local_b0 < 2);
        if (local_b6 < 2) {
          local_18 = 0;
          local_16 = 0;
        }
        local_ae = (uint)*(byte *)(local_8 * 0x248 + 0x5d48);
        if (((local_ae != 0xff) &&
            (iVar6 = local_8 * 0x248 + local_ae * 0xc, *(char *)(iVar6 + 0x5c38) == '\x03')) &&
           ((*(byte *)(iVar6 + 0x5c3b) & 0x20) == 0)) {
          local_b0 = (uint)*(byte *)(local_8 * 0x248 + 0x5d49);
          if (local_b0 == 0xff) {
            local_2a[0] = 0;
          }
          else if (*(char *)(local_8 * 0x248 + local_b0 * 0xc + 0x5c38) == '\x04') {
            cVar3 = *(char *)(local_8 * 0x248 + local_ae * 0xc + 0x5c39);
            cVar1 = *(char *)(local_8 * 0x248 + local_b0 * 0xc + 0x5c39);
            if ((cVar3 == '\v') || (cVar3 == '%')) {
              if (cVar1 != '\x16') goto LAB_0000_8b66;
            }
            else if (cVar3 == '\r') {
              if (cVar1 != '\x17') goto LAB_0000_8b66;
            }
            else if (cVar3 == '\f') {
              if (cVar1 != 'S') {
LAB_0000_8b66:
                local_2a[0] = 0;
              }
            }
            else if ((cVar3 != 'u') || (cVar1 != '}')) goto LAB_0000_8b66;
          }
          else {
            local_2a[0] = 0;
          }
        }
        local_b4 = (uint)*(byte *)(local_8 * 0x248 + 0x5d31);
        iVar6 = local_8 * 0x2c;
        if ((int)((undefined2 *)&g_9386)[local_b4] <
            (int)(uint)*(byte *)(g_8482 + iVar6 + 0x1f)) {
          local_2a[0] = 0;
        }
        if (((2 < local_8) && (local_b4 == 0)) &&
           (*(char *)(g_8482 + iVar6 + 0x2b) != '\x01')) {
          local_2a[0] = 0;
        }
        if (g_9388 < (int)(uint)*(byte *)(g_8482 + iVar6 + 0x1f)) {
          local_2a[5] = 0;
        }
        local_14 = 0xffff;
        local_9a = -1;
        *(undefined1 *)(g_8482 + iVar6 + 0x20) = 0;
        local_a0 = 0;
        local_a2 = 0;
        puVar7 = (undefined2 *)(uint)*(byte *)(iVar5 + iVar6 + 0x1f);
        cVar3 = '\x03';
LAB_0000_8cb5:
        FUN_0000_51d4(cVar3,puVar7);
        FUN_0000_5190(local_8 * 0x248 + 0x5bf4,0xa0,0x93,1);
        FUN_0000_5190(local_d6,0xa0,0x9a,0x16);
        if (cVar3 == '\x03') {
          FUN_0000_53a6();
          iVar8 = 0;
          do {
            bVar2 = *(byte *)(iVar5 + iVar8 + 0x18c);
            if (bVar2 != 0) {
              bVar2 = bVar2 / 0xf + 1;
              if (10 < bVar2) {
                bVar2 = 10;
              }
              uVar9 = 0x16;
              cVar3 = (char)iVar8;
              if (((cVar3 != '\0') && (uVar9 = 0x84, cVar3 != '\x01')) &&
                 (uVar9 = 0xe7, cVar3 != '\x02')) {
                uVar9 = 0xf7;
              }
              FUN_0000_386a(uVar9,0,iVar8 * 8 + 0xda,0x93,bVar2 + 0xf,0);
              FUN_0000_3850();
              FUN_0000_3877();
            }
            iVar8 = iVar8 + 1;
          } while ((char)iVar8 < '\x04');
          iVar8 = 0;
          iVar10 = -1;
          do {
            if (*(char *)(iVar5 + iVar8 + 0x191) != '\0') {
              uVar9 = 0x16;
              cVar3 = (char)iVar8;
              if (((cVar3 != '\x01') && (uVar9 = 0x60, cVar3 != '\x06')) &&
                 ((uVar9 = 0x55, cVar3 != '\0' && (cVar3 != '\x05')))) {
                uVar9 = 0x34;
              }
              iVar10 = iVar10 + 1;
              FUN_0000_386a(uVar9,0,iVar10 * 8 + 0x48,0x93,
                            CONCAT11((char)((uint)iVar8 >> 8),cVar3 + '\b'),0);
              FUN_0000_3850();
              FUN_0000_3877();
            }
            iVar8 = iVar8 + 1;
          } while ((char)iVar8 < '\a');
          puVar7 = local_2a;
          local_a = FUN_0000_6162(3000,3,9,0xe7,0xa6,6,0x2a,10,3,1,1);
          if ((char)local_a < '\0') {
            local_a0 = local_a0 + 1;
            *(char *)(iVar5 + iVar6 + 0x1f) = -(char)local_a;
          }
          switch(local_a) {
          case 0:
            goto LAB_0000_8cb2;
          case 1:
            FUN_0000_51d4(0);
            FUN_0000_5190(local_8 * 0x248 + 0x5bf4,0xa0,0x93,1);
            FUN_0000_5190(local_d6,0xa0,0x9a,0x16);
            local_4 = 0;
            do {
              local_2a[local_4] = 1;
              local_4 = local_4 + 1;
            } while (local_4 < 4);
            local_2a[0] = 0;
            local_ae = (uint)*(byte *)(local_8 * 0x248 + 0x5d49);
            if ((local_ae != 0xff) && (*(char *)(local_8 * 0x248 + local_ae * 0xc + 0x5c38) == '\v')
               ) {
              local_2a[0] = 1;
            }
            local_2a[4] = 0xffff;
            local_9a = FUN_0000_6162(0xc1c,0,9,0xe7,0xa6,6,0x2a,10,3,0,0x1b,local_2a);
            if (local_9a == -1) {
              local_a0 = 1;
            }
            break;
          case 2:
            break;
          case 3:
            FUN_0000_51d4(0);
            FUN_0000_5190(local_d6,0xa0,0x9a,0x16);
            local_9a = FUN_0000_798e(local_8);
            if (local_9a == -1) {
              local_a0 = 1;
            }
            break;
          case 4:
            FUN_0000_51d4(0);
            FUN_0000_5190(local_d6,0xa0,0x9a,0x16);
            local_9a = FUN_0000_8422(local_8);
            if (local_9a == -1) {
              local_a0 = 1;
            }
            break;
          case 5:
            local_9a = 8;
            break;
          case 6:
            break;
          case 7:
            local_9a = FUN_0000_1ef8();
            if (local_9a == -1) {
              local_a0 = 1;
            }
            break;
          case 8:
            break;
          case 9:
            FUN_0000_434d(0x90d8,0x2d,0);
            for (local_9c = 0; (int)local_9c < local_8 + -1; local_9c = local_9c + 1) {
              iVar5 = local_9c * 0x2c;
              if (*(char *)(g_8482 + iVar5 + 0x1f) != '\0') {
                *(undefined1 *)
                 ((uint)*(byte *)(g_8482 + iVar5 + 0x1f) * 9 +
                  (uint)*(byte *)(g_8482 + iVar5 + 0x20) + -0x6f28) = 1;
              }
            }
            local_8 = aiStack_c6[local_b6] + -1;
            local_b6 = local_b6 + -2;
            local_a2 = 1;
            break;
          case 10:
            FUN_0000_434d(0x90d8,0x2d,0);
            local_8 = -1;
            local_a2 = 1;
            local_b6 = 0;
          }
        }
        else {
          local_ae = (uint)*(byte *)(local_8 * 0x248 + 0x5d48);
          if ((local_ae != 0xff) && (*(char *)(local_8 * 0x248 + local_ae * 0xc + 0x5c38) == '\x03')
             ) {
            local_b2 = 1;
            local_9a = 8;
          }
          if (local_9a == -1) {
            local_b2 = 0;
            local_4 = 0;
            do {
              iVar5 = FUN_0000_3cbb(local_8 * 0x248 + 0x5d33,local_4);
              local_48[local_4] = iVar5;
              if (((local_4 != 4) && (2 < local_8)) &&
                 ((local_ae != 0xff &&
                  (*(char *)(local_8 * 0x248 + local_ae * 0xc + 0x5c38) == '\x02')))) {
                local_48[local_4] = 0;
              }
              if (local_48[local_4] == 1) {
                local_b2 = local_b2 + 1;
                local_9a = local_4;
              }
              local_4 = local_4 + 1;
            } while (local_4 < 8);
            local_38 = 0xffff;
          }
          if (1 < local_b2) {
            local_9a = FUN_0000_6162(0xbea,0,9,0xe7,0xa6,6,0x2a,10,3,0,0x1b,local_48);
          }
          if (local_9a == -1) {
            local_a0 = 1;
          }
          else {
            local_b4 = (uint)*(byte *)(local_8 * 0x248 + 0x5d31);
            if ((local_b4 == 2) && (local_9a != 4)) {
              local_b4 = 0;
            }
            if ((int)((undefined2 *)&g_9386)[local_b4] <
                (int)(uint)*(byte *)(g_8482 + local_8 * 0x2c + 0x1f)) {
              FUN_0000_0827(0);
              local_a0 = 1;
            }
            if (((local_b4 == 0) && (2 < local_8)) &&
               (*(char *)(g_8482 + local_8 * 0x2c + 0x2b) != '\x01')) {
              FUN_0000_0827(0);
              local_a0 = 1;
            }
          }
        }
      } while (local_a0 == 1);
      FUN_0000_51d4(0);
      FUN_0000_5190(local_d6,0xa0,0x9a,0x16);
      FUN_0000_52f6(0);
      FUN_0000_34d0(0x32);
      if (local_a2 == 0) {
        *(int *)(g_8482 + local_8 * 0x2c + 10) = local_9a;
        *(undefined2 *)(g_8482 + local_8 * 0x2c + 0xc) = 0xffff;
        *(undefined1 *)(g_8482 + local_8 * 0x2c + 0x1e) = (char)local_a;
        bVar2 = *(byte *)(g_8482 + local_8 * 0x2c + 0x1f);
        local_9c = (uint)bVar2;
        if ((bVar2 != 0) && (bVar2 < 6)) {
          uVar4 = FUN_0000_67d1(local_8,bVar2);
          *(undefined1 *)(g_8482 + local_8 * 0x2c + 0x20) = uVar4;
        }
        iVar5 = local_8 * 0x248;
        local_ae = (uint)*(byte *)(iVar5 + 0x5d49);
        if (local_a == 0) {
          if ((local_ae == 0xff) && (*(char *)(iVar5 + 0x5d48) == -1)) {
            local_4 = FUN_0000_8707(iVar5 + 0x5d33);
            if (local_4 != -1) {
              *(int *)(g_8482 + local_8 * 0x2c + 0xc) = local_4;
            }
          }
          else if (local_ae != 0xff) {
            iVar5 = local_8 * 0x248 + local_ae * 0xc;
            if ((*(char *)(iVar5 + 0x5c38) == '\x03') && ((*(byte *)(iVar5 + 0x5c3b) & 0x20) != 0))
            {
              *(undefined2 *)(g_8482 + local_8 * 0x2c + 0xc) = 8;
            }
            else {
              cVar3 = *(char *)(local_8 * 0x248 + local_ae * 0xc + 0x5c38);
              if ((cVar3 == '\x02') || ((cVar3 == '\f' || (cVar3 == '\x10')))) {
                *(undefined2 *)(g_8482 + local_8 * 0x2c + 0xc) = 4;
              }
              else if ((*(byte *)(local_8 * 0x248 + local_ae * 0xc + 0x5c38) < 2) &&
                      ((*(char *)(local_8 * 0x248 + 0x5d43) == '\x01' ||
                       ((local_8 < 3 && ((int)local_9c < 3)))))) {
                local_c = 0;
                iVar5 = local_4;
                do {
                  local_4 = iVar5;
                  local_4 = FUN_0000_8707(local_8 * 0x248 + 0x5d45);
                  local_c = local_c + 1;
                  if (local_4 != 4) break;
                  iVar5 = 4;
                } while (local_c < 10);
                if (local_4 == 4) {
                  local_4 = -1;
                }
                if (local_4 != -1) {
                  *(int *)(g_8482 + local_8 * 0x2c + 0xc) = local_4;
                }
              }
            }
          }
        }
      }
    }
    local_8 = local_8 + 1;
    if (local_8 == _DAT_1000_6928) {
      FUN_0000_51d4(3);
      FUN_0000_0582(0xdb2,local_98);
      FUN_0000_5190(local_98,0xa0,0x99,1);
      FUN_0000_52f6(3);
      local_4 = 0;
      do {
        local_2a[local_4] = 1;
        local_4 = local_4 + 1;
      } while (local_4 < 3);
      if (local_b6 == 0) {
        local_2a[1] = 0;
      }
      local_2a[3] = 0xffff;
      FUN_0000_3c5e();
      local_4 = FUN_0000_6162(0xdb3,1,0x69,0x69,0xa6,0x12,0x78,10,3,0,1,local_2a);
      if (local_4 == 2) {
        FUN_0000_07a5(5);
        for (local_8 = 0; local_8 < _DAT_1000_6928; local_8 = local_8 + 1) {
          if (*(char *)(g_8482 + local_8 * 0x2c + 0x22) != '\x03') {
            iVar5 = local_8 * 0x248;
            *(undefined2 *)(iVar5 + 0x5c0c) = 0;
            *(undefined2 *)(iVar5 + 0x5c10) = 0;
            *(undefined1 *)(iVar5 + 0x5e2f) = 3;
            *(undefined2 *)(g_8482 + local_8 * 0x2c + 2) = 0;
            *(undefined2 *)(g_8482 + local_8 * 0x2c + 6) = 0;
            *(undefined1 *)(g_8482 + local_8 * 0x2c + 0x22) = 3;
            FUN_0000_0827(*(byte *)(local_8 * 0x248 + 0x5e2c) + 8);
            FUN_0000_1b81(local_8,1);
            FUN_0000_07a5(8);
          }
        }
        return 1;
      }
      if (local_4 == 1) {
        FUN_0000_434d(0x90d8,0x2d,0);
        for (local_9c = 0; (int)local_9c < _DAT_1000_6928 + -1; local_9c = local_9c + 1) {
          iVar5 = local_9c * 0x2c;
          if (*(char *)(g_8482 + iVar5 + 0x1f) != '\0') {
            *(undefined1 *)
             ((uint)*(byte *)(g_8482 + iVar5 + 0x1f) * 9 +
              (uint)*(byte *)(g_8482 + iVar5 + 0x20) + -0x6f28) = 1;
          }
        }
        local_8 = aiStack_c6[local_b6 + 1];
        local_b6 = local_b6 + -1;
      }
    }
  }
  local_8 = 0;
  do {
    if (_DAT_1000_6928 <= local_8) {
      return 0;
    }
    if ((*(char *)(g_8482 + local_8 * 0x2c + 0xf) != '\0') &&
       (iVar5 = random(100), (int)(*(byte *)(local_8 * 0x248 + 0x5d6a) + 0x50) < iVar5)) {
      *(undefined1 *)(g_8482 + local_8 * 0x2c + 0x1e) = 6;
    }
    iVar5 = g_8482;
    iVar6 = local_8 * 0x2c;
    if ((*(char *)(g_8482 + iVar6 + 0x1e) == '\x01') ||
       (*(char *)(g_8482 + iVar6 + 0x1e) == '\a')) {
      *(undefined1 *)(g_8482 + iVar6 + 0x18) = 1;
    }
    if (*(char *)(iVar5 + iVar6 + 0x1e) == '\0') {
      if (*(int *)(iVar5 + iVar6 + 0xc) == -1) {
        *(undefined1 *)(iVar5 + iVar6 + 0x1d) = *(undefined1 *)(iVar5 + iVar6 + 0x1c);
        iVar8 = *(int *)(iVar5 + iVar6 + 10);
        *(int *)(iVar5 + iVar6 + 0xc) = iVar8;
        if (((iVar8 != 8) && (iVar8 != 4)) && (*(char *)(local_8 * 0x248 + 0x5e2d) != '\0')) {
          if (*(char *)(iVar5 + iVar6 + 0x1b) != '\0') goto LAB_0000_9558;
          if (*(char *)(iVar5 + iVar6 + 0x1a) != '\0') goto LAB_0000_9554;
        }
      }
    }
    else {
      *(undefined1 *)(iVar5 + iVar6 + 0x19) = 0;
LAB_0000_9554:
      *(undefined1 *)(iVar5 + iVar6 + 0x1a) = 0;
LAB_0000_9558:
      *(undefined1 *)(iVar5 + iVar6 + 0x1b) = 0;
    }
    local_8 = local_8 + 1;
  } while( true );
LAB_0000_8cb2:
  cVar3 = '\0';
  goto LAB_0000_8cb5;
}


// ===== FUN_0000_956f @ 0000:956f

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_956f(int param_1,int param_2)

{
  int iVar1;
  int local_6;
  int local_4;
  
  local_6 = 0;
  for (local_4 = 0; local_4 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_2] + 0x1a1);
      local_4 = local_4 + 1) {
    if (local_6 < *(int *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 4) -
                  *(int *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 2)) {
      iVar1 = random(2);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x1f) = (undefined1)param_2;
        *(undefined1 *)(param_1 + 0x20) = (undefined1)local_4;
        local_6 = *(int *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 4) -
                  *(int *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 2);
      }
    }
  }
  return local_6;
}


// ===== FUN_0000_95fa @ 0000:95fa

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_95fa(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  do {
    if (*(char *)(*(int *)(param_1 * 2 + -0x7b70) + local_4 + 0x86) != '\0') {
      iVar1 = random(2);
      if (iVar1 != 1) {
        return local_4;
      }
    }
    local_4 = (local_4 + 1) % 3;
  } while( true );
}


// ===== FUN_0000_963a @ 0000:963a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_963a(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  bool bVar8;
  long lVar9;
  uint local_26;
  int local_24;
  uint local_22;
  int local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  int local_18;
  uint local_14;
  int local_12;
  int local_10;
  int local_c;
  int local_8;
  int local_6;
  int local_4;
  
  local_20 = 0;
  local_22 = 0;
  local_24 = 0;
  local_26 = 0;
  for (local_6 = 0; local_6 < (int)(uint)*(byte *)(g_8482 + 0x1a1); local_6 = local_6 + 1) {
    iVar5 = FUN_0000_1acc(local_6);
    if (iVar5 != 0) {
      uVar6 = *(uint *)(g_8482 + local_6 * 0x2c + 2);
      bVar8 = CARRY2(local_22,uVar6);
      local_22 = local_22 + uVar6;
      local_20 = local_20 + ((int)uVar6 >> 0xf) + (uint)bVar8;
    }
  }
  for (local_6 = 0; local_6 < (int)(uint)*(byte *)(g_848e + 0x1a1); local_6 = local_6 + 1) {
    uVar6 = *(uint *)(g_848e + local_6 * 0x2c + 2);
    bVar8 = CARRY2(local_22,uVar6);
    local_22 = local_22 + uVar6;
    local_20 = local_20 + ((int)uVar6 >> 0xf) + (uint)bVar8;
  }
  for (local_6 = 1; local_6 <= g_8466; local_6 = local_6 + 1) {
    for (local_8 = 0;
        local_8 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[local_6] + 0x1a1);
        local_8 = local_8 + 1) {
      uVar6 = *(uint *)(((undefined2 *)&g_8482)[local_6] + local_8 * 0x2c + 2);
      bVar8 = CARRY2(local_26,uVar6);
      local_26 = local_26 + uVar6;
      local_24 = local_24 + ((int)uVar6 >> 0xf) + (uint)bVar8;
    }
  }
  if (param_1 == 6) {
    lVar9 = __ldiv(CONCAT22((int)((ulong)local_26 * 100 >> 0x10) + local_24 * 100,
                            (int)((ulong)local_26 * 100)),CONCAT22(local_20,local_22));
    lVar9 = __ldiv(lVar9,0x19);
    iVar5 = (int)lVar9;
  }
  else {
    lVar9 = __ldiv(CONCAT22((int)((ulong)local_22 * 100 >> 0x10) + local_20 * 100,
                            (int)((ulong)local_22 * 100)),CONCAT22(local_24,local_26));
    lVar9 = __ldiv(lVar9,0x19);
    iVar5 = (int)lVar9;
  }
  local_1e = iVar5 * 5 + -0x14;
  if ((*(byte *)(*(int *)(param_1 * 2 + -0x7b70) + 0xe2) & 1) != 0) {
    if (local_1e < 0) {
      local_1e = 0;
    }
    local_1e = (local_1e +
               (*(int *)(((undefined2 *)&g_8482)[param_1] + 4) << 1) /
               (*(int *)(((undefined2 *)&g_8482)[param_1] + 2) + 1)) * 2 + 10;
  }
  local_4 = 0;
  do {
    if ((int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + 0x1a1) <= local_4) {
      return;
    }
    piVar3 = (int *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c);
    iVar4 = random(10);
    iVar5 = *(int *)(param_1 * 2 + -0x7b70);
    local_c = iVar4 + *(char *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x29) +
              (uint)*(byte *)(iVar5 + 0xd9);
    if (local_c < 1) {
      local_c = 1;
    }
    if (100 < local_c) {
      local_c = 100;
    }
    iVar4 = local_c / (int)(uint)*(byte *)(iVar5 + 0xdb);
    if ((*(byte *)(iVar5 + 0xe2) & 2) != 0) {
      *(undefined1 *)(piVar3 + 0x12) = 1;
    }
    if ((char)piVar3[0x12] != '\0') {
      iVar5 = random(local_c / 2);
      cVar1 = (char)iVar5;
      iVar5 = random(0x14);
      *(char *)((int)piVar3 + 0x25) = cVar1 + (char)iVar5 + (char)(local_c / 2);
    }
    *(undefined1 *)((int)piVar3 + 0x21) = 0;
    uVar2 = FUN_0000_95fa(param_1);
    *(undefined1 *)(piVar3 + 0xe) = uVar2;
    local_18 = 0;
    do {
      uVar2 = FUN_0000_95fa(param_1);
      *(undefined1 *)((int)piVar3 + 0x1d) = uVar2;
      local_18 = local_18 + 1;
      if (*(char *)((int)piVar3 + 0x1d) != (char)piVar3[0xe]) break;
    } while (local_18 < 3);
    local_10 = 0;
    do {
      if ((((local_10 < (int)(uint)*(byte *)(*(int *)(param_1 * 2 + -0x7b70) + 0xdb)) &&
           (*(byte *)(piVar3 + 0x11) < 2)) && (*(char *)((int)piVar3 + 0x11) == '\0')) &&
         ((char)piVar3[8] == '\0')) {
        *(undefined1 *)((int)piVar3 + local_10 + 0x18) = (undefined1)local_c;
        local_c = local_c - iVar4;
      }
      else {
        *(undefined1 *)((int)piVar3 + local_10 + 0x18) = 0;
      }
      local_10 = local_10 + 1;
    } while (local_10 < 4);
    local_1a = -1;
    *(undefined1 *)((int)piVar3 + 0x1f) = (undefined1)param_2;
    do {
      iVar5 = random((uint)*(byte *)(((undefined2 *)&g_8482)[param_2] + 0x1a1));
      *(char *)(piVar3 + 0x10) = (char)iVar5;
    } while (2 < *(byte *)(((undefined2 *)&g_8482)[*(byte *)((int)piVar3 + 0x1f)] +
                           (uint)*(byte *)(piVar3 + 0x10) * 0x2c + 0x22));
    iVar5 = random(100);
    if (iVar5 < (int)(uint)*(byte *)(*(int *)(param_1 * 2 + -0x7b70) + 0xae)) {
      local_1a = 3;
      *(undefined1 *)(piVar3 + 0xf) = 3;
      iVar5 = random(100);
      local_18 = 5;
      local_12 = 0;
      local_1c = 0xffff;
      do {
        if (iVar5 < local_18) {
          local_1c = (uint)*(byte *)(*(int *)(param_1 * 2 + -0x7b70) + local_12 + 0x90);
        }
        local_12 = local_12 + 1;
        if (local_18 < 0xf) {
          local_18 = local_18 + 5;
        }
        else if (local_18 < 0x37) {
          local_18 = local_18 + 10;
        }
        else {
          local_18 = local_18 + 0xf;
        }
      } while (local_1c == 0xffff);
      if (((*(char *)(local_1c * 6 + 0x624) == '\x01') || (local_1c == 0x58)) ||
         ((local_1c == 0x13 || (local_1c == 0x42)))) {
        if (param_1 == 6) {
          iVar5 = FUN_0000_956f(piVar3,0);
          if ((iVar5 == 0) && (iVar5 = FUN_0000_956f(piVar3,6), iVar5 == 0)) {
            local_1a = -1;
          }
        }
        else {
          iVar5 = FUN_0000_956f(piVar3,param_1);
          if (iVar5 == 0) {
            iVar5 = random(g_8466);
            iVar5 = FUN_0000_956f(piVar3,iVar5 + 1);
            if (iVar5 == 0) {
              local_1a = -1;
            }
          }
        }
      }
      iVar5 = (*piVar3 - (uint)*(byte *)(local_1c * 6 + 0x621)) + 1;
      local_14 = 1;
      if ((0 < iVar5) && (local_14 = iVar5, 6 < iVar5)) {
        local_14 = 6;
      }
      for (; iVar5 = random(*piVar3), iVar5 + 1 < (int)local_14; local_14 = local_14 + -1) {
      }
      piVar3[5] = local_14 * 0x100 + local_1c;
    }
    if ((local_1a == -1) &&
       (iVar5 = random(100), iVar5 < (int)(uint)*(byte *)(*(int *)(param_1 * 2 + -0x7b70) + 0xb0)))
    {
      local_1a = 5;
      *(undefined1 *)(piVar3 + 0xf) = 5;
      piVar3[5] = (uint)*(byte *)(*(int *)(param_1 * 2 + -0x7b70) + 0xde);
    }
    if (local_1a == -1) {
      local_14 = 0;
      if (((*(byte *)(piVar3 + 0x11) < 2) && (*(char *)((int)piVar3 + 0x11) == '\0')) &&
         ((char)piVar3[8] == '\0')) {
        if (param_1 == 6) {
          local_14 = 9;
        }
        else if ((param_1 < 3) ||
                (1 < *(byte *)(*(int *)(param_1 * 2 + -0x7b70) +
                               (uint)*(byte *)(piVar3 + 0xe) * 0x12 + 0x51))) {
          local_14 = 3;
          bVar7 = 2;
          if (param_1 < 3) {
            bVar7 = 0;
          }
          if (bVar7 < *(byte *)(*(int *)(param_1 * 2 + -0x7b70) +
                                (uint)*(byte *)(piVar3 + 0xe) * 0x12 + 0x51)) {
            local_14 = 6;
          }
        }
      }
      uVar6 = (uint)*(byte *)(((undefined2 *)&g_8482)[param_2] + 0x1a1);
      if (uVar6 < local_14) {
        local_14 = uVar6;
      }
      local_12 = 0;
      for (local_18 = 0; local_18 < (int)local_14; local_18 = local_18 + 1) {
        if (*(byte *)(((undefined2 *)&g_8482)[param_2] + local_18 * 0x2c + 0x22) < 3) {
          local_12 = local_12 + 1;
        }
      }
      if (local_12 < 1) {
        *(undefined1 *)(piVar3 + 0xc) = 0;
      }
      else {
        *(undefined1 *)(piVar3 + 0xf) = 0;
        *(undefined1 *)((int)piVar3 + 0x1f) = (undefined1)param_2;
        iVar5 = random(local_12);
        *(char *)(piVar3 + 0x10) = (char)iVar5;
        uVar6 = (uint)*(byte *)(piVar3 + 0xe);
        if (*(char *)(*(int *)(param_1 * 2 + -0x7b70) + uVar6 + 0x86) == '\x02') {
          piVar3[5] = 4;
        }
        else if (*(char *)(*(int *)(param_1 * 2 + -0x7b70) + uVar6 + 0x86) == '\x03') {
          piVar3[5] = 8;
        }
        else {
          iVar5 = FUN_0000_8707(*(int *)(param_1 * 2 + -0x7b70) + uVar6 * 0x12 + 0x53);
          piVar3[5] = iVar5;
        }
      }
    }
    iVar5 = random(100);
    if (*(char *)((int)piVar3 + 0xf) == '\0') {
      iVar4 = local_1e;
    }
    else {
      iVar4 = local_1e + 10;
    }
    if ((iVar5 < iVar4) && (iVar5 < (int)(uint)*(byte *)(*(int *)(param_1 * 2 + -0x7b70) + 0xb2))) {
      *(undefined1 *)(piVar3 + 0xf) = 6;
    }
    piVar3[6] = -1;
    if ((char)piVar3[0xf] == '\0') {
      uVar6 = (uint)*(byte *)((int)piVar3 + 0x1d);
      if ((param_1 < 3) || (1 < *(byte *)(*(int *)(param_1 * 2 + -0x7b70) + uVar6 * 0x12 + 0x51))) {
        if (*(char *)(*(int *)(param_1 * 2 + -0x7b70) + uVar6 + 0x86) == '\x02') {
          piVar3[6] = 4;
        }
        else if (*(char *)(*(int *)(param_1 * 2 + -0x7b70) + uVar6 + 0x86) == '\x03') {
          piVar3[6] = 8;
        }
        else {
          iVar5 = FUN_0000_8707(*(int *)(param_1 * 2 + -0x7b70) + uVar6 * 0x12 + 0x53);
          piVar3[6] = iVar5;
        }
      }
      else {
        *(undefined1 *)((int)piVar3 + 0x19) = 0;
        *(undefined1 *)((int)piVar3 + 0x1b) = 0;
      }
    }
    else {
      local_6 = 1;
      do {
        *(undefined1 *)((int)piVar3 + local_6 + 0x18) = 0;
        local_6 = local_6 + 1;
      } while (local_6 < 4);
    }
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_9dd8 @ 0000:9dd8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9dd8(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x9dde;
  *(undefined1 *)(g_8482 + 0x1a1) = g_69c8;
  for (iVar2 = 1; iVar2 <= g_8466; iVar2 = iVar2 + 1) {
    if (*(char *)(g_848e + 0x1a1) == '\0') {
LAB_0000_9e22:
      FUN_0000_963a(iVar2,0,iVar2,uVar3);
    }
    else {
      iVar1 = random(4);
      if (((iVar1 != 1) || (*(char *)(*(int *)(iVar2 * 2 + -0x7b70) + 0xd6) == '\x16')) ||
         (g_0e36 == 0xe1)) goto LAB_0000_9e22;
      FUN_0000_963a(iVar2,6,iVar2,uVar3);
    }
  }
  if (*(char *)(g_848e + 0x1a1) != '\0') {
    for (iVar2 = 1; iVar2 < g_8466; iVar2 = iVar2 + 1) {
      iVar1 = random(3);
      if (iVar1 != 0) break;
    }
    FUN_0000_963a(6,iVar2,iVar2,uVar3);
  }
  return;
}


// ===== FUN_0000_9e82 @ 0000:9e82

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9e82(void)

{
  int iVar1;
  
  g_90d6 = 5;
  g_9386 = 2;
  g_9388 = 2;
  g_938a = 3;
  g_938c = 5;
  FUN_0000_51d4(3);
  FUN_0000_52f6(3);
  iVar1 = FUN_0000_8757();
  FUN_0000_51d4(3);
  FUN_0000_52f6(3);
  if (iVar1 == 0) {
    FUN_0000_9dd8();
    g_830a = 0xd;
  }
  else {
    g_830a = 0xe;
  }
  return;
}


// ===== ovl_entry @ 0000:9ee4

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
  
  g_90d0 = &param_2;
  puVar3 = (undefined2 *)&g_90d6;
  g_90cc = unaff_SI;
  g_90ce = unaff_DI;
  g_90d2 = unaff_BP;
  g_90d4 = in_stack_00000000;
  for (iVar2 = 0x15c; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0x9f0d;
  ovl_main();
  *(int *)(g_90d0 + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x00009f1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_90d4)();
  return;
}


