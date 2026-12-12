// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near ovl_main(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint local_8;
  uint local_6;
  uint local_4;
  
  bVar1 = false;
  if ((param_4 == -1) && (param_4 = 0, *(char *)(param_1 * 0x15e + 0x6b75) != -2)) {
    bVar1 = true;
  }
  for (local_4 = (uint)*(byte *)(param_1 * 0x15e + param_4 + 0x6a1a);
      iVar2 = param_1 * 0x15e + param_4,
      (int)local_4 < (int)((uint)*(byte *)(iVar2 + 0x6a1a) + (uint)*(byte *)(iVar2 + 0x6a1e));
      local_4 = local_4 + 1) {
    local_6 = (uint)*(byte *)(param_1 * 0x15e + local_4 + 0x6a22);
    if (((param_4 == 0) && (*(char *)(param_1 * 0x15e + 0x6b75) != '\0')) &&
       (local_8 = (uint)*(byte *)(param_1 * 0x15e + 0x6b75), local_8 < 0xfe)) {
      if (local_8 == 0xfd) {
        local_6 = 0;
        local_8 = 0;
      }
    }
    else {
      iVar2 = random((uint)*(byte *)(param_1 * 0x15e + local_4 + 0x6a2c));
      local_6 = local_6 + iVar2;
      iVar2 = param_1 * 0x15e + local_6;
      local_8 = (uint)*(byte *)(iVar2 + 0x6a40);
      if (bVar1) {
        iVar2 = random((uint)*(byte *)(iVar2 + 0x6a4a));
        local_8 = local_8 + iVar2;
      }
    }
    *(undefined1 *)(param_2 * 3 + param_3 + -0x7bd0) = (char)param_4;
    iVar2 = param_2 * 0x5a + param_3 * 0x1e + local_4 * 3;
    *(undefined1 *)(iVar2 + -0x7cde) = (char)local_6;
    *(undefined1 *)(iVar2 + -0x7cdd) = (undefined1)local_8;
    iVar2 = param_2 * 0x5a + param_3 * 0x1e + local_4 * 3;
    *(char *)(iVar2 + -0x7cdc) = *(char *)(param_1 * 0x15e + local_8 * 4 + 0x6ac1) + '\x01';
    cVar3 = *(char *)(iVar2 + -0x7cdc);
    iVar2 = random((uint)*(byte *)(param_1 * 0x15e + local_8 * 4 + 0x6ac2));
    *(char *)(param_2 * 0x5a + param_3 * 0x1e + local_4 * 3 + -0x7cdc) = (char)iVar2 + cVar3;
  }
  return;
}


// ===== FUN_0000_5219 @ 0000:5219

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5219(int param_1,int param_2,int param_3,int param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  int local_e;
  uint local_a;
  uint local_8;
  uint local_4;
  
  local_e = 0;
  local_4 = (uint)*(byte *)(param_1 * 0x15e + (uint)*(byte *)(param_2 * 3 + param_3 + -0x7bd0) +
                           0x6a1a);
  do {
    iVar2 = param_1 * 0x15e + (uint)*(byte *)(param_2 * 3 + param_3 + -0x7bd0);
    if ((int)((uint)*(byte *)(iVar2 + 0x6a1a) + (uint)*(byte *)(iVar2 + 0x6a1e)) <= (int)local_4) {
      if ((0x3b < g_9136) && (g_9136 < 0x3f)) {
        *param_5 = *(char *)(param_1 * 0x15e + g_9134 * 4 + 0x6ac0);
        param_5[1] = *(char *)(param_1 * 0x15e + g_9134 * 4 + 0x6ac1);
        param_5[2] = *(char *)(param_1 * 0x15e + g_9134 * 4 + 0x6ac2);
        param_5[3] = '\0';
        local_e = 3;
        if ((g_9134 == 1) || (g_9134 == 2)) {
          *param_5 = *param_5 + (char)g_82e8;
        }
        else if (g_9134 == 0x14) {
          param_5[1] = param_5[1] + (char)g_82e8;
        }
      }
      cVar1 = *(char *)(param_1 + 0x5b48);
      if (cVar1 == '4') {
        if (g_9134 == 1) {
          local_e = 1;
        }
      }
      else if (cVar1 == '7') {
        if (g_9134 == 1) {
          local_e = 1;
        }
        if (g_9134 == 2) {
          param_5[1] = (char)g_82e8 + '\x03';
        }
      }
      else if (cVar1 == 'F') {
        if (g_9134 == 1) {
          param_5[1] = '\x02';
        }
        local_e = 2;
      }
      else if (cVar1 == 'I') {
        if (g_9134 == 1) {
          *param_5 = (char)g_82e8 + '\x01';
        }
        local_e = 1;
      }
      if (((g_9136 == 0x2d) || (g_9136 == 0x32)) && (0 < g_9134)) {
        *param_5 = (char)g_9134;
        local_e = 1;
      }
      param_5[local_e] = '\0';
      return;
    }
    local_8 = (uint)*(byte *)(param_2 * 0x5a + param_3 * 0x1e + local_4 * 3 + -0x7cdd);
    if (((*(char *)(param_1 + 0x5b48) == '\x18') && (g_9134 == 1)) &&
       (*(char *)(param_1 * 0x15e + local_8 * 4 + 0x6ac0) == '\x04')) {
      param_4 = 0;
    }
    iVar2 = param_2 * 0x5a + param_3 * 0x1e + local_4 * 3;
    local_a = (uint)*(byte *)(iVar2 + -0x7cdc);
    if (param_4 != 0) {
      local_a = local_a - 1;
    }
    if ((int)local_a < 1) {
      local_8 = local_8 + 1;
      iVar2 = param_1 * 0x15e + (uint)*(byte *)(iVar2 + -0x7cde);
      if ((int)((uint)*(byte *)(iVar2 + 0x6a40) + (uint)*(byte *)(iVar2 + 0x6a4a) + -1) <
          (int)local_8) {
        iVar2 = param_2 * 3 + param_3;
        if (*(char *)(iVar2 + -0x7bd0) != '\0') {
          *(undefined1 *)(iVar2 + -0x7bd0) = 0;
          ovl_main(param_1,param_2,param_3,0);
          FUN_0000_5219(param_1,param_2,param_3,0,param_5);
          return;
        }
        iVar2 = random((uint)*(byte *)(param_1 * 0x15e + local_4 + 0x6a2c));
        iVar2 = iVar2 + (uint)*(byte *)(param_1 * 0x15e + local_4 + 0x6a22);
        *(undefined1 *)(param_2 * 0x5a + param_3 * 0x1e + local_4 * 3 + -0x7cde) = (char)iVar2;
        local_8 = (uint)*(byte *)(param_1 * 0x15e + iVar2 + 0x6a40);
      }
      *(undefined1 *)(param_2 * 0x5a + param_3 * 0x1e + local_4 * 3 + -0x7cdd) = (char)local_8;
      iVar2 = random((uint)*(byte *)(param_1 * 0x15e + local_8 * 4 + 0x6ac2));
      local_a = iVar2 + (uint)*(byte *)(param_1 * 0x15e + local_8 * 4 + 0x6ac1);
    }
    *(undefined1 *)(param_2 * 0x5a + param_3 * 0x1e + local_4 * 3 + -0x7cdc) = (char)local_a;
    param_5[local_e] = *(char *)(param_1 * 0x15e + local_8 * 4 + 0x6ac0);
    if (*(char *)(param_1 + 0x5b48) == 'G') {
      iVar2 = param_2 * 0x5a + param_3 * 0x1e + local_4 * 3;
      g_8460 = CONCAT11(*(undefined1 *)(iVar2 + -0x7cde),*(undefined1 *)(iVar2 + -0x7cdd));
    }
    if ((g_9136 == 0x23) || (g_9136 == 0xb)) {
      param_5[local_e + 1] = param_5[local_e];
      param_5[local_e] = *(char *)(param_1 * 0x15e + 0x6b76);
      local_e = local_e + 1;
    }
    if (param_5[local_e] != '\0') {
      local_e = local_e + 1;
    }
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_5674 @ 0000:5674

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5674(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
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
  *(undefined1 *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x14) = (undefined1)param_1;
  *(undefined1 *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x15) = param_2;
  *(undefined2 *)*(undefined2 *)(iVar7 * 2 + -0x7b96) = param_3;
  *(undefined2 *)(*(int *)(iVar7 * 2 + -0x7b96) + 2) = param_4;
  *(undefined2 *)(*(int *)(iVar7 * 2 + -0x7b96) + 4) = param_5;
  *(undefined2 *)(*(int *)(iVar7 * 2 + -0x7b96) + 6) = param_6;
  *(undefined1 *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x16) = param_7;
  *(undefined1 *)(*(int *)(iVar7 * 2 + -0x7b96) + 0x17) = param_8;
  FUN_0000_43ab(*(int *)(iVar7 * 2 + -0x7b96) + 8,param_9,iVar6,iVar7,0x567a);
  g_8468 = g_8468 + 1;
  return;
}


// ===== FUN_0000_576e @ 0000:576e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_576e(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6,
             undefined2 param_7)

{
  int iVar1;
  byte local_1a [12];
  int local_e;
  int local_c;
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5774;
  local_1a[0] = 0;
  local_4 = ((undefined2 *)&g_843a)[param_2 + param_1 * 3];
  if (local_4 == 0) {
    return;
  }
  FUN_0000_5219(local_4,param_1,param_2,param_7,local_1a);
  if (local_1a[0] == 0) {
    return;
  }
  if ((g_9136 == 0x3e) && (g_9134 == 0x12)) {
    local_6 = 1;
  }
  else {
    local_6 = param_2 % 2;
  }
  local_8 = (uint)local_1a[0];
  if (*(char *)(local_4 * 0x15e + 0x6b75) != '\0') {
    param_3 = 0;
  }
  local_a = (uint)*(byte *)(local_4 * 0x15e + local_8 * 4 + 0x6abf);
  if (local_a == 0) {
    local_a = *(int *)(param_1 * 6 + param_2 * 2 + 0x5da);
  }
  else {
    iVar1 = 0;
    if (param_2 != 0) {
      iVar1 = 5;
    }
    local_a = clamp(local_a - (param_1 * 10 + iVar1),5,100);
  }
  local_c = clamp((uint)*(byte *)(local_4 * 0x15e + local_6 % 2 + local_8 * 2 + 0x6a52) +
                  (int)*(char *)(local_4 * 0x15e + param_2 * 2 + 0x6b60),0,param_6 + -1);
  local_e = (uint)*(byte *)(local_4 * 0x15e + local_8 + 0x6a9b) +
            (int)*(char *)(local_4 * 0x15e + param_2 * 2 + 0x6b61);
  if (((*(char *)(local_4 + 0x5b48) == '\x18') && (g_9134 == 1)) && (local_1a[0] == 4)) {
    iVar1 = random(3);
    local_c = iVar1 + local_c + -1;
    iVar1 = random(2);
    local_e = local_e + iVar1;
  }
  local_c = local_c + ((0xa0 - local_c) * param_4) / 100;
  if (local_6 % 2 != 0) {
    local_c = local_c - (int)((0xa0 - (uint)*(byte *)(local_4 * 0x15e + local_6 % 2 + local_8 * 2 +
                                                     0x6a52)) * 2 * param_4) / 100;
  }
  local_c = clamp(local_c + param_3,0,param_6 + -1);
  local_e = local_e + ((0x3d - local_e) * param_4) / 100;
  FUN_0000_5674(local_a,local_4,local_c,local_e,param_5,param_6,local_6,param_4,local_1a);
  return;
}


// ===== FUN_0000_59a8 @ 0000:59a8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_59a8(void)

{
  byte local_10 [3];
  undefined1 local_d;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x59ae;
  if (g_8f20 < 1) goto LAB_0000_5a62;
  local_4 = ((g_82ee - (g_8f20 + -1)) + 6) % 4;
  if (local_4 == 0) {
LAB_0000_59d2:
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
LAB_0000_59f4:
    local_10[0] = 3;
    local_10[1] = 0;
    local_6 = (uint)(local_4 == 3);
  }
  else {
    if (local_4 == 2) goto LAB_0000_59d2;
    if (local_4 == 3) goto LAB_0000_59f4;
  }
  FUN_0000_5674(0x1b,3,*(byte *)((uint)local_10[0] * 2 + local_6 + 0x6e6c) + 1,
                *(byte *)(local_10[0] + 0x6eb5) + 1,0x48,0xf8,local_6,0,local_10);
LAB_0000_5a62:
  if (g_8f20 == -1) {
    local_10[0] = 1;
    local_10[1] = 0;
    FUN_0000_5674(0x1c,0xc,g_7abc,g_7b04,0x48,0xf8,0,0,local_10);
  }
  return;
}


// ===== FUN_0000_5a9d @ 0000:5a9d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5a9d(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = *(int *)(param_1 * 2 + -0x7b96);
  if (*(char *)(iVar1 + 0x14) != -1) {
    puVar2 = (undefined2 *)*(int *)(param_1 * 2 + -0x7b96);
    FUN_0000_4018(*(undefined1 *)((int)puVar2 + 0x15),*puVar2,puVar2[1],puVar2[2],puVar2[3],0x21,
                  0x8e,*(undefined1 *)(puVar2 + 0xb),iVar1 + 8,0,*(undefined1 *)(iVar1 + 0x17),
                  0x5aa3);
  }
  return;
}


// ===== FUN_0000_5af9 @ 0000:5af9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5af9(int param_1)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x5aff;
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


// ===== FUN_0000_5b77 @ 0000:5b77

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5b77(char *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  size_t sVar1;
  
  FUN_0000_386a(param_4,0,0x5b7d);
  sVar1 = strlen(param_1);
  FUN_0000_3850(param_2 - ((int)sVar1 * 6) / 2,param_3);
  FUN_0000_3895(param_1,0);
  return;
}


// ===== FUN_0000_5bbb @ 0000:5bbb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5bbb(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 == 0) {
    uVar1 = FUN_0000_12ca(0x62,0xa4,0xe0,0xc2,0x9098);
    FUN_0000_5af9(0);
    FUN_0000_14a0(uVar1,1);
  }
  else if (param_1 == 1) {
    uVar1 = FUN_0000_12ca(8,0xa5,0x60,0xc2,0x909f);
    uVar2 = FUN_0000_12ca(0xe7,0xa5,0x13a,0xc2,0x90a6);
    uVar3 = FUN_0000_12ca(0x73,0x93,0xcd,0x9f,0x90ad);
    FUN_0000_5af9(0,uVar3);
    FUN_0000_14a0(uVar3,1);
    FUN_0000_14a0(uVar2,1);
    FUN_0000_14a0(uVar1,1);
  }
  else if (param_1 == 2) {
    uVar1 = FUN_0000_12ca(8,0xa4,0x13a,0xc2,0x90b4);
    FUN_0000_5af9(0);
    FUN_0000_14a0(uVar1,1);
  }
  else if (param_1 == 3) {
    FUN_0000_5af9(0);
  }
  return;
}


// ===== FUN_0000_5cdd @ 0000:5cdd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5cdd(int param_1)

{
  if (param_1 == 0) {
    FUN_0000_3921(0x73,0x93,0xcd,0x9f,0x5ce3);
    FUN_0000_3921(8,0xa5,0x60,0xc2);
    FUN_0000_3921(0xe7,0xa5,0x13a,0xc2);
  }
  else if (param_1 == 1) {
    FUN_0000_3921(0x62,0xa4,0xe0,0xc2,0x5ce3);
  }
  else if (param_1 == 2) {
    FUN_0000_3921(0x73,0x93,0xcd,0x9f,0x5ce3);
  }
  else if (param_1 == 3) {
    FUN_0000_3921(8,0x93,0x13a,0xc2,0x5ce3);
  }
  return;
}


// ===== FUN_0000_5d8d @ 0000:5d8d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5d8d(void)

{
  FUN_0000_5bbb(1);
  FUN_0000_3948(0x62,0xa4,0xdd,0xa8,0x5f);
  FUN_0000_386a(1,0x5f);
  FUN_0000_3850(99,0xa4);
  FUN_0000_3895(0x90bb,0);
  FUN_0000_3895(0x9138,0);
  FUN_0000_3850(0xce,0xa4);
  FUN_0000_3895(0x90be,0);
  return;
}


// ===== FUN_0000_5e0a @ 0000:5e0a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5e0a(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x5e10;
  iVar1 = 0;
  do {
    FUN_0000_43ab((undefined1 *)&g_91cc + iVar1 * 0x80,
                  (undefined1 *)&g_924c + iVar1 * 0x80,iVar1,uVar2);
    ((undefined2 *)&g_93cc)[iVar1] = ((undefined2 *)&g_93ce)[iVar1];
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  g_934c = 0;
  g_93d2 = 0;
  g_93d4 = 3;
  return;
}


// ===== FUN_0000_5e5c @ 0000:5e5c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5e5c(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = 0x5e62;
  if (g_93d4 < 3) {
    g_93d4 = g_93d4 + 1;
  }
  else {
    FUN_0000_5e0a();
  }
  FUN_0000_5bbb(3);
  iVar4 = 0;
  do {
    if (((undefined2 *)&g_93cc)[iVar4] == 0) {
      iVar1 = 0x44;
    }
    else {
      iVar1 = FUN_0000_38ca((undefined1 *)&g_91cc + iVar4 * 0x80,2);
      iVar1 = 0xa0 - (iVar1 + 1) / 2;
    }
    if (((undefined2 *)&g_93cc)[iVar4] == 0) {
      iVar3 = 0x97;
    }
    else {
      iVar3 = 0x92;
    }
    FUN_0000_3850(iVar1,iVar4 * 0xc + iVar3,iVar4,iVar1,uVar5);
    if (((undefined2 *)&g_93cc)[iVar4] == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0x55;
    }
    FUN_0000_386a(uVar2,0);
    FUN_0000_3895((undefined1 *)&g_91cc + iVar4 * 0x80,((undefined2 *)&g_93cc)[iVar4])
    ;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  FUN_0000_5cdd(3);
  return;
}


// ===== FUN_0000_5f38 @ 0000:5f38

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5f38(void)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  g_9092 = g_908e - g_908a;
  if ((g_9094 < (int)g_93d6 >> 0xf) ||
     (((int)g_93d6 >> 0xf == g_9094 && (g_908e - g_908a < g_93d6)
      ))) {
    return 0;
  }
  g_908c = g_9090;
  g_908a = g_908e;
  return 1;
}


// ===== FUN_0000_5f97 @ 0000:5f97

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5f97(void)

{
  int iVar1;
  int local_6;
  int local_4;
  
  if (g_845e == -3) {
    FUN_0000_3921(0x48,0x20,0xf7,g_93d8);
  }
  else if (g_845e == -2) {
    iVar1 = (((uint *)g_0002)[1] - g_908c) - (uint)(*g_0002 < g_908a);
    if (((int)g_93d6 >> 0xf <= iVar1) &&
       ((iVar1 != (int)g_93d6 >> 0xf || (g_93d6 <= *g_0002 - g_908a))))
    {
      g_906c = (g_906c + 1) % 2;
    }
    FUN_0000_3989(((undefined2 *)&g_9060)[g_906c * 2],
                  ((undefined2 *)&g_9062)[g_906c * 2],0,0);
    local_4 = 0;
    do {
      *(undefined1 *)(*(int *)(local_4 * 2 + -0x7b96) + 0x14) = 0xff;
      local_4 = local_4 + 1;
    } while (local_4 < 0xc);
    g_8468 = 0;
  }
  else if (g_845e == -1) {
    iVar1 = FUN_0000_5f38();
    local_4 = 0;
    do {
      local_6 = 0;
      do {
        FUN_0000_576e(local_4,local_6,0,100 - *(int *)(local_4 * 6 + local_6 * 2 + 0x5c8),0x48,0xf8,
                      iVar1);
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      local_4 = local_4 + 1;
    } while (local_4 < 3);
    FUN_0000_59a8();
    if (iVar1 != 0) {
      g_82e8 = (g_82e8 + 1) % 2;
    }
    FUN_0000_2a69();
  }
  else {
    FUN_0000_5a9d(g_845e);
  }
  g_845e = g_845e + 1;
  if (g_845e == 0xc) {
    g_845e = -3;
  }
  return;
}


// ===== FUN_0000_60e6 @ 0000:60e6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_60e6(void)

{
  undefined2 uVar1;
  
  uVar1 = 0x60ec;
  g_845e = -2;
  do {
    FUN_0000_5f97(uVar1);
  } while (g_845e != -2);
  return;
}


// ===== FUN_0000_60fd @ 0000:60fd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_60fd(void)

{
  undefined2 uVar1;
  
  uVar1 = 0x6103;
  while (g_845e != -2) {
    FUN_0000_5f97(uVar1);
  }
  return;
}


// ===== FUN_0000_6110 @ 0000:6110

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_6110(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,int param_9
             ,undefined2 param_10)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0x6116;
  uVar1 = FUN_0000_396f(param_1,param_2,param_3,param_4);
  if (param_9 != -1) {
    FUN_0000_3948(param_1,param_2,param_3,param_4,param_9,uVar1,uVar2);
  }
  FUN_0000_386a(param_7,param_8);
  FUN_0000_3850(param_5,param_6);
  FUN_0000_3895(param_10,0);
  FUN_0000_3921(param_1,param_2,param_3,param_4);
  FUN_0000_3996(uVar1,1);
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_6194 @ 0000:6194

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6194(void)

{
  int iVar1;
  
  FUN_0000_6110(1,0xc0,7,0xc6,2,0xc1,0x1a,1,1,0x90c2);
  do {
    iVar1 = FUN_0000_0b36();
  } while (iVar1 == 0);
  FUN_0000_3921(1,0xc0,7,0xc6);
  return;
}


// ===== FUN_0000_61e5 @ 0000:61e5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_61e5(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x61eb;
  FUN_0000_3c5e();
  uVar1 = param_1 + *g_0002;
  uVar3 = ((int)param_1 >> 0xf) + ((uint *)g_0002)[1] + (uint)CARRY2(param_1,*g_0002);
  while( true ) {
    if (((int)uVar3 < (int)((uint *)g_0002)[1]) ||
       ((((uint *)g_0002)[1] == uVar3 && (uVar1 <= *g_0002)))) {
      return;
    }
    iVar2 = FUN_0000_0b36(uVar1,uVar3,uVar4);
    if (iVar2 != 0) {
      return;
    }
    if ((param_2 != 0) && (g_59fc != 0)) break;
    FUN_0000_5f97();
  }
  FUN_0000_6194();
  return;
}


// ===== FUN_0000_623f @ 0000:623f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_623f(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0x6245;
  FUN_0000_3921(0,param_2 + 0x92,0x13f,param_2 + 0x98);
  sVar3 = strlen(param_1);
  iVar1 = 0xa1 - ((int)sVar3 * 6) / 2;
  sVar3 = strlen(param_1);
  iVar2 = (int)sVar3 * 6 + iVar1;
  FUN_0000_6110(iVar1,param_2 + 0x92,iVar2,param_2 + 0x98,iVar1,param_2 + 0x92,0x16,0,0xffff,param_1
                ,iVar2,iVar1,uVar4);
  if (param_2 != 0) {
    FUN_0000_0827(0);
  }
  return;
}


// ===== FUN_0000_62d3 @ 0000:62d3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_62d3(undefined2 param_1,int param_2,int param_3)

{
  size_t sVar1;
  char local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x62d9;
  FUN_0000_0582(param_1,local_56);
  sVar1 = strlen(local_56);
  local_4 = param_2 - ((int)sVar1 * 6) / 2;
  sVar1 = strlen(local_56);
  local_6 = (int)sVar1 * 6 + local_4;
  FUN_0000_6110(local_4,param_3,local_6,param_3 + 6,local_4,param_3,1,0xc2,0xc2,local_56);
  FUN_0000_0827(0);
  FUN_0000_07a5(g_905a);
  return;
}


// ===== FUN_0000_6352 @ 0000:6352

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6352(char *param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  size_t sVar2;
  
  FUN_0000_5bbb(3,0x6358);
  FUN_0000_5cdd(3);
  FUN_0000_386a(param_4,0);
  iVar1 = param_2 * 7 + 0x9c;
  sVar2 = strlen(param_1);
  FUN_0000_3850(0xa0 - ((int)sVar2 * 6) / 2,iVar1);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(0x19,param_2 * 7 + 0x9c,0x127,param_2 * 7 + 0xa2);
  if (param_3 != 0) {
    FUN_0000_0827(0);
  }
  FUN_0000_61e5(g_905a,0);
  FUN_0000_5bbb(3);
  FUN_0000_5cdd(3);
  return;
}


// ===== FUN_0000_63fb @ 0000:63fb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_63fb(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0x6401;
  FUN_0000_0582(param_1,local_52);
  FUN_0000_0347(local_52,0x9138,0x5e);
  FUN_0000_6352(local_52,param_2,param_3,param_4);
  return;
}


// ===== FUN_0000_6434 @ 0000:6434

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6434(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_60 [80];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x643a;
  local_10 = 0;
  local_6 = 0;
  do {
    local_8 = 0;
    do {
      if (((undefined2 *)&g_843a)[local_8 + local_6 * 3] != 0) {
        local_10 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < 3);
    local_6 = local_6 + 1;
  } while (local_6 < 3);
  if (local_10 == 0) {
    if (param_2 != 0) {
      FUN_0000_3921(0x37,0x92,0x109,0xc6);
    }
    FUN_0000_60e6();
    return;
  }
  if (param_2 != 0) {
    FUN_0000_0582(0x7e9,local_60);
    FUN_0000_623f(local_60,0);
  }
  local_c = 1;
  if ((g_9136 != 0) && (local_c = 0, g_91c3 != '\x18')) {
    local_c = random(2);
  }
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_e = 0;
  local_4 = 0;
  do {
    if (((param_2 != 0) && (local_4 == 1)) && (0 < g_93da)) {
      FUN_0000_0827(g_93da);
    }
    do {
      g_845e = 0xfffe;
      FUN_0000_5f97();
      local_6 = 0;
      do {
        local_8 = 0;
        do {
          if ((local_8 % 2 == 1) || (local_8 == 0)) {
            local_a = -*(int *)(param_1 * 8 + local_4 * 2 + 0x5fe);
          }
          else {
            local_a = *(int *)(param_1 * 8 + local_4 * 2 + 0x5fe);
          }
          if ((local_6 == 0) && (local_8 == 0)) {
            if (local_c == 0) {
              local_a = -*(int *)(param_1 * 8 + local_4 * 2 + 0x5fe);
            }
            else {
              local_a = *(int *)(param_1 * 8 + local_4 * 2 + 0x5fe);
            }
          }
          iVar1 = 0;
          if (((undefined2 *)&g_93dc)[local_8 + local_6 * 3] == 1) {
            iVar1 = local_a;
          }
          FUN_0000_576e(local_6,local_8,iVar1,100 - *(int *)(local_6 * 6 + local_8 * 2 + 0x5c8),0x48
                        ,0xf8,local_e);
          local_8 = local_8 + 1;
        } while (local_8 < 3);
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      FUN_0000_59a8();
      FUN_0000_2a69();
      g_845e = 0;
      do {
        FUN_0000_5f97();
      } while (g_845e != -2);
      local_e = FUN_0000_5f38();
    } while (local_e == 0);
    g_906c = (g_906c + 1) % 2;
    g_82e8 = (g_82e8 + 1) % 2;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  local_6 = 0;
  do {
    local_8 = 0;
    do {
      ((undefined2 *)&g_93dc)[local_8 + local_6 * 3] = 0;
      local_8 = local_8 + 1;
    } while (local_8 < 3);
    local_6 = local_6 + 1;
  } while (local_6 < 3);
  if (param_2 != 0) {
    FUN_0000_3921(0x37,0x92,0x109,0xc6);
  }
  return;
}


// ===== FUN_0000_66bd @ 0000:66bd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_66bd(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8,int param_9,undefined2 param_10)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  iVar1 = param_9 << 1;
  if (param_2 < iVar1) {
    param_4 = param_3;
  }
  param_7 = ((param_2 % iVar1) / param_9) * param_7;
  param_8 = ((param_2 % iVar1) % param_9) * param_8;
  uVar2 = FUN_0000_396f(param_4 + param_7 + -1,param_5 + param_8 + -1,
                        param_6 * 6 + param_4 + param_7 + 1,param_5 + param_8 + 7);
  FUN_0000_0d2a(param_4 + param_7,param_5 + param_8,param_6 * 6 + param_4 + param_7,
                param_5 + param_8 + 6,0,uVar2);
  FUN_0000_386a(param_10,0xc0);
  iVar1 = param_5 + param_8 + 1;
  sVar3 = strlen(param_1);
  FUN_0000_3850(((param_6 - (int)sVar3) * 6) / 2 + param_4 + param_7 + 1,iVar1);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(param_4 + param_7 + -1,param_5 + param_8 + -1,param_6 * 6 + param_4 + param_7 + 1,
                param_5 + param_8 + 7);
  FUN_0000_3996(uVar2,1);
  return;
}


// ===== FUN_0000_67ed @ 0000:67ed

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_67ed(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_3 + 1,param_2 + -1,param_5,0x67f3);
  FUN_0000_3948(param_3 + 1,param_2 + -1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_4 + 1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_1 + -1,param_4 + 1,param_5);
  return;
}


// ===== FUN_0000_6868 @ 0000:6868

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_6868(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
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
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x686e;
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
  FUN_0000_5cdd(param_2);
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
      FUN_0000_67ed(local_8 + local_c,param_5 + local_e,param_6 * 6 + local_8 + local_c,
                    param_5 + local_e + 6,0x16);
      FUN_0000_5cdd(param_2);
      FUN_0000_67ed(local_8 + local_c,param_5 + local_e,param_6 * 6 + local_8 + local_c,
                    param_5 + local_e + 6,0);
      while (iVar1 = FUN_0000_3a97(1), iVar1 == 0) {
        FUN_0000_5f97();
      }
      local_1b0 = FUN_0000_3b79(1);
      local_1b0 = local_1b0 & 0xff;
      local_c = local_6 / param_9;
      local_e = ((local_1ae + -1) / param_9 + 1) * param_9;
      if (local_1b0 == 8) {
LAB_0000_6b7c:
        iVar1 = 1;
        if (local_1b0 == 8) {
          iVar1 = -1;
        }
        do {
          local_c = local_6 / param_9;
          local_1b2 = 0;
          for (local_6 = (param_9 * iVar1 + local_6 + local_e) % local_e;
              (local_1b2 < param_9 &&
              (((param_10 != 0 && (*(int *)(param_12 + local_6 * 2) != 1)) ||
               ((param_10 == 0 && (local_4 <= local_6))))));
              local_6 = (local_6 + iVar1 + param_9) % param_9 + local_c * param_9) {
            local_1b2 = local_1b2 + 1;
          }
        } while (((param_10 != 0) && (*(int *)(param_12 + local_6 * 2) != 1)) ||
                ((param_10 == 0 && (local_4 <= local_6))));
      }
      else {
        if (local_1b0 == 9) {
LAB_0000_6b26:
          iVar1 = 1;
          if (local_1b0 == 9) {
            iVar1 = -1;
          }
LAB_0000_6b37:
          do {
            local_6 = (local_6 + iVar1 + param_9) % param_9 + local_c * param_9;
            if (param_10 != 0) {
              if (*(int *)(param_12 + local_6 * 2) != 1) goto LAB_0000_6b37;
            }
            if ((param_10 != 0) || (local_6 < local_4)) goto LAB_0000_6c4c;
          } while( true );
        }
        if (local_1b0 == 10) goto LAB_0000_6b7c;
        if (local_1b0 == 0xb) goto LAB_0000_6b26;
      }
LAB_0000_6c4c:
    } while (local_1b0 != 0xd);
    local_6 = aiStack_1d0[local_6] + 1;
    FUN_0000_5cdd(param_2);
  }
  else {
    do {
      local_6 = FUN_0000_0954(0x59fe);
      FUN_0000_5f97();
    } while (g_5b3e == 0);
  }
  local_a = local_6 + -1;
  local_6 = local_a;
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


// ===== FUN_0000_6d80 @ 0000:6d80

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_6d80(char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9,int param_10,undefined2 param_11,int param_12,
             int param_13,int param_14)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  size_t sVar4;
  undefined2 local_15a;
  char local_158 [300];
  int aiStack_2c [15];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6d86;
  local_8 = (((param_10 + -1) / param_9 + 1) * param_7 + param_4) - (param_7 + param_6 * -6);
  local_a = (param_8 * param_9 + param_5) - (param_8 + -9);
  if (*param_1 == '\0') {
    local_15a = FUN_0000_12ca(param_4 + -1,param_5 + -1,local_8 + 1,local_a + 1,0x90ca);
  }
  else {
    local_15a = FUN_0000_12ca(param_4 + -6,param_5 + -0x15,local_8 + 6,local_a + 6,0x90c4);
    FUN_0000_0ce1(param_4 + -5,param_5 + -0x14,local_8 + 5,local_a + 5);
    FUN_0000_386a(1,0xc2);
    iVar3 = param_5 + -0x10;
    sVar4 = strlen(param_1);
    FUN_0000_3850(0xa0 - ((int)sVar4 * 6) / 2,iVar3);
    FUN_0000_3895(param_1,0);
    iVar3 = param_5 + -10;
    sVar4 = strlen(param_2);
    FUN_0000_3850(0xa0 - ((int)sVar4 * 6) / 2,iVar3);
    FUN_0000_3895(param_2,0);
  }
  local_4 = 0;
  local_6 = 0;
  while (*(int *)(param_14 + local_6 * 2) != -1) {
    if (*(int *)(param_14 + local_6 * 2) == 1) {
      FUN_0000_0582(param_3 + local_6,local_158 + local_4 * 0x14);
      local_c = (local_4 / param_9) * param_7;
      local_e = (local_4 % param_9) * param_8;
      FUN_0000_0d2a(param_4 + local_c,param_5 + local_e,param_6 * 6 + param_4 + local_c,
                    param_5 + local_e + 8,0);
      uVar2 = param_11;
      if (local_6 == param_12) {
        uVar2 = 0x1a;
      }
      FUN_0000_386a(uVar2,0xc0);
      iVar3 = param_5 + local_e + 2;
      sVar4 = strlen(local_158 + local_4 * 0x14);
      FUN_0000_3850(((param_6 - (int)sVar4) * 6) / 2 + param_4 + local_c + 1,iVar3);
      FUN_0000_3895(local_158 + local_4 * 0x14,0);
      FUN_0000_0aed(local_4,param_4 + local_c,param_5 + local_e,param_6 * 6 + param_4 + local_c,
                    param_5 + local_e + 8,0,0);
      aiStack_2c[local_4] = local_6;
      local_4 = local_4 + 1;
    }
    local_6 = local_6 + 1;
  }
  FUN_0000_0aed(local_4,0xffff,0,0,0,0,0);
  FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  if (g_0e32 == 0) {
    local_6 = 0;
    do {
      local_c = (local_6 / param_9) * param_7;
      local_e = (local_6 % param_9) * param_8;
      FUN_0000_67ed(param_4 + local_c,param_5 + local_e,param_6 * 6 + param_4 + local_c,
                    param_5 + local_e + 8,0x16);
      FUN_0000_3921(param_4 + -1,param_5 + -1,local_8 + 1,local_a + 1);
      FUN_0000_67ed(param_4 + local_c,param_5 + local_e,param_6 * 6 + param_4 + local_c,
                    param_5 + local_e + 8,0);
      do {
        iVar3 = FUN_0000_3a97(1);
      } while (iVar3 == 0);
      cVar1 = FUN_0000_3b79(1);
      if (cVar1 == '\b') {
LAB_0000_70ea:
        local_6 = (local_6 + local_4 + -1) % local_4;
      }
      else if ((cVar1 == '\t') || (cVar1 == '\n')) {
        local_6 = (local_6 + 1) % local_4;
      }
      else if (cVar1 == '\v') goto LAB_0000_70ea;
    } while (cVar1 != '\r');
    local_6 = local_6 + 1;
    FUN_0000_3921(param_4 + -1,param_5 + -1,local_8 + 1,local_a + 1);
  }
  else {
    do {
      local_6 = FUN_0000_0954(0x59fe);
    } while (g_5b3e == 0);
  }
  local_6 = local_6 + -1;
  local_c = (local_6 / param_9) * param_7;
  local_e = (local_6 % param_9) * param_8;
  FUN_0000_0ea6(param_4 + local_c,param_5 + local_e,param_6,1,1);
  FUN_0000_0ea6(param_4 + local_c,param_5 + local_e,param_6,1,0);
  FUN_0000_14a0(local_15a,1);
  if (param_13 != 0) {
    if (*param_1 == '\0') {
      FUN_0000_3921(param_4 + -1,param_5 + -1,local_8 + 1,local_a + 1);
    }
    else {
      FUN_0000_3921(param_4 + -6,param_5 + -0x15,local_8 + 6,local_a + 6);
    }
  }
  g_9052 = local_6;
  return aiStack_2c[local_6];
}


// ===== FUN_0000_7206 @ 0000:7206

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_7206(void)

{
  g_9136 = g_0e36;
  FUN_0000_c447(0x720c);
  return 0;
}


// ===== FUN_0000_7219 @ 0000:7219

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7219(undefined2 param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 local_4e [26];
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_2a;
  undefined1 local_26;
  undefined1 local_25;
  byte local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_12;
  undefined1 local_e;
  undefined2 uStack_2;
  
  uStack_2 = 0x721f;
  FUN_0000_0683(1,local_4e,param_2,0);
  if (param_4 == -2) {
    *(char *)(param_3 + 3) = (char)local_32 * local_32._1_1_ + (char)local_34;
  }
  else if (param_4 == -1) {
    uVar1 = FUN_0000_2105(local_34,local_32);
    *(undefined1 *)(param_3 + 3) = uVar1;
  }
  else {
    *(undefined1 *)(param_3 + 3) = (undefined1)param_4;
  }
  *param_3 = param_2;
  *(undefined1 *)(param_3 + 2) = local_16;
  *(undefined1 *)((int)param_3 + 5) = local_15;
  param_3[1] = local_2a;
  *(undefined1 *)(param_3 + 4) = local_26;
  *(undefined1 *)((int)param_3 + 9) = local_25;
  *(undefined1 *)(param_3 + 5) = local_12;
  *(undefined1 *)((int)param_3 + 0xb) = local_e;
  uVar1 = 0;
  if (param_5 != 0) {
    uVar1 = 0x80;
  }
  *(undefined1 *)((int)param_3 + 7) = uVar1;
  if ((local_17 & 8) != 0) {
    *(byte *)((int)param_3 + 7) = *(byte *)((int)param_3 + 7) | 4;
  }
  if ((local_17 & 4) != 0) {
    *(byte *)((int)param_3 + 7) = *(byte *)((int)param_3 + 7) | 8;
  }
  if ((local_17 & 0x10) != 0) {
    *(byte *)((int)param_3 + 7) = *(byte *)((int)param_3 + 7) | 0x10;
  }
  if ((local_17 & 0x20) != 0) {
    *(byte *)((int)param_3 + 7) = *(byte *)((int)param_3 + 7) | 0x20;
  }
  if ((local_17 & 2) != 0) {
    *(byte *)((int)param_3 + 7) = *(byte *)((int)param_3 + 7) | 0x40;
  }
  FUN_0000_15d6(param_1);
  return;
}


// ===== FUN_0000_732e @ 0000:732e

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_732e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x7334;
  iVar3 = 0;
  do {
    iVar2 = 0;
    do {
      iVar1 = param_1 * 0x248 + iVar3 * 0x78 + iVar2 * 0xc;
      if (*(int *)(iVar1 + 0x5c34) == 0) {
        return iVar3 * 0x100 + iVar2;
      }
      if (((param_2 != 0) && ((*(byte *)(iVar1 + 0x5c3b) & 1) == 0)) &&
         ((*(byte *)(iVar1 + 0x5c3b) & 0x40) == 0)) {
        iVar1 = FUN_0000_a4de(*(undefined2 *)(iVar1 + 0x5c34),iVar2,iVar3,uVar4);
        if (iVar1 == 0) {
          return iVar3 * 0x100 + iVar2;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return -1;
}


// ===== FUN_0000_73b9 @ 0000:73b9

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_73b9(int param_1,int param_2)

{
  undefined2 uVar1;
  int local_6;
  int local_4;
  
  local_6 = 0;
  do {
    local_4 = 0;
    do {
      uVar1 = (undefined2)((ulong)((long)local_4 * 0xc) >> 0x10);
      if (*(int *)(param_1 * 0x248 + local_6 * 0x78 + (int)((long)local_4 * 0xc) + 0x5c34) ==
          param_2) {
        return CONCAT22(uVar1,local_6 * 0x100 + local_4);
      }
      local_4 = local_4 + 1;
    } while (local_4 < 10);
    local_6 = local_6 + 1;
  } while (local_6 < 2);
  return CONCAT22(uVar1,0xffff);
}


// ===== FUN_0000_7417 @ 0000:7417

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7417(void)

{
  g_93d4 = 0;
  do {
    ((undefined1 *)&g_91cc)[g_93d4 * 0x80] = 0;
    ((undefined2 *)&g_93cc)[g_93d4] = 0;
    g_93d4 = g_93d4 + 1;
  } while (g_93d4 < 4);
  g_93d4 = 0;
  FUN_0000_08f6(g_0e2a,g_0e2c,0x741d);
  FUN_0000_412b(0x12e,0xa4,0);
  FUN_0000_5bbb(3);
  FUN_0000_5cdd(3);
  return;
}


// ===== FUN_0000_7482 @ 0000:7482

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7482(void)

{
  FUN_0000_5bbb(3,0x7488);
  FUN_0000_5cdd(3);
  FUN_0000_4138(0x12e,0xa4,0);
  FUN_0000_08f6(0,0);
  return;
}


// ===== FUN_0000_74b9 @ 0000:74b9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_74b9(undefined2 param_1,int param_2)

{
  if (g_93ee != 0) {
    FUN_0000_7417(0x74bf);
  }
  FUN_0000_e5ce(param_1);
  FUN_0000_e2c4();
  FUN_0000_5e5c();
  if (param_2 != 0) {
    FUN_0000_61e5(0x48,1);
  }
  if (g_93ee != 0) {
    FUN_0000_7482();
  }
  return;
}


// ===== FUN_0000_74f5 @ 0000:74f5

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_74f5(uint param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int local_3a [22];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x74fb;
  FUN_0000_434d(local_3a,0x2c,0);
  local_6 = 0;
  local_4 = 0;
  do {
    iVar1 = local_4 * 0x26;
    if (('\0' < *(char *)(iVar1 + -0x7b00)) &&
       ((*(byte *)(iVar1 + -0x7b18) == param_1 ||
        ((param_1 == 0xffff &&
         ((*(char *)((uint)*(byte *)(iVar1 + -0x7b14) * 4 + -0x7687) == g_830c ||
          (*(char *)(local_4 * 0x26 + -0x7b18) == g_91c7)))))))) {
      local_3a[local_4] = 1;
      local_6 = local_6 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x15);
  g_93f0 = '\0';
  while ((0 < local_6 && (g_93f0 == '\0'))) {
    do {
      local_4 = random(0x16);
    } while (local_3a[local_4] == 0);
    local_3a[local_4] = 0;
    local_6 = local_6 + -1;
    local_8 = random(5);
    for (local_a = 0;
        ((*(char *)(local_4 * 5 + local_8 + -0x6b10) != '\0' ||
         (*(char *)(local_4 * 0xf + local_8 * 3 + -0x77d4) == -1)) && (local_a < 5));
        local_a = local_a + 1) {
      local_8 = (local_8 + 1) % 5;
    }
    if ((*(char *)(local_4 * 0xf + local_8 * 3 + -0x77d4) != -1) &&
       (iVar1 = local_4 * 5 + local_8, *(char *)(iVar1 + -0x6b10) == '\0')) {
      *(undefined1 *)(iVar1 + -0x6b10) = 1;
      FUN_0000_0582(*(char *)(local_4 * 0xf + local_8 * 3 + -0x77d3) + 0x73a,
                    (undefined1 *)&g_93f0);
      if (g_91c6 == local_4) {
        iVar1 = 0x66a;
      }
      else {
        iVar1 = local_4 + 0x6a4;
      }
      FUN_0000_0582(iVar1,0x955e);
      switch(*(undefined1 *)(local_4 * 0xf + local_8 * 3 + -0x77d3)) {
      case 0:
      case 1:
      case 2:
      case 5:
      case 6:
        local_c = 0x6a4;
        local_e = 0x6ea;
        break;
      case 3:
      case 10:
        local_c = 0x708;
        local_e = 0x6a4;
        break;
      case 4:
      case 7:
        local_c = 0x708;
        local_e = 0x6ea;
        break;
      case 8:
      case 9:
      case 0xb:
        local_c = 0x6d6;
        local_e = 0x6ea;
      }
      FUN_0000_0582(*(char *)(local_4 * 0xf + local_8 * 3 + -0x77d4) + local_c,0x9576);
      FUN_0000_0582(*(char *)(local_4 * 0xf + local_8 * 3 + -0x77d2) + local_e,0x958e);
      FUN_0000_0347((undefined1 *)&g_93f0,0x955e,0x5e);
      FUN_0000_0347((undefined1 *)&g_93f0,0x9576,0x23);
      FUN_0000_0347((undefined1 *)&g_93f0,0x958e,0x24);
    }
  }
  if (g_93f0 == '\0') {
    if (param_3 != 0) {
      return 0xffff;
    }
    FUN_0000_0582(0x669,(undefined1 *)&g_93f0);
  }
  FUN_0000_74b9((undefined1 *)&g_93f0,param_2);
  return 0;
}


// ===== FUN_0000_77af @ 0000:77af

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_77af(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x77b5;
  FUN_0000_0582(param_1 + 0x708,0x9576);
  if (*(char *)(param_1 * 6 + -0x7b59) == '\0') {
    uVar1 = (uint)(*(char *)((uint)*(byte *)(param_1 * 6 + -0x7b5a) * 0x26 + -0x7b18) !=
                  g_91c7);
    if ((uint)*(byte *)(param_1 * 6 + -0x7b5a) == (int)g_91c6) {
      uVar2 = 0x758;
    }
    else {
      uVar2 = 0x759;
      if (uVar1 != 0) {
        uVar2 = 0x75a;
      }
    }
    FUN_0000_0582(uVar2,(undefined1 *)&g_93f0,uVar1,uVar4);
    if ((uint)*(byte *)(param_1 * 6 + -0x7b5a) == (int)g_91c6) {
      iVar3 = 0x66a;
    }
    else if (uVar1 == 0) {
      iVar3 = *(byte *)(param_1 * 6 + -0x7b5a) + 0x6a4;
    }
    else {
      iVar3 = *(byte *)((uint)*(byte *)(param_1 * 6 + -0x7b5a) * 0x26 + -0x7b18) + 0x6d6;
    }
    FUN_0000_0582(iVar3,0x958e,uVar1,uVar4);
  }
  else {
    FUN_0000_0582(0x75b,(undefined1 *)&g_93f0);
    FUN_0000_0582(*(byte *)(param_1 * 6 + -0x7b5a) + 0x6ea,0x958e);
  }
  FUN_0000_0347((undefined1 *)&g_93f0,0x9576,0x23);
  FUN_0000_0347((undefined1 *)&g_93f0,0x958e,0x24);
  FUN_0000_74b9((undefined1 *)&g_93f0,1);
  return;
}


// ===== FUN_0000_78e8 @ 0000:78e8

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_78e8(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x78ee;
  uVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_0000_3cbb(0x8822,iVar3,uVar2,iVar3,uVar4);
    if (iVar1 != 0) {
      FUN_0000_3c88(g_91c6 * 0x26 + -0x7afc,iVar3,1);
    }
    iVar1 = FUN_0000_3cbb(g_91c6 * 0x26 + -0x7afc,iVar3,uVar2,iVar3,uVar4);
    if (iVar1 != 0) {
      FUN_0000_3c88(0x8822,iVar3,1);
    }
    iVar1 = FUN_0000_3cbb(g_91c6 * 0x26 + -0x7afc,iVar3);
    if (iVar1 != 0) {
      FUN_0000_77af(iVar3);
      uVar2 = 1;
    }
    iVar1 = random(3);
    if ((iVar1 == 0) && (iVar1 = FUN_0000_74f5(0xffff,1,1), iVar1 == 0)) {
      uVar2 = 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xb);
  return uVar2;
}


// ===== FUN_0000_79aa @ 0000:79aa

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_79aa(int param_1)

{
  FUN_0000_3f5b(1,0x79b0);
  if (param_1 != 0) {
    FUN_0000_63fb(0x605,1,1,0x55);
  }
  g_0e36 = (uint)g_91c2;
  g_8452 = 1;
  g_845a = 0;
  g_95a6 = 0;
  g_830a = 10;
  g_905e = 0x12;
  return;
}


// ===== FUN_0000_79f8 @ 0000:79f8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_79f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  int local_8;
  int local_4;
  
  local_4 = FUN_0000_732e(param_1,0);
  local_8 = 0;
  while ((local_8 < g_69c8 && (local_4 == -1))) {
    local_4 = FUN_0000_732e(local_8,0);
    param_1 = local_8;
    local_8 = local_8 + 1;
  }
  if (local_4 == -1) {
    local_8 = 0;
    while ((local_8 < g_69c8 && (local_4 == -1))) {
      local_4 = FUN_0000_732e(local_8,1);
      param_1 = local_8;
      local_8 = local_8 + 1;
    }
  }
  if (local_4 == -1) {
    local_4 = 0;
    local_8 = 0;
    param_1 = 0;
    while (iVar1 = FUN_0000_a4de(*(undefined2 *)(local_8 * 0x78 + local_4 * 0xc + 0x5c34),param_1),
          iVar1 != 0) {
      local_4 = local_4 + 1;
      if (local_4 == 10) {
        local_4 = 0;
        local_8 = local_8 + 1;
      }
    }
  }
  FUN_0000_7219(param_1,param_2,
                param_1 * 0x248 + (local_4 / 0x100) * 0x78 + (local_4 % 0x100) * 0xc + 0x5c34,0xfffe
                ,1);
  iVar1 = FUN_0000_a4de(param_2);
  if (iVar1 != 0) {
    FUN_0000_a4fb(0x15,(int)g_91c6,param_2 + -400);
  }
  FUN_0000_0582(0x60b,(undefined1 *)&g_95a8);
  FUN_0000_0347((undefined1 *)&g_95a8,param_1 * 0x248 + 0x5bf4,0x5e);
  if (param_3 == 1) {
    FUN_0000_6352((undefined1 *)&g_95a8,1,1,1);
  }
  else if (param_3 == 2) {
    FUN_0000_0582(0x5e5,(undefined1 *)&g_91cc + g_93d4 * 0x80);
    sVar2 = strlen((char *)&g_95a8);
    iVar1 = g_93d4 * 0x80;
    ((undefined1 *)&g_91cc)[(0x1e - (int)sVar2) / 2 + iVar1] = 0;
    FUN_0000_4374((undefined1 *)&g_91cc + iVar1,(undefined1 *)&g_95a8);
    ((undefined2 *)&g_93cc)[g_93d4] = 0;
    FUN_0000_5e5c();
    FUN_0000_0827(0);
  }
  return;
}


// ===== FUN_0000_7bd5 @ 0000:7bd5

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x00007ffd) */
/* WARNING: Removing unreachable block (ram,0x00008022) */

undefined2 __cdecl16near FUN_0000_7bd5(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  char *pcVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  size_t sVar14;
  long lVar15;
  int local_3c;
  uint local_38;
  int local_36;
  int local_32;
  int local_2e;
  undefined1 local_28;
  byte local_26 [32];
  undefined2 local_6;
  int local_4;
  undefined2 uStack_2;
  
  iVar8 = param_1;
  uStack_2 = 0x7bdb;
  local_6 = *(undefined2 *)(param_2 * 2 + -0x6e88);
  FUN_0000_0683(6,local_26,local_6,0);
  lVar5 = CONCAT22(g_91b8,g_91b6);
  local_4 = 0;
  do {
    g_91b8 = (int)((ulong)lVar5 >> 0x10);
    g_91b6 = (uint)lVar5;
    if (7 < local_4) {
      return 0;
    }
    bVar13 = false;
    iVar6 = local_4 * 4;
    iVar9 = *(int *)(local_26 + iVar6);
    bVar4 = local_26[iVar6 + 2];
    uVar12 = (uint)bVar4;
    switch(local_26[iVar6 + 3]) {
    case 0:
      return 0;
    case 1:
      if (g_93ee != 0) {
        FUN_0000_7417();
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      g_91b8 = (int)((ulong)lVar5 >> 0x10);
      g_91b6 = (uint)lVar5;
      FUN_0000_e78f(iVar9,uVar12);
      if (g_93ee != 0) {
        FUN_0000_7482();
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 2:
      if (0 < iVar9) {
        local_28 = (undefined1)iVar9;
        g_91c2 = local_28;
      }
      FUN_0000_79aa(1);
      return 1;
    case 3:
      if (uVar12 == 0) {
        FUN_0000_63fb(0x606,1,0,0x55);
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      g_91b8 = (int)((ulong)lVar5 >> 0x10);
      g_91b6 = (uint)lVar5;
      g_95a6 = 1;
      g_830a = 5;
      g_905e = 0x12;
      return 1;
    case 5:
      FUN_0000_61e5(uVar12,1);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 6:
      if (g_93ee != 0) {
        FUN_0000_7417();
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      g_91b8 = (int)((ulong)lVar5 >> 0x10);
      g_91b6 = (uint)lVar5;
      iVar6 = FUN_0000_fada(iVar8,iVar9,uVar12);
      if (g_93ee != 0) {
        FUN_0000_7482();
      }
      if (iVar6 < 2) {
        FUN_0000_0582(iVar9 + 1,(undefined1 *)&g_95a8);
        sVar14 = strlen((char *)&g_95a8);
        if (0 < (int)sVar14) {
          FUN_0000_74b9((undefined1 *)&g_95a8,1);
        }
      }
      else {
        iVar9 = FUN_0000_7bd5(iVar8,iVar6);
        if (iVar9 == 1) {
          return 1;
        }
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 7:
      while( true ) {
        g_91b8 = (int)((ulong)lVar5 >> 0x10);
        g_91b6 = (uint)lVar5;
        iVar9 = FUN_0000_0b36();
        lVar5 = CONCAT22(g_91b8,g_91b6);
        if (iVar9 != 0) break;
        FUN_0000_5f97();
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      break;
    case 8:
      if (g_830c == g_8f3c) {
        g_8f42 = g_8f36;
        g_8f40 = g_8f34;
        g_8f3e = g_8f32;
        g_8f46 = g_8f3a;
        g_8f44 = g_8f38;
        g_82ee = g_8f30;
        g_8d12 = (uint)*(byte *)(g_0e12 + g_8f32 + 0xb40);
        g_830a = 5;
        g_905e = 0x12;
        return 1;
      }
      break;
    case 9:
      FUN_0000_79f8(iVar8,iVar9,uVar12);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 10:
      local_3c = -1;
      param_1 = 0;
      while( true ) {
        g_91b8 = (int)((ulong)lVar5 >> 0x10);
        g_91b6 = (uint)lVar5;
        if ((g_69c8 <= param_1) || (local_3c != -1)) break;
        local_3c = FUN_0000_73b9(param_1,iVar9);
        if (local_3c != -1) {
          iVar6 = FUN_0000_a4de(iVar9);
          if (iVar6 != 0) {
            FUN_0000_a4fb((int)g_91c6,0x15,iVar9 + -400);
          }
          FUN_0000_1a2f(param_1,local_3c / 0x100,local_3c % 0x100);
        }
        lVar5 = CONCAT22(g_91b8,g_91b6);
        param_1 = param_1 + 1;
      }
      break;
    case 0xb:
      iVar6 = (int)((ulong)((long)iVar9 * (long)(int)uVar12) >> 0x10);
      uVar10 = (uint)((long)iVar9 * (long)(int)uVar12);
      puVar1 = (uint *)(iVar8 * 0x248 + 0x5c08);
      uVar12 = *puVar1;
      *puVar1 = *puVar1 + uVar10;
      piVar2 = (int *)(iVar8 * 0x248 + 0x5c0a);
      *piVar2 = *piVar2 + iVar6 + (uint)CARRY2(uVar12,uVar10);
      bVar13 = g_91b6 < uVar10;
      g_91b6 = g_91b6 - uVar10;
      g_91b8 = (g_91b8 - iVar6) - (uint)bVar13;
      if ((g_91b8 < 1) && (g_91b8 != 0)) {
        g_91b8 = 0;
        g_91b6 = 0;
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0xc:
      lVar15 = (long)iVar9 * 10;
      if (lVar15 == 0) {
        local_2e = 0;
        while( true ) {
          g_91b8 = (int)((ulong)lVar5 >> 0x10);
          g_91b6 = (uint)lVar5;
          if (g_69c8 <= local_2e) break;
          if (uVar12 == 0) {
            *(undefined2 *)(local_2e * 0x248 + 0x5c0a) = 0;
            *(undefined2 *)(local_2e * 0x248 + 0x5c08) = 0;
          }
          else {
            lVar15 = __ldiv(CONCAT22(*(undefined2 *)(local_2e * 0x248 + 0x5c0a),
                                     *(undefined2 *)(local_2e * 0x248 + 0x5c08)),(long)(int)uVar12);
            puVar1 = (uint *)(local_2e * 0x248 + 0x5c08);
            uVar10 = *puVar1;
            *puVar1 = *puVar1 - (uint)lVar15;
            piVar2 = (int *)(local_2e * 0x248 + 0x5c0a);
            *piVar2 = (*piVar2 - (int)((ulong)lVar15 >> 0x10)) - (uint)(uVar10 < (uint)lVar15);
          }
          lVar5 = CONCAT22(g_91b8,g_91b6);
          local_2e = local_2e + 1;
        }
      }
      g_91b8 = (int)((ulong)lVar5 >> 0x10);
      g_91b6 = (uint)lVar5;
      local_38 = (uint)lVar15;
      if (CONCAT22(*(undefined2 *)(iVar8 * 0x248 + 0x5c0a),*(undefined2 *)(iVar8 * 0x248 + 0x5c08))
          < lVar15) {
        FUN_0000_d537(iVar8);
        lVar5 = CONCAT22(g_91b8,g_91b6);
        if ((CONCAT22(*(undefined2 *)(iVar8 * 0x248 + 0x5c0a),
                      *(undefined2 *)(iVar8 * 0x248 + 0x5c08)) < lVar15) &&
           (lVar5 = CONCAT22(g_91b8,g_91b6), uVar12 != 0)) {
          iVar8 = FUN_0000_7bd5(iVar8,uVar12);
          if (iVar8 == 1) {
            return 1;
          }
          return 0;
        }
      }
      g_91b8 = (int)((ulong)lVar5 >> 0x10);
      g_91b6 = (uint)lVar5;
      local_36 = (int)((ulong)lVar15 >> 0x10);
      puVar1 = (uint *)(iVar8 * 0x248 + 0x5c08);
      uVar12 = *puVar1;
      *puVar1 = *puVar1 - local_38;
      piVar2 = (int *)(iVar8 * 0x248 + 0x5c0a);
      *piVar2 = (*piVar2 - local_36) - (uint)(uVar12 < local_38);
      lVar5 = lVar15 + CONCAT22(g_91b8,g_91b6);
      break;
    case 0xd:
      local_2e = 0;
      do {
        g_91b8 = (int)((ulong)lVar5 >> 0x10);
        g_91b6 = (uint)lVar5;
        iVar9 = random(3);
        if (((iVar9 == 0) && (iVar9 = iVar8 * 0x248 + local_2e * 0xc, 0 < *(int *)(iVar9 + 0x5cac)))
           && ((*(byte *)(iVar9 + 0x5cb3) & 0x40) == 0)) {
          FUN_0000_1a2f(iVar8,1,local_2e);
          iVar9 = random(3);
          if (iVar9 == 0) {
            local_2e = 10;
          }
        }
        lVar5 = CONCAT22(g_91b8,g_91b6);
        local_2e = local_2e + 1;
      } while (local_2e < 10);
      break;
    case 0xe:
      if ((0 < iVar9) && (iVar9 < 0x7f)) {
        FUN_0000_3c88(g_830c * 0x10 + -0x72ec,iVar9,uVar12);
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      break;
    case 0xf:
      if ((0 < iVar9) && (iVar9 < 0x7f)) {
        FUN_0000_3c88(g_830c * 0x10 + -0x72ec,iVar9,uVar12);
        FUN_0000_3c88(g_830c * 0x10 + 0x5642,iVar9,uVar12);
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      break;
    case 0x10:
      if ((0 < iVar9) && (iVar9 < 0xf)) {
        FUN_0000_3c88(0x95f8,iVar9,uVar12);
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      break;
    case 0x11:
      if ((0 < iVar9) && (iVar9 < 0xf)) {
        FUN_0000_3c88(0x95f8,iVar9,uVar12);
        FUN_0000_3c88(g_9136 * 2 + 0x584e,iVar9,uVar12);
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      break;
    case 0x12:
      iVar9 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,iVar9);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      if (iVar9 == 1) {
        return 0;
      }
      break;
    case 0x13:
      iVar9 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,iVar9);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      if (iVar9 == 0) {
        return 0;
      }
      break;
    case 0x14:
      iVar9 = FUN_0000_3cbb(0x95f8,iVar9);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      if (iVar9 == 1) {
        return 0;
      }
      break;
    case 0x15:
      iVar9 = FUN_0000_3cbb(0x95f8,iVar9);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      if (iVar9 == 0) {
        return 0;
      }
      break;
    case 0x16:
    case 0x17:
      if (uVar12 == 0) {
        local_3c = FUN_0000_73b9(iVar8,iVar9);
        lVar5 = CONCAT22(g_91b8,g_91b6);
      }
      else {
        local_3c = -1;
        local_2e = 0;
        while( true ) {
          g_91b8 = (int)((ulong)lVar5 >> 0x10);
          g_91b6 = (uint)lVar5;
          if ((g_69c8 <= local_2e) || (local_3c != -1)) break;
          local_3c = FUN_0000_73b9(local_2e,iVar9);
          lVar5 = CONCAT22(g_91b8,g_91b6);
          local_2e = local_2e + 1;
        }
      }
      g_91b8 = (int)((ulong)lVar5 >> 0x10);
      g_91b6 = (uint)lVar5;
      if (((local_26[local_4 * 4 + 3] == 0x16) && (local_3c == -1)) ||
         ((local_26[local_4 * 4 + 3] == 0x17 && (local_3c != -1)))) {
        return 0;
      }
      break;
    case 0x18:
      iVar6 = random(100);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      if (iVar9 < iVar6) {
        return 0;
      }
      break;
    case 0x19:
      iVar9 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,iVar9);
      if ((iVar9 == 0) && (iVar9 = FUN_0000_7bd5(iVar8,uVar12), iVar9 == 1)) {
        return 1;
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x1a:
      iVar9 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,iVar9);
      if ((iVar9 == 1) && (iVar9 = FUN_0000_7bd5(iVar8,uVar12), iVar9 == 1)) {
        return 1;
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x1b:
      iVar9 = FUN_0000_3cbb(0x95f8,iVar9);
      if ((iVar9 == 0) && (iVar9 = FUN_0000_7bd5(iVar8,uVar12), iVar9 == 1)) {
        return 1;
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x1c:
      iVar9 = FUN_0000_3cbb(0x95f8,iVar9);
      if ((iVar9 == 1) && (iVar9 = FUN_0000_7bd5(iVar8,uVar12), iVar9 == 1)) {
        return 1;
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x1d:
      iVar6 = random(100);
      if ((iVar6 < iVar9) && (iVar9 = FUN_0000_7bd5(iVar8,uVar12), iVar9 == 1)) {
        return 1;
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x1e:
      iVar9 = iVar9 * 0x26;
      *(undefined1 *)(iVar9 + -0x7b00) = *(undefined1 *)(iVar9 + -0x7aff);
      *(undefined1 *)(iVar9 + -0x7b16) = 0;
      *(byte *)(iVar9 + -0x7b14) = bVar4;
      *(byte *)(iVar9 + -0x7b15) = bVar4;
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x1f:
      if (iVar9 < 0) {
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        local_3c = random(iVar9);
        local_3c = -local_3c;
      }
      else {
        local_3c = random(iVar9);
      }
      iVar9 = clamp(*(char *)(g_91c7 + 0x89de) + local_3c,uVar12 - 100,100);
      *(undefined1 *)(g_91c7 + 0x89de) = (char)iVar9;
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x20:
      local_2e = 0;
      while( true ) {
        g_91b8 = (int)((ulong)lVar5 >> 0x10);
        g_91b6 = (uint)lVar5;
        if (g_69c8 <= local_2e) break;
        local_3c = iVar9 + -1;
        if (7 < local_3c) {
          local_3c = random(8);
          lVar5 = CONCAT22(g_91b8,g_91b6);
        }
        g_91b8 = (int)((ulong)lVar5 >> 0x10);
        g_91b6 = (uint)lVar5;
        iVar6 = local_2e * 0x248 + local_3c;
        if (*(byte *)(iVar6 + 0x5d64) < 0x13) {
          pcVar3 = (char *)(iVar6 + 0x5d64);
          *pcVar3 = *pcVar3 + '\x01';
          FUN_0000_0582(0x1397,(undefined1 *)&g_95a8);
          FUN_0000_0582(local_3c + 0x13ba,(undefined1 *)&g_95fa);
          FUN_0000_0347((undefined1 *)&g_95a8,local_2e * 0x248 + 0x5bf4,0x5e);
          FUN_0000_0347((undefined1 *)&g_95a8,(undefined1 *)&g_95fa,0x24);
          FUN_0000_6352((undefined1 *)&g_95a8,1,1,0x55);
          lVar5 = CONCAT22(g_91b8,g_91b6);
        }
        local_2e = local_2e + 1;
      }
      break;
    case 0x21:
      uVar10 = uVar12 / 0x10;
      uVar12 = uVar12 % 0x10;
      ((undefined2 *)&g_843a)[uVar12 + uVar10 * 3] =
           ((undefined2 *)&g_843a)[iVar9 % 0x10 + (iVar9 / 0x10) * 3];
      ovl_main(((undefined2 *)&g_843a)[uVar12 + uVar10 * 3],uVar10,uVar12,0xffff);
      ((undefined2 *)&g_843a)[iVar9 % 0x10 + (iVar9 / 0x10) * 3] = 0;
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x22:
      iVar9 = FUN_0000_7bd5(iVar8,uVar12);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      if (iVar9 == 1) {
        return 1;
      }
      break;
    case 0x23:
      FUN_0000_c475(iVar9);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x24:
      bVar13 = true;
    case 4:
      iVar6 = iVar9 / 0x100 + 0xf;
      iVar7 = (iVar9 % 0x100) / 0x10;
      iVar11 = (iVar9 % 0x100) % 0x10;
      if (uVar12 == 0) {
        if (bVar13) {
          ((undefined2 *)&g_93dc)[iVar11 + iVar7 * 3] = 1;
          FUN_0000_6434(1,0);
          lVar5 = CONCAT22(g_91b8,g_91b6);
        }
        g_91b8 = (int)((ulong)lVar5 >> 0x10);
        g_91b6 = (uint)lVar5;
        ((undefined2 *)&g_843a)[iVar11 + iVar7 * 3] = 0;
        FUN_0000_60e6();
      }
      else {
        if (((undefined1 *)&g_5b57)[iVar9 / 0x100] != -1) {
          FUN_0000_3f5b(1);
          FUN_0000_1171(iVar6);
          lVar5 = CONCAT22(g_91b8,g_91b6);
        }
        g_91b8 = (int)((ulong)lVar5 >> 0x10);
        g_91b6 = (uint)lVar5;
        FUN_0000_2663(uVar12,iVar6);
        ((undefined2 *)&g_843a)[iVar11 + iVar7 * 3] = iVar6;
        ovl_main(iVar6,iVar7,iVar11,0xffff);
        if (bVar13) {
          ((undefined2 *)&g_93dc)[iVar11 + iVar7 * 3] = 1;
          FUN_0000_6434(0,0);
        }
        FUN_0000_60e6();
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x25:
      if (g_91c6 != -1) {
        local_3c = 0;
        do {
          g_91b8 = (int)((ulong)lVar5 >> 0x10);
          g_91b6 = (uint)lVar5;
          iVar9 = FUN_0000_3cbb(g_91c6 * 0x26 + -0x7afe,local_3c);
          if (iVar9 != 0) {
            FUN_0000_79f8(iVar8,local_3c + 400,uVar12);
          }
          lVar5 = CONCAT22(g_91b8,g_91b6);
          local_3c = local_3c + 1;
        } while (local_3c < 0xb);
      }
      break;
    case 0x26:
      iVar9 = FUN_0000_1acc(iVar8);
      if ((iVar9 == 0) && (iVar9 = FUN_0000_7bd5(iVar8,uVar12), iVar9 == 1)) {
        return 1;
      }
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x27:
      return 1;
    case 0x28:
      g_8f46 = 0x7b;
      g_8f44 = 0x80;
      g_8f42 = 3;
      g_8f40 = 0;
      g_8f3e = 2;
      g_82ee = 0;
      g_830c = 0x13;
      g_830a = 6;
      g_905e = 0x12;
      return 1;
    case 0x29:
      if (*(char *)(g_91c7 + 0x89de) < iVar9) {
        iVar9 = FUN_0000_7bd5(iVar8,uVar12);
        lVar5 = CONCAT22(g_91b8,g_91b6);
        if (iVar9 == 1) {
          return 1;
        }
      }
      break;
    case 0x2a:
      local_3c = -1;
      local_32 = 0;
      while( true ) {
        g_91b8 = (int)((ulong)lVar5 >> 0x10);
        g_91b6 = (uint)lVar5;
        if ((g_69c8 <= local_32) || (local_3c != -1)) break;
        local_3c = FUN_0000_73b9(local_32,uVar12);
        if (local_3c != -1) {
          FUN_0000_1a2f(local_32,local_3c / 0x100,local_3c % 0x100);
          FUN_0000_7219(local_32,iVar9,
                        local_32 * 0x248 + (local_3c / 0x100) * 0x78 + (local_3c % 0x100) * 0xc +
                        0x5c34,0xffff,1);
          iVar6 = FUN_0000_a4de(iVar9);
          if (iVar6 != 0) {
            FUN_0000_a4fb(0x15,(int)g_91c6,iVar9 + -400);
          }
        }
        lVar5 = CONCAT22(g_91b8,g_91b6);
        local_32 = local_32 + 1;
      }
      break;
    case 0x2b:
      ovl_main(iVar9 / 0x100 + 0xf,(iVar9 % 0x100) / 0x10,(iVar9 % 0x100) % 0x10,uVar12);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x2c:
      g_9134 = uVar12;
      break;
    case 0x2d:
      FUN_0000_74f5(iVar9,uVar12,0);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x2e:
      *(int *)(uVar12 * 2 + -0x6e88) = iVar9;
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x2f:
      local_4 = iVar9 + -1;
      break;
    case 0x30:
      FUN_0000_3c88(iVar9 * 2 + 0x584e,uVar12,1);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      break;
    case 0x31:
      uVar10 = FUN_0000_3cbb(0x5842,iVar9);
      lVar5 = CONCAT22(g_91b8,g_91b6);
      if (uVar10 == uVar12) {
        return 0;
      }
      if ((iVar9 == 0xc) && (g_86c8 == '\0')) {
        return 0;
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_87ba @ 0000:87ba

/* WARNING: Function: __enter replaced with injection: enter_helper */

long __cdecl16near
FUN_0000_87ba(undefined2 param_1,char param_2,uint param_3,byte param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  
  if (param_2 == '\x02') {
    uVar6 = (int)param_3 >> 0xf;
    iVar5 = 8;
    uVar1 = param_3;
    do {
      bVar7 = (int)uVar1 < 0;
      uVar1 = uVar1 * 2;
      uVar6 = uVar6 << 1 | (uint)bVar7;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar2 = uVar1 + param_4;
    bVar7 = CARRY2(g_964a,uVar2);
    g_964a = g_964a + uVar2;
    g_964c = g_964c + uVar6 + CARRY2(uVar1,(uint)param_4) + (uint)bVar7;
  }
  iVar5 = 0;
  do {
    uVar1 = (uint)((ulong)((long)iVar5 * 6) >> 0x10);
    iVar3 = (int)((long)iVar5 * 6);
    if (*(char *)(iVar3 + -0x6eb4) == param_2) {
      if (param_2 == '\x02') {
        uVar6 = *(uint *)(iVar3 + -0x6eb8);
        uVar1 = (int)uVar6 >> 0xf;
        iVar3 = 8;
        do {
          bVar7 = (int)uVar6 < 0;
          uVar6 = uVar6 * 2;
          uVar1 = uVar1 << 1 | (uint)bVar7;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        uVar2 = (uint)*(byte *)(iVar5 * 6 + -0x6eb6);
        uVar4 = uVar6 + uVar2;
        uVar1 = uVar1 + CARRY2(uVar6,uVar2);
        if (((int)uVar1 <= (int)g_964c) &&
           ((uVar1 != g_964c || (uVar4 <= g_964a)))) {
          g_964c = 0;
          g_964a = 0;
          lVar8 = FUN_0000_7bd5(param_1,*(undefined1 *)(iVar5 * 6 + -0x6eb3),uVar4,uVar1,iVar5,
                                0x87c0);
          return lVar8;
        }
      }
      else {
        if ((param_2 == '\x01') && (*(int *)(iVar5 * 6 + -0x6eb8) == 0)) {
          param_3 = 0;
        }
        uVar1 = (uint)((ulong)((long)iVar5 * 6) >> 0x10);
        iVar3 = (int)((long)iVar5 * 6);
        if ((((*(uint *)(iVar3 + -0x6eb8) == param_3) || (param_3 == 0)) &&
            ((*(byte *)(iVar3 + -0x6eb6) == param_4 || (param_4 == 0)))) &&
           ((*(char *)(iVar3 + -0x6eb5) == param_5 || (param_5 == '\0')))) {
          if (param_2 == '\x04') {
            FUN_0000_9800();
          }
          lVar8 = FUN_0000_7bd5(param_1,*(undefined1 *)(iVar5 * 6 + -0x6eb3));
          return lVar8;
        }
      }
    }
    iVar5 = iVar5 + 1;
    if (7 < iVar5) {
      return (ulong)uVar1 << 0x10;
    }
  } while( true );
}


// ===== FUN_0000_8908 @ 0000:8908

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8908(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  param_2 = param_1 * 0x248 + param_2;
  param_3 = (uint)*(byte *)(param_2 + 0x5d5a) - param_3;
  uVar1 = (undefined1)param_3;
  if (param_3 < 0) {
    uVar1 = 0;
  }
  *(undefined1 *)(param_2 + 0x5d5a) = uVar1;
  if (param_4 != 0) {
    FUN_0000_1b81(param_1,1,param_3,0x890e);
  }
  return;
}


// ===== FUN_0000_8947 @ 0000:8947

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8947(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  if (param_2 == 0x3c) {
    iVar1 = clamp((int)(*(int *)(param_1 * 0x248 + 0x5c18) - (uint)g_91c5) / 2 + param_3,1,
                  param_3);
    if (((g_91cb & 4) == 0) && (iVar2 = random(iVar1 + 1), iVar2 != 0)) {
      FUN_0000_63fb(0x607,1,0,0x41);
      puVar3 = (undefined2 *)FUN_0000_2131(iVar1 << 1,6,iVar1 << 1);
      iVar1 = FUN_0000_2105(*puVar3,puVar3[1]);
      g_964e = g_964e + iVar1;
    }
    else {
      FUN_0000_63fb(0x608,1,0,0x41);
    }
  }
  else if (param_2 == 0x44) {
    if ((((g_91cb & 8) != 0) || (g_91a8 == 0)) ||
       (iVar1 = random(*(int *)(param_1 * 0x248 + 0x5c18) + param_3 * 3),
       iVar1 + param_3 < (int)(uint)g_91c5)) {
      FUN_0000_0582(0x609,(undefined1 *)&g_95fa);
      FUN_0000_6352((undefined1 *)&g_95fa,1,0,0x41);
      FUN_0000_61e5(0x48,0);
      return;
    }
    iVar1 = random(2);
    if ((iVar1 != 0) && (iVar1 = FUN_0000_74f5(0xffff,1,1), iVar1 == 0)) {
      return;
    }
    FUN_0000_dcb9((undefined1 *)&g_95a8,1);
    FUN_0000_0582(0x60a,(undefined1 *)&g_95fa);
    FUN_0000_0347((undefined1 *)&g_95fa,(undefined1 *)&g_95a8,0x5e);
    FUN_0000_74b9((undefined1 *)&g_95fa,1);
  }
  return;
}


// ===== FUN_0000_8add @ 0000:8add

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8add(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = 0x8ae3;
  FUN_0000_5bbb(0);
  FUN_0000_60fd();
  iVar2 = FUN_0000_c8b3(param_1,0x7ea,1,1);
  if (iVar2 == 0) {
    iVar2 = g_904e / 0x100;
    iVar5 = g_904e % 0x100;
    if ((*(char *)(iVar5 * 6 + 0x624) == '\x01') &&
       (g_9650 = FUN_0000_1ef8(iVar2,iVar5,uVar6), g_9650 == -1)) {
      iVar5 = -1;
    }
    if (-1 < iVar5) {
      piVar1 = (int *)(param_1 * 0x248 + (uint)*(byte *)(iVar5 * 6 + 0x620) * 4 + 0x5c1c);
      *piVar1 = *piVar1 - (uint)*(byte *)(iVar5 * 6 + 0x622) * iVar2;
      FUN_0000_8947(param_1,iVar5,iVar2,g_9650);
      iVar3 = random(iVar2);
      iVar4 = param_1 * 0x248;
      *(int *)(iVar4 + 0x5c10) =
           *(int *)(iVar4 + 0x5c10) - (iVar3 + (uint)*(byte *)(iVar5 * 6 + 0x621) + iVar2);
      if (*(int *)(iVar4 + 0x5c10) < 0) {
        *(undefined2 *)(iVar4 + 0x5c10) = 0;
        iVar2 = random(6);
        *(char *)(param_1 * 0x248 + 0x5d5c) = (char)iVar2 + '\x06';
      }
      FUN_0000_1b81(param_1,1);
    }
  }
  return;
}


// ===== FUN_0000_8be1 @ 0000:8be1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8be1(undefined2 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char local_16 [20];
  undefined2 uStack_2;
  
  uStack_2 = 0x8be7;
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


// ===== FUN_0000_8cde @ 0000:8cde

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8cde(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x8ce4;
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
    if (((undefined2 *)&g_9652)[param_5 + iVar2] != 0) {
      FUN_0000_3877(99,4);
    }
    FUN_0000_3850(param_1 + 0xf,iVar2 * 0xe + param_2 + 1,uVar1,iVar2,uVar3);
    FUN_0000_3877(*(undefined1 *)((undefined2 *)&g_967a + param_5 + iVar2),4);
    FUN_0000_d597((param_5 + iVar2) * 0x16 + -0x695e,param_1 + 0x1d,iVar2 * 0xe + param_2 + 2,uVar1)
    ;
    if (0 < (int)((undefined2 *)&g_985a)[param_5 + iVar2]) {
      FUN_0000_3850(param_1 + 0x47,iVar2 * 0xe + param_2 + 8);
      if (param_5 + iVar2 != param_6) {
        uVar1 = 2;
      }
      FUN_0000_386a(uVar1,0);
      FUN_0000_032e(((undefined2 *)&g_985a)[param_5 + iVar2],3,0);
    }
  }
  return;
}


// ===== FUN_0000_8e40 @ 0000:8e40

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8e40(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6,
             undefined2 param_7)

{
  FUN_0000_0ddf(param_1,param_2,param_3 * 6 + param_1 + 2,param_4 * 6 + param_2,0x8e46);
  FUN_0000_8cde(param_1,param_2,param_3,param_7,param_5,param_6);
  return;
}


// ===== FUN_0000_8e81 @ 0000:8e81

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_8e81(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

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
  
  uStack_2 = 0x8e87;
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
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90d0);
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
  FUN_0000_8e40(local_6 + 0x5d,local_8 + 6,0xf,7,0,0xffff,local_24);
  local_12 = 0;
  FUN_0000_101f(local_6 + 0xc1,local_8 + 6,8,7,0);
  FUN_0000_0aed(0,local_6 + 0xc1,local_8 + local_12 + 0xe,local_6 + 0xc9,local_8 + local_12 + 0x12,0
                ,0);
  FUN_0000_0aed(1,local_6 + 0xc1,local_8 + 6,local_6 + 0xc9,local_8 + 0xc,9,0);
  FUN_0000_0aed(2,local_6 + 0xc1,local_8 + 0x2a,local_6 + 0xc9,local_8 + 0x30,0xb,0);
  FUN_0000_0aed(3,local_6 + 8,local_8 + 7,local_6 + 0x50,local_8 + 0xf,0,0);
  FUN_0000_0aed(4,local_6 + 8,local_8 + 0x17,local_6 + 0x50,local_8 + 0x1f,0xd,0);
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
      local_22 = FUN_0000_c879(local_22,local_18,local_20);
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
          FUN_0000_8e40(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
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
        FUN_0000_8e40(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
        FUN_0000_101f(local_6 + 0xc1,local_8 + 6,8,7,local_12);
        FUN_0000_0aed(0,local_6 + 0xc1,local_8 + local_12 + 0xe,local_6 + 0xc9,
                      local_8 + local_12 + 0x12,0,0);
        FUN_0000_3921(local_6 + 0x5d,local_8 + 6,local_6 + 0xc9,local_8 + 0x30);
        break;
      case 3:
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
        FUN_0000_8e40(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
        FUN_0000_3921(local_6 + 0x5d,local_8 + 6,local_6 + 0xb9,local_8 + 0x30);
      }
    }
  } while (local_1c != 0);
  FUN_0000_14a0(uVar1,1);
  g_904e = local_22;
  return g_9050;
}


// ===== FUN_0000_955b @ 0000:955b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_955b(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 local_56 [80];
  undefined2 local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9561;
  for (local_4 = 0; local_4 < param_5; local_4 = local_4 + 1) {
    FUN_0000_3850(param_2 + 2,local_4 * 0xe + param_3 + 1);
    FUN_0000_386a(0x9b,0xc3);
    iVar1 = param_1 * 0x248;
    iVar3 = param_6 + local_4;
    if ((((*(char *)(iVar1 + 0x5e2b) == '\0') &&
         ((char)((undefined1 *)&g_9918)[iVar3] < '\x05')) ||
        ((*(char *)(iVar1 + 0x5e2b) == '\x03' && (((undefined1 *)&g_9918)[iVar3] == '\x05')))
        ) || ((((*(uint *)((undefined1 *)&g_98fa + iVar3) >>
                 (*(byte *)(iVar1 + 0x5e2c) & 0x1f) & 1) != 0 &&
               ((*(uint *)(iVar3 * 2 + -0x6742) >> (*(byte *)(iVar1 + 0x5e2b) & 0x1f) & 1) != 0)) &&
              ((*(uint *)(iVar3 * 2 + -0x677e) >> (*(byte *)(iVar1 + 0x5e2d) & 0x1f) & 1) != 0)))) {
      FUN_0000_0582((byte)((undefined1 *)&g_9918)[param_6 + local_4] + 0x60e,local_56);
    }
    else {
      FUN_0000_0582(0x61f,local_56);
    }
    FUN_0000_3895(local_56,0);
    FUN_0000_3850(param_2 + 2,local_4 * 0xe + param_3 + 7);
    FUN_0000_386a(1,0xc3);
    FUN_0000_02da(((undefined2 *)&g_9936)[(param_6 + local_4) * 2],
                  ((undefined2 *)&g_9938)[(param_6 + local_4) * 2],8,0);
    FUN_0000_386a(0x1b,0xc3);
    FUN_0000_3895(0x99ae,0);
    if (param_6 + local_4 == param_7) {
      FUN_0000_3948(param_2 + 0x53,local_4 * 0xe + param_3 + 1,param_4 * 6 + param_2 + 2,
                    local_4 * 0xe + param_3 + 0xd,1);
      local_6 = 0;
    }
    else {
      local_6 = 0xb4;
    }
    FUN_0000_3850(param_2 + 0x46,local_4 * 0xe + param_3 + 1);
    FUN_0000_3877(((undefined1 *)&g_99b8)[param_6 + local_4],4);
    FUN_0000_d597((param_6 + local_4) * 0x16 + -0x662a,param_2 + 0x54,local_4 * 0xe + param_3 + 2,
                  local_6);
    if (*(char *)((byte)((undefined1 *)&g_9918)[param_6 + local_4] + 0x60e) == '\x01') {
      FUN_0000_3850(param_2 + 0x7e,local_4 * 0xe + param_3 + 8);
      if (param_6 + local_4 == param_7) {
        uVar2 = local_6;
      }
      else {
        uVar2 = 2;
      }
      FUN_0000_386a(uVar2,0);
      FUN_0000_032e(((undefined2 *)&g_9c6a)[param_6 + local_4],3,0);
    }
  }
  return;
}


// ===== FUN_0000_97bc @ 0000:97bc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_97bc(undefined2 param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6,
             undefined2 param_7,undefined2 param_8)

{
  FUN_0000_0ddf(param_2,param_3,param_4 * 6 + param_2 + 2,param_5 * 6 + param_3,0x97c2);
  FUN_0000_955b(param_1,param_2,param_3,param_4,param_8,param_6,param_7);
  return;
}


// ===== FUN_0000_9800 @ 0000:9800

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9800(void)

{
  FUN_0000_60e6(0x9806);
  FUN_0000_3921(0x22,0x8e,0x11d,0xc6);
  return;
}


// ===== FUN_0000_9820 @ 0000:9820

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_9820(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  size_t sVar3;
  char local_38 [20];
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
  
  uStack_2 = 0x9826;
  FUN_0000_0582(0x5e4,0x99ae);
  g_904e = 0xffff;
  g_93d8 = 0x8d;
  local_6 = 0x23;
  local_8 = 0x8f;
  local_a = 0x11c;
  local_c = 0xc5;
  local_14 = 0x16;
  local_24 = 3;
  if (param_5 < 3) {
    local_24 = param_5;
  }
  uVar1 = FUN_0000_12ca(0x22,0x8e,0x11d,0xc6,0x90d6);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c,uVar1);
  FUN_0000_386a(1,0xc2);
  iVar2 = local_8 + 6;
  sVar3 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
  FUN_0000_3850((local_6 + 0x26) - ((int)sVar3 * 6) / 2,iVar2);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_386a(0xb3,0xc2);
  FUN_0000_0222(*(undefined2 *)(param_1 * 0x248 + 0x5c08),*(undefined2 *)(param_1 * 0x248 + 0x5c0a),
                local_38);
  iVar2 = local_8 + 0xc;
  sVar3 = strlen(local_38);
  FUN_0000_3850((local_6 + 0x26) - ((int)sVar3 * 6 + 0x12) / 2,iVar2);
  FUN_0000_3895(local_38,0);
  FUN_0000_0582(param_2,local_38);
  FUN_0000_386a(0x1a,0xc2);
  FUN_0000_3895(local_38,0);
  FUN_0000_0582(param_2 + 1,local_38);
  FUN_0000_1108(local_6 + 8,local_8 + 0x17,10,1,param_3,local_38);
  FUN_0000_0582(param_2 + 2,local_38);
  FUN_0000_1108(local_6 + 8,local_8 + 0x27,10,1,param_4,local_38);
  if (param_5 < param_6 + 3) {
    param_6 = param_5 + -3;
  }
  local_18 = 0;
  if (0 < param_6) {
    local_18 = param_6;
  }
  local_22 = -1;
  g_9ca6 = -1;
  FUN_0000_97bc(param_1,local_6 + 0x4e,local_8 + 6,0x18,7,local_18,0xffff,local_24);
  local_12 = 0;
  if (3 < param_5) {
    local_12 = clamp((((local_14 * 100 + 100) / (param_5 + -3)) * local_18) / 100,0,local_14);
  }
  FUN_0000_101f(local_6 + 0xe8,local_8 + 6,8,7,local_12);
  FUN_0000_0aed(0,local_6 + 0xe8,local_8 + local_12 + 0xe,local_6 + 0xf0,local_8 + local_12 + 0x12,0
                ,0);
  FUN_0000_0aed(1,local_6 + 0xe8,local_8 + 6,local_6 + 0xf0,local_8 + 0xc,9,0);
  FUN_0000_0aed(2,local_6 + 0xe8,local_8 + 0x2a,local_6 + 0xf0,local_8 + 0x30,0xb,0);
  FUN_0000_0aed(3,local_6 + 8,local_8 + 7,local_6 + 0x44,local_8 + 0xf,0,0);
  FUN_0000_0aed(4,local_6 + 8,local_8 + 0x17,local_6 + 0x44,local_8 + 0x1f,0x42,0xd);
  FUN_0000_0aed(5,local_6 + 8,local_8 + 0x27,local_6 + 0x44,local_8 + 0x2f,0x1b,0);
  local_20 = 3;
  if (param_5 < 3) {
    local_20 = param_5;
  }
  for (local_4 = 0; local_4 < local_20; local_4 = local_4 + 1) {
    FUN_0000_0aed(local_4 + 6,local_6 + 0x4e,local_4 * 0xe + local_8 + 7,local_6 + 0xe0,
                  local_4 * 0xe + local_8 + 0x13,0,0);
  }
  FUN_0000_0aed(local_20 + 6,0xffff,0,0,0,0,0);
  FUN_0000_3921(9,0x8e,0x139,0xc6);
  local_1c = 1;
  do {
    local_1a = FUN_0000_0954(0x59fe);
    local_1a = local_1a + -1;
    FUN_0000_5f97();
    if (g_59fc != 0) {
      local_22 = FUN_0000_c879(local_22,local_18,local_20);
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
          if ((3 < param_5) &&
             (local_18 = (local_12 * 100) / ((local_14 * 100 + 100) / (param_5 + -2)),
             local_12 == local_14)) {
            local_18 = param_5 + -3;
          }
          FUN_0000_97bc(param_1,local_6 + 0x4e,local_8 + 6,0x18,7,local_18,local_22,local_24);
          FUN_0000_101f(local_6 + 0xe8,local_8 + 6,8,7,local_12);
          FUN_0000_0aed(0,local_6 + 0xe8,local_8 + local_12 + 0xe,local_6 + 0xf0,
                        local_8 + local_12 + 0x12,0,0);
          FUN_0000_3921(local_6 + 0x4e,local_8 + 6,local_6 + 0xf0,local_8 + 0x30);
        } while (local_1e != 0);
        break;
      case 1:
      case 2:
        if (local_1a == 1) {
          FUN_0000_0eff(local_6 + 0xe8,local_8 + 6,local_6 + 0xf0,local_8 + 0xc,1);
          if (0 < local_18) {
            local_18 = local_18 + -1;
          }
        }
        else {
          FUN_0000_0eff(local_6 + 0xe8,local_8 + 0x2a,local_6 + 0xf0,local_8 + 0x30,1);
          if (local_18 < param_5 + -3) {
            local_18 = local_18 + 1;
          }
        }
        if (3 < param_5) {
          local_12 = clamp((((local_14 * 100 + 100) / (param_5 + -3)) * local_18) / 100,0,local_14);
        }
        FUN_0000_97bc(param_1,local_6 + 0x4e,local_8 + 6,0x18,7,local_18,local_22,local_24);
        FUN_0000_101f(local_6 + 0xe8,local_8 + 6,8,7,local_12);
        FUN_0000_0aed(0,local_6 + 0xe8,local_8 + local_12 + 0xe,local_6 + 0xf0,
                      local_8 + local_12 + 0x12,0,0);
        FUN_0000_3921(local_6 + 0x4e,local_8 + 6,local_6 + 0xf0,local_8 + 0x30);
        break;
      case 3:
        break;
      case 4:
        if (param_3 != 0) {
          FUN_0000_0ea6(local_6 + 8,local_8 + 0x17,10,1,1);
          FUN_0000_0ea6(local_6 + 8,local_8 + 0x17,10,1,0);
          g_9050 = 1;
          local_1c = 0;
        }
        break;
      case 5:
        if (param_4 != 0) {
          FUN_0000_0ea6(local_6 + 8,local_8 + 0x27,10,1,1);
          FUN_0000_0ea6(local_6 + 8,local_8 + 0x27,10,1,0);
          g_9050 = 2;
          local_1c = 0;
        }
        break;
      default:
        local_22 = local_18 + local_1a + -6;
        g_9ca6 = local_1a + -6;
        FUN_0000_97bc(param_1,local_6 + 0x4e,local_8 + 6,0x18,7,local_18,local_22,local_24);
        FUN_0000_3921(local_6 + 0x4e,local_8 + 6,local_6 + 0xe0,local_8 + 0x30);
      }
    }
  } while (local_1c != 0);
  FUN_0000_14a0(uVar1,1);
  g_93d8 = 0x8f;
  g_904e = local_22;
  return g_9050;
}


// ===== FUN_0000_a031 @ 0000:a031

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a031(int param_1)

{
  int iVar1;
  undefined1 local_4e [57];
  byte local_15;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa037;
  g_9ca8 = 0;
  local_4 = 0;
  do {
    local_6 = 0;
    do {
      iVar1 = param_1 * 0x248 + local_4 * 0x78 + local_6 * 0xc;
      if (0 < *(int *)(iVar1 + 0x5c34)) {
        FUN_0000_0683(1,local_4e,*(undefined2 *)(iVar1 + 0x5c34),0);
        if ((*(byte *)(param_1 * 0x248 + local_4 * 0x78 + local_6 * 0xc + 0x5c3b) & 0x80) == 0) {
          FUN_0000_0582(local_15 + 6000,g_9ca8 * 0x16 + -0x695e);
        }
        else {
          FUN_0000_43ab(g_9ca8 * 0x16 + -0x695e,local_4e);
        }
        iVar1 = g_9ca8;
        ((undefined2 *)&g_967a)[g_9ca8] = (uint)local_15;
        ((undefined2 *)&g_9652)[iVar1] = local_4;
        if (*(char *)(*(byte *)(param_1 * 0x248 + local_4 * 0x78 + local_6 * 0xc + 0x5c38) + 0x60e)
            == '\x01') {
          ((undefined2 *)&g_985a)[g_9ca8] =
               (uint)*(byte *)(param_1 * 0x248 + local_4 * 0x78 + local_6 * 0xc + 0x5c3a);
        }
        else {
          ((undefined2 *)&g_985a)[g_9ca8] = 0;
        }
        ((undefined2 *)&g_9caa)[g_9ca8] = local_4 * 0x100 + local_6;
        g_9ca8 = g_9ca8 + 1;
      }
      local_6 = local_6 + 1;
    } while (local_6 < 10);
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  return;
}


// ===== FUN_0000_a1a2 @ 0000:a1a2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a1a2(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xa1a8;
  g_9ca8 = g_9ca8 + -1;
  for (; param_1 < g_9ca8; param_1 = param_1 + 1) {
    FUN_0000_43ab(param_1 * 0x16 + -0x695e,param_1 * 0x16 + -0x6948,param_1,uVar2);
    iVar1 = param_1 * 2;
    ((undefined2 *)&g_967a)[param_1] = *(undefined2 *)(iVar1 + -0x6984);
    ((undefined2 *)&g_9652)[param_1] = *(undefined2 *)(iVar1 + -0x69ac);
    ((undefined2 *)&g_985a)[param_1] = *(undefined2 *)(iVar1 + -0x67a4);
    ((undefined2 *)&g_9caa)[param_1] = *(undefined2 *)(iVar1 + -0x6354);
  }
  return;
}


// ===== FUN_0000_a202 @ 0000:a202

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a202(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_54;
  undefined1 local_4c [34];
  int local_2a;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa208;
  FUN_0000_a031(param_1);
  if (g_9ca8 == 0) {
    return;
  }
  FUN_0000_5bbb(0);
  FUN_0000_60fd();
  iVar1 = FUN_0000_8e81(0x5ea,0,1,1,g_9ca8,param_1 * 0x248 + 0x5bf4);
  local_4 = g_904e;
  if ((iVar1 == 2) || (g_904e == -1)) {
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
    return;
  }
  iVar2 = (int)((undefined2 *)&g_9caa)[g_904e] / 0x100;
  iVar3 = (int)((undefined2 *)&g_9caa)[g_904e] % 0x100;
  FUN_0000_8be1(iVar1 + 0x5ea,iVar1,0x3f,0x96,0xc,0x10);
  if ((iVar1 == 1) &&
     (FUN_0000_0683(1,local_4c,
                    *(undefined2 *)(param_1 * 0x248 + iVar2 * 0x78 + iVar3 * 0xc + 0x5c34),0),
     local_2a != 0)) {
    local_54 = local_2a % 0x100;
    if ((*(char *)(local_54 * 6 + 0x624) == '\x01') &&
       (g_9650 = FUN_0000_1ef8(), g_9650 == -1)) {
      local_54 = -1;
    }
    if (local_54 != -1) {
      FUN_0000_3921(0x36,0x8e,0x109,0xc6);
      FUN_0000_1a6e(param_1,iVar2,iVar3);
      FUN_0000_8947(param_1,local_54,local_2a / 0x100,g_9650);
    }
  }
  FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  FUN_0000_1b81(param_1,1);
  if (iVar1 == 1) {
    FUN_0000_87ba(param_1,9,*(undefined2 *)(param_1 * 0x248 + iVar2 * 0x78 + iVar3 * 0xc + 0x5c34),0
                  ,0);
  }
  return;
}


// ===== FUN_0000_a3b8 @ 0000:a3b8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a3b8(void)

{
  undefined2 uVar1;
  int iVar2;
  int local_6;
  int local_4;
  
  g_9cd2 = 0;
  local_4 = 0;
  do {
    if (0 < (int)((undefined2 *)&g_9cd4)[local_4]) {
      ((undefined2 *)&g_9cd4)[g_9cd2] = ((undefined2 *)&g_9cd4)[local_4];
      FUN_0000_43ab(g_9cd2 * 0x16 + -0x662a,local_4 * 0x16 + -0x662a);
      ((undefined2 *)&g_9c6a)[g_9cd2] = ((undefined2 *)&g_9c6a)[local_4];
      iVar2 = g_9cd2;
      uVar1 = ((undefined2 *)&g_9936)[local_4 * 2];
      ((undefined2 *)&g_9938)[g_9cd2 * 2] =
           ((undefined2 *)&g_9938)[local_4 * 2];
      ((undefined2 *)&g_9936)[iVar2 * 2] = uVar1;
      ((undefined1 *)&g_9918)[g_9cd2] = ((undefined1 *)&g_9918)[local_4];
      ((undefined1 *)&g_99b8)[g_9cd2] = ((undefined1 *)&g_99b8)[local_4];
      local_6 = 0;
      do {
        iVar2 = g_9cd2 * 2 + local_6;
        *(undefined1 *)(iVar2 + -0x677e) = *(undefined1 *)(local_4 * 2 + local_6 + -0x677e);
        *(undefined1 *)(iVar2 + -0x6742) = *(undefined1 *)(local_4 * 2 + local_6 + -0x6742);
        local_6 = local_6 + 1;
      } while (local_6 < 2);
      ((undefined1 *)&g_98fa)[g_9cd2] = ((undefined1 *)&g_98fa)[local_4];
      g_9cd2 = g_9cd2 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x1e);
  for (local_4 = g_9cd2; local_4 < 0x1e; local_4 = local_4 + 1) {
    ((undefined2 *)&g_9cd4)[local_4] = 0;
  }
  return;
}


// ===== FUN_0000_a4de @ 0000:a4de

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_a4de(int param_1)

{
  undefined2 uVar1;
  
  if ((param_1 < 400) || (0x19a < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


// ===== FUN_0000_a4fb @ 0000:a4fb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a4fb(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xa501;
  *(undefined1 *)(param_3 * 6 + -0x7b5a) = (undefined1)param_1;
  *(undefined1 *)(param_3 * 6 + -0x7b59) = 0;
  FUN_0000_3c88(param_1 * 0x26 + -0x7afe,param_3,1);
  FUN_0000_3c88(param_1 * 0x26 + -0x7af6,param_3,1);
  iVar1 = 0;
  do {
    FUN_0000_3c88(iVar1 * 0x26 + -0x7afc,param_3,0,iVar1,uVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x16);
  FUN_0000_3c88(param_1 * 0x26 + -0x7afc,param_3,1,iVar1,uVar2);
  if (param_2 != -1) {
    FUN_0000_3c88(param_2 * 0x26 + -0x7afe,param_3,0);
    FUN_0000_3c88(param_2 * 0x26 + -0x7afc,param_3,1);
  }
  return;
}


// ===== FUN_0000_a5b8 @ 0000:a5b8

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_a5b8(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  
  iVar4 = ((undefined2 *)&g_9cd4)[param_2];
  iVar6 = param_1 * 0x248;
  if ((((*(char *)(iVar6 + 0x5e2b) != '\0') ||
       ('\x04' < (char)((undefined1 *)&g_9918)[param_2])) &&
      ((*(char *)(iVar6 + 0x5e2b) != '\x03' || (((undefined1 *)&g_9918)[param_2] != '\x05')))
      ) && ((((*(uint *)((undefined1 *)&g_98fa + param_2) >>
               (*(byte *)(iVar6 + 0x5e2c) & 0x1f) & 1) == 0 ||
             ((*(uint *)(param_2 * 2 + -0x6742) >> (*(byte *)(iVar6 + 0x5e2b) & 0x1f) & 1) == 0)) ||
            ((*(uint *)(param_2 * 2 + -0x677e) >> (*(byte *)(iVar6 + 0x5e2d) & 0x1f) & 1) == 0)))) {
    FUN_0000_62d3(0x5e2,0x49,0x9b);
    return 0;
  }
  iVar6 = FUN_0000_732e(param_1,0);
  if (iVar6 == -1) {
    FUN_0000_62d3(0x5e1,0x49,0x9b);
    return 0;
  }
  iVar7 = *(int *)(param_1 * 0x248 + 0x5c0a);
  if ((iVar7 <= (int)((undefined2 *)&g_9938)[param_2 * 2]) &&
     ((iVar7 != ((undefined2 *)&g_9938)[param_2 * 2] ||
      (*(uint *)(param_1 * 0x248 + 0x5c08) < (uint)((undefined2 *)&g_9936)[param_2 * 2])))) {
    FUN_0000_62d3(0x5df,0x49,0x9b);
    return 0;
  }
  FUN_0000_62d3(0x5e3,0x49,0x9b);
  iVar7 = FUN_0000_a4de(iVar4);
  if (iVar7 != 0) {
    FUN_0000_a4fb(0x15,(int)g_91c6,iVar4 + -400);
  }
  FUN_0000_7219(param_1,iVar4,
                param_1 * 0x248 + (iVar6 / 0x100) * 0x78 + (iVar6 % 0x100) * 0xc + 0x5c34,
                ((undefined2 *)&g_9c6a)[param_2],1);
  FUN_0000_a031(param_1);
  uVar5 = ((undefined2 *)&g_9936)[param_2 * 2];
  iVar6 = ((undefined2 *)&g_9938)[param_2 * 2];
  puVar1 = (uint *)(param_1 * 0x248 + 0x5c08);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 - uVar5;
  piVar2 = (int *)(param_1 * 0x248 + 0x5c0a);
  *piVar2 = (*piVar2 - iVar6) - (uint)(uVar3 < uVar5);
  ((undefined2 *)&g_9cd4)[param_2] = 0;
  FUN_0000_a3b8();
  uVar8 = FUN_0000_87ba(param_1,4,iVar4,0,0);
  return uVar8;
}


// ===== FUN_0000_a785 @ 0000:a785

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_a785(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  FUN_0000_60fd();
  local_8 = 0;
  do {
    iVar2 = FUN_0000_9820(param_1,0x629,1,1,g_9cd2,local_8);
    iVar1 = g_904e;
    if ((iVar2 == 1) && (g_904e != -1)) {
      iVar3 = FUN_0000_a5b8(param_1,g_904e);
      if (iVar3 != 0) {
        FUN_0000_9800();
        return 1;
      }
      local_8 = iVar1 - g_9ca6;
    }
    g_93d8 = 0x8d;
    FUN_0000_60fd();
    g_93d8 = 0x8f;
  } while ((iVar2 != 2) && (0 < g_9cd2));
  FUN_0000_9800();
  return 0;
}


// ===== FUN_0000_a802 @ 0000:a802

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a802(int param_1)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_0000_3e91(param_1,0x2f);
    if (iVar1 == -1) break;
    *(undefined1 *)(param_1 + iVar1) = 0x20;
  }
  return;
}


// ===== FUN_0000_a828 @ 0000:a828

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x0000a9d6) */

undefined2 __cdecl16near FUN_0000_a828(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  undefined2 local_60 [5];
  undefined1 local_56 [22];
  undefined4 local_40;
  int local_3c;
  byte local_3a;
  byte local_39;
  byte local_1f;
  byte local_1e;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa82e;
  local_c = (int)((undefined2 *)&g_9caa)[param_2] / 0x100;
  local_e = (int)((undefined2 *)&g_9caa)[param_2] % 0x100;
  local_a = *(int *)(param_1 * 0x248 + local_c * 0x78 + local_e * 0xc + 0x5c34);
  FUN_0000_0683(1,local_56,local_a,0);
  local_6 = (uint)local_3a * (uint)local_39 + local_3c;
  if (local_6 < 1) {
    local_6 = 1;
  }
  bVar4 = *(byte *)(param_1 * 0x248 + local_c * 0x78 + local_e * 0xc + 0x5c3a);
  local_8 = (uint)bVar4;
  if (bVar4 == 0) {
    local_8 = 1;
  }
  if (*(char *)(local_1e + 0x60e) == '\x01') {
    local_40 = CONCAT22((int)((ulong)local_8 * (ulong)(uint)local_40 >> 0x10) +
                        local_8 * local_40._2_2_,(int)((ulong)local_8 * (ulong)(uint)local_40));
  }
  else {
    lVar7 = __ldiv(CONCAT22((int)((ulong)(uint)local_40 * 100 >> 0x10) + local_40._2_2_ * 100,
                            (int)((ulong)(uint)local_40 * 100)),(long)local_6);
    local_40 = __ldiv(lVar7 * (int)local_8,100);
  }
  iVar5 = FUN_0000_a4de(local_a);
  if (iVar5 == 0) {
    lVar7 = __ldiv(local_40 * g_91ac,100);
  }
  else {
    lVar7 = local_40;
  }
  local_40 = lVar7;
  iVar5 = FUN_0000_a4de(local_a);
  if ((iVar5 == 0) || (g_91c6 != -1)) {
    iVar5 = FUN_0000_a4de(local_a);
    if ((iVar5 != 0) || (((local_1f & 2) == 0 || (local_a == g_91ae)))) {
      if (((local_40 < 1) && (local_a != g_91ae)) || (local_a == 0x19a)) {
        FUN_0000_62d3(0x5de,0x65,0x98);
        return 0;
      }
      if ((*(byte *)(param_1 * 0x248 + local_c * 0x78 + local_e * 0xc + 0x5c3b) & 1) != 0) {
        FUN_0000_62d3(0x5dc,0x65,0x98);
        return 0;
      }
      FUN_0000_0582(0x633,(undefined1 *)&g_95a8);
      FUN_0000_0222(local_40,(undefined1 *)&g_95fa);
      FUN_0000_0347((undefined1 *)&g_95a8,(undefined1 *)&g_95fa,0x24);
      FUN_0000_0582(0x634,(undefined1 *)&g_95fa);
      FUN_0000_43ab(0x9d10,param_2 * 0x16 + -0x695e);
      FUN_0000_a802(0x9d10);
      FUN_0000_0347((undefined1 *)&g_95fa,0x9d10,0x24);
      local_4 = 0;
      do {
        local_60[local_4] = 1;
        local_4 = local_4 + 1;
      } while (local_4 < 2);
      local_60[2] = 0xffff;
      local_4 = FUN_0000_6d80((undefined1 *)&g_95a8,(undefined1 *)&g_95fa,0x635,0x4a,
                              0xb5,0xb,0x6a,0xc,1,2,1,0xffff,1,local_60);
      if (local_4 != 0) {
        return 0;
      }
      local_a = *(int *)(param_1 * 0x248 + local_c * 0x78 + local_e * 0xc + 0x5c34);
      iVar5 = FUN_0000_a4de(local_a);
      if (iVar5 != 0) {
        FUN_0000_a4fb((int)g_91c6,0x15,local_a + -400);
      }
      FUN_0000_1a2f(param_1,local_c,local_e);
      FUN_0000_a1a2(param_2);
      puVar1 = (uint *)(param_1 * 0x248 + 0x5c08);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + (uint)local_40;
      piVar2 = (int *)(param_1 * 0x248 + 0x5c0a);
      *piVar2 = *piVar2 + local_40._2_2_ + (uint)CARRY2(uVar3,(uint)local_40);
      FUN_0000_1b81(param_1,1);
      uVar6 = FUN_0000_87ba(param_1,3,local_a,0,0);
      return uVar6;
    }
  }
  FUN_0000_62d3(0x5dd,0x65,0x98);
  return 0;
}


// ===== FUN_0000_abbb @ 0000:abbb

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_abbb(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined1 local_50 [22];
  undefined2 local_3a;
  undefined2 local_38;
  byte local_19;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xabc1;
  local_6 = (int)((undefined2 *)&g_9caa)[param_2] / 0x100;
  local_8 = (int)((undefined2 *)&g_9caa)[param_2] % 0x100;
  local_4 = *(int *)(param_1 * 0x248 + local_6 * 0x78 + local_8 * 0xc + 0x5c34);
  FUN_0000_0683(1,local_50,local_4,0);
  iVar1 = FUN_0000_a4de(local_4);
  if ((iVar1 == 0) || (g_91c6 != -1)) {
    iVar1 = FUN_0000_a4de(local_4);
    if ((iVar1 != 0) || (((local_19 & 2) == 0 || (local_4 == g_91ae)))) {
      if ((*(byte *)(param_1 * 0x248 + local_6 * 0x78 + local_8 * 0xc + 0x5c3b) & 1) != 0) {
        FUN_0000_62d3(0x5dc,0x65,0x98);
        return 0;
      }
      iVar1 = random(5);
      iVar1 = iVar1 + 5;
      lVar3 = __ldiv(CONCAT22(local_38,local_3a),10);
      lVar3 = __ldiv(lVar3,(long)(int)(g_91c5 + 1));
      FUN_0000_d640(param_1,lVar3,iVar1);
      iVar1 = FUN_0000_a4de(local_4);
      if (iVar1 != 0) {
        FUN_0000_a4fb((int)g_91c6,0x15,local_4 + -400);
      }
      FUN_0000_1a2f(param_1,local_6,local_8);
      FUN_0000_a1a2(param_2);
      FUN_0000_62d3(0x5e0,0x65,0x98);
      FUN_0000_3921(0x36,0x8e,0x109,0xc6);
      FUN_0000_1b81(param_1,1);
      uVar2 = FUN_0000_87ba(param_1,1,local_4,0,0);
      return uVar2;
    }
  }
  FUN_0000_62d3(0x5dd,0x65,0x98);
  return 0;
}


// ===== FUN_0000_ad55 @ 0000:ad55

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_ad55(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 local_6;
  
  FUN_0000_60fd();
  iVar1 = FUN_0000_8e81(param_2,0,1,1,g_9ca8,param_1 * 0x248 + 0x5bf4);
  local_6 = 0;
  if ((iVar1 == param_3) && (g_904e != -1)) {
    if (param_4 == 0) {
      local_6 = FUN_0000_a828(param_1,g_904e);
    }
    else {
      local_6 = FUN_0000_abbb(param_1,g_904e);
    }
  }
  FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  return local_6;
}


// ===== FUN_0000_adda @ 0000:adda

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_adda(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5,
             int param_6)

{
  undefined2 uVar1;
  undefined1 local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xade0;
  FUN_0000_5bbb(3);
  FUN_0000_5d8d();
  FUN_0000_5b77(param_3,0xa0,0x93,1);
  FUN_0000_0222(*(undefined2 *)(param_1 * 0x248 + 0x5c08),*(undefined2 *)(param_1 * 0x248 + 0x5c0a),
                local_56);
  FUN_0000_4374(local_56,param_4);
  FUN_0000_5b77(local_56,0xa0,0x9a,0xb3);
  local_4 = 0;
  for (local_6 = 0; local_6 <= param_5; local_6 = local_6 + 1) {
    if (*(int *)(param_6 + local_6 * 2) != 0) {
      local_4 = local_4 + 1;
    }
  }
  uVar1 = 3;
  if (local_4 < 5) {
    uVar1 = 2;
  }
  local_6 = FUN_0000_6868(param_2,3,9,0xe7,0xa6,6,0x2a,10,uVar1,0,1,param_6);
  FUN_0000_5bbb(0);
  FUN_0000_5b77(param_3,0xa0,0x93,1);
  FUN_0000_5b77(local_56,0xa0,0x9a,0xb3);
  return local_6;
}


// ===== FUN_0000_aedd @ 0000:aedd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_aedd(int param_1)

{
  int iVar1;
  undefined1 local_74 [10];
  undefined1 local_6a [80];
  undefined2 local_1a [5];
  undefined2 local_10;
  int local_6;
  undefined2 uStack_2;
  
  uStack_2 = 0xaee3;
  local_6 = 0;
  do {
    local_1a[local_6] = 1;
    local_6 = local_6 + 1;
  } while (local_6 < 5);
  if ((g_91cb & 2) != 0) {
    local_1a[0] = 0;
    local_1a[1] = 0;
  }
  local_10 = 0xffff;
  FUN_0000_43ab(local_6a,param_1 * 0x248 + 0x5bf4);
  FUN_0000_0582(0x5e8,local_74);
  FUN_0000_a031(param_1);
  do {
    if (g_9cd2 < 1) {
      local_1a[0] = 0;
    }
    if (g_9ca8 == 0) {
      local_1a[1] = 0;
      local_1a[2] = 0;
    }
    local_6 = FUN_0000_adda(param_1,0x5f0,local_6a,local_74,4,local_1a);
    if (local_6 == 0) {
      FUN_0000_a785(param_1);
    }
    else if (local_6 == 1) {
      iVar1 = FUN_0000_ad55(param_1,0x62c,1,0);
      if (iVar1 != 0) {
        local_6 = 4;
      }
    }
    else if (local_6 == 2) {
      iVar1 = FUN_0000_ad55(param_1,0x62f,1,1);
      if (iVar1 != 0) {
        local_6 = 4;
      }
    }
    else if (local_6 == 3) {
      FUN_0000_d537(param_1);
      FUN_0000_5bbb(2);
      FUN_0000_5b77(local_6a,0xa0,0x93,1);
      FUN_0000_5cdd(2);
    }
  } while (local_6 != 4);
  return;
}


// ===== FUN_0000_b017 @ 0000:b017

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_b017(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 local_60 [80];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb01d;
  iVar5 = param_1 * 0x248;
  local_4 = (*(int *)(iVar5 + 0x5c18) - (uint)g_91c5) * 5 + *(byte *)(iVar5 + 0x5d7b) / 2;
  if (*(char *)(iVar5 + 0x5e2d) == '\x03') {
    local_4 = local_4 + (uint)*(byte *)(iVar5 + 0x5d68) * 2;
  }
  else {
    cVar4 = *(char *)(iVar5 + 0x5e2d);
    if (((cVar4 == '\x04') || (cVar4 == '\x06')) || (cVar4 == '\r')) {
      local_4 = local_4 + (uint)*(byte *)(iVar5 + 0x5d68);
    }
  }
  local_4 = (uint)*(byte *)(iVar5 + 0x5d6a) +
            (*(char *)(iVar5 + g_9136 + 0x5db2) + g_964e) / 4 + local_4 + -10;
  if ((local_4 < 0) || (g_9136 == 0x30)) {
    local_4 = 0;
  }
  if (0x5f < local_4) {
    local_4 = 0x5f;
  }
  local_6 = random(100);
  local_6 = local_6 + g_9d60;
  iVar5 = random(5);
  g_9d60 = iVar5 + g_9d60 + 10;
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2c) + 0x622,local_60);
  FUN_0000_0347(local_60,param_1 * 0x248 + 0x5bf4,0x5e);
  FUN_0000_6352(local_60,1,0,0x55);
  local_c = 0;
  while (iVar5 = random(g_9cd2), local_c < iVar5) {
    local_c = local_c + 1;
  }
  iVar5 = random(100);
  local_8 = (int)(iVar5 * (g_91c5 + 1)) / 2;
  if ((g_91b8 <= (int)local_8 >> 0xf) &&
     (((int)local_8 >> 0xf != g_91b8 || (g_91b6 < local_8)))) {
    local_8 = g_91b6;
  }
  if (local_6 < local_4) {
    local_a = FUN_0000_732e(param_1,0);
    FUN_0000_a3b8();
    FUN_0000_d6a9(param_1,0xf,3);
    if ((((local_a == -1) || (g_9cd2 < 1)) ||
        (iVar5 = FUN_0000_a4de(((undefined2 *)&g_9cd4)[local_c]), iVar5 != 0)) ||
       (iVar5 = random(100), iVar5 < 0x21)) {
      if ((int)local_8 < 1) {
        FUN_0000_0582(0x624,local_60);
      }
      else {
        bVar7 = g_91b6 < local_8;
        g_91b6 = g_91b6 - local_8;
        g_91b8 = (g_91b8 - ((int)local_8 >> 0xf)) - (uint)bVar7;
        puVar1 = (uint *)(param_1 * 0x248 + 0x5c08);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + local_8;
        piVar2 = (int *)(param_1 * 0x248 + 0x5c0a);
        *piVar2 = *piVar2 + ((int)local_8 >> 0xf) + (uint)CARRY2(uVar3,local_8);
        FUN_0000_0582(0x626,local_60);
      }
    }
    else {
      local_e = local_a / 0x100;
      local_10 = local_a % 0x100;
      FUN_0000_7219(param_1,((undefined2 *)&g_9cd4)[local_c],
                    param_1 * 0x248 + local_e * 0x78 + local_10 * 0xc + 0x5c34,
                    ((undefined2 *)&g_9c6a)[local_c],0);
      FUN_0000_0582(0x625,local_60);
      ((undefined2 *)&g_9cd4)[local_c] = 0;
      FUN_0000_a3b8();
    }
  }
  else {
    if ((local_4 * 2 < local_6) || (0x5e < local_6)) {
      FUN_0000_0582(0x628,local_60);
      FUN_0000_0347(local_60,param_1 * 0x248 + 0x5bf4,0x5e);
      FUN_0000_6352(local_60,1,1,0x16);
      if (g_9136 != 0x30) {
        iVar5 = random(0xf);
        iVar5 = -(iVar5 + 0xf);
        iVar6 = random(0x19);
        FUN_0000_d640(param_1,-(iVar6 + 0x19),iVar5);
      }
      FUN_0000_87ba(param_1,10,0,0,0);
      return 0xffff;
    }
    FUN_0000_0582(0x624,local_60);
  }
  FUN_0000_0347(local_60,param_1 * 0x248 + 0x5bf4,0x5e);
  FUN_0000_6352(local_60,1,1,0x55);
  return 0;
}


// ===== FUN_0000_b365 @ 0000:b365

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_b365(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  uint local_d4;
  int local_d2;
  undefined1 local_d0 [10];
  undefined1 local_c6 [80];
  undefined2 local_76 [6];
  undefined2 local_6a;
  int local_62;
  int local_60;
  int local_5e;
  undefined1 local_5c [80];
  undefined2 local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb36b;
  FUN_0000_43ab(local_c6,param_1 * 0x248 + 0x5bf4);
  FUN_0000_0582(0x5e8,local_d0);
  FUN_0000_a031(param_1);
  local_4 = 0;
  local_5e = 1;
  do {
    local_62 = 0;
    do {
      local_76[local_62] = 1;
      local_62 = local_62 + 1;
    } while (local_62 < 6);
    local_6a = 0xffff;
    bVar5 = false;
    if (*(int *)(param_1 * 0x248 + 0x5c0a) == 0) {
      bVar5 = *(int *)(param_1 * 0x248 + 0x5c08) == 0;
    }
    if (bVar5) {
      local_76[1] = 0;
    }
    if (g_9ca8 == 0) {
      local_76[3] = 0;
    }
    local_62 = FUN_0000_adda(param_1,0x5d2,local_c6,local_d0,5,local_76);
    switch(local_62) {
    case 0:
      iVar4 = param_1 * 0x248;
      local_4 = local_4 + (uint)*(byte *)(iVar4 + 0x5d6a) + *(byte *)(iVar4 + 0x5d88) / 2 +
                          *(int *)(iVar4 + 0x5c18) / 2;
      if ((*(char *)(iVar4 + 0x5e2d) == '\n') || (*(char *)(iVar4 + 0x5e2d) == '\t')) {
        local_4 = local_4 + (uint)*(byte *)(iVar4 + 0x5d6a);
      }
      local_5e = 0;
      break;
    case 1:
    case 4:
      if (local_62 == 4) {
        FUN_0000_d537(param_1);
      }
      else {
        g_9d62 = 2;
        iVar4 = random(4);
        local_d4 = (iVar4 * 10 + 0x14) * (uint)g_91c5;
        local_d2 = (int)local_d4 >> 0xf;
        uVar3 = *(uint *)(param_1 * 0x248 + 0x5c08);
        iVar4 = *(int *)(param_1 * 0x248 + 0x5c0a);
        if ((iVar4 <= local_d2) && ((iVar4 != local_d2 || (uVar3 < local_d4)))) {
          local_d4 = uVar3;
          local_d2 = iVar4;
        }
        puVar1 = (uint *)(param_1 * 0x248 + 0x5c08);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 - local_d4;
        piVar2 = (int *)(param_1 * 0x248 + 0x5c0a);
        *piVar2 = (*piVar2 - local_d2) - (uint)(uVar3 < local_d4);
        lVar6 = __ldiv(CONCAT22(local_d2,local_d4),10);
        lVar6 = __ldiv(lVar6,(ulong)g_91c5);
        local_4 = local_4 + (int)lVar6;
        uVar3 = FUN_0000_4a14(0);
        uVar3 = uVar3 & 0xff;
        lVar6 = __ldiv(CONCAT22(local_d2,local_d4),0x100);
        iVar4 = FUN_0000_87ba(param_1,2,(int)lVar6,uVar3);
        if (iVar4 != 0) {
          local_62 = 5;
          local_5e = 0;
        }
      }
      FUN_0000_5bbb(2);
      FUN_0000_5b77(local_c6,0xa0,0x93,1);
      FUN_0000_5cdd(2);
      break;
    case 2:
      g_9d62 = 1;
      for (local_60 = 0; local_60 < g_69c8; local_60 = local_60 + 1) {
        iVar4 = FUN_0000_1acc(local_60);
        if (iVar4 != 0) {
          local_4 = local_4 + *(int *)(local_60 * 0x248 + 0x5c18);
        }
      }
      local_4 = local_4 + (uint)g_91c5 * -5;
      local_5e = 0;
      break;
    case 3:
      iVar4 = FUN_0000_ad55(param_1,0x62f,1,1);
      if (iVar4 != 0) {
        local_62 = 5;
        local_5e = 0;
      }
      break;
    case 5:
      local_5e = 0;
    }
  } while (local_5e != 0);
  if (local_62 == 5) {
    return 0;
  }
  local_4 = (uint)*(byte *)(param_1 * 0x248 + 0x5d6b) +
            (*(char *)(param_1 * 0x248 + g_9136 + 0x5db2) + g_964e) / 3 + local_4 +
            -10;
  local_4 = clamp((*(char *)(g_91c7 + 0x89de) + g_964e) / 3 + local_4,0,0x5f);
  local_6 = random(100);
  local_6 = local_6 + g_9d64;
  iVar4 = random(5);
  g_9d64 = iVar4 + g_9d64 + 10;
  FUN_0000_0582(0x637,local_5c);
  FUN_0000_0347(local_5c,param_1 * 0x248 + 0x5bf4,0x5e);
  FUN_0000_6352(local_5c,1,0,0x55);
  local_c = 0;
  if (local_6 < local_4) {
    if (g_9d62 == 3) {
      FUN_0000_d6a9(param_1,0x1c,3);
    }
    FUN_0000_63fb(0x638,1,1,0x55);
    local_8 = random(10);
    local_8 = local_8 + 5;
    local_a = random(10);
    local_a = local_a + 5;
    local_c = 1;
  }
  else if ((local_4 * g_9d62 < local_6) || (0x5e < local_6)) {
    FUN_0000_63fb(0x63a,1,1,0x16);
    iVar4 = random(10);
    local_8 = -(iVar4 + 10);
    iVar4 = random(10);
    local_a = -(iVar4 + 10);
    local_c = 0xffff;
  }
  else {
    FUN_0000_63fb(0x639,1,1,0x55);
    local_8 = random(10);
    local_8 = local_8 + -5;
    local_a = random(10);
    local_a = local_a + -5;
    local_c = 0;
  }
  FUN_0000_d640(param_1,local_8,local_a);
  return local_c;
}


// ===== FUN_0000_b7c1 @ 0000:b7c1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b7c1(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 local_9e [80];
  undefined1 local_4e [10];
  undefined1 local_44 [20];
  undefined2 local_30 [17];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb7c7;
  g_95a6 = 0;
  g_9d60 = 0;
  g_9d64 = 0;
  FUN_0000_0582(0x5e6,local_44);
  FUN_0000_0582(0x5e7,local_4e);
  if (0 < g_91a2) {
    FUN_0000_7417();
    FUN_0000_e78f(g_91a2,1);
    FUN_0000_7482();
  }
  local_e = 0;
  do {
    if (((0 < g_93da) && (g_91c3 != '\0')) && (iVar1 = random(3), iVar1 == 0)) {
      FUN_0000_0827(g_93da);
    }
    local_4 = 0;
    do {
      if ((*(char *)(local_4 + -0x6e46) != '\0') &&
         (iVar1 = FUN_0000_7bd5(local_e,*(undefined1 *)(local_4 + -0x6e46)), iVar1 == 1)) {
        if (g_95a6 == 1) {
          g_93dc = 1;
          FUN_0000_6434(1,0);
          g_843a = 0;
          FUN_0000_60e6();
        }
        return;
      }
      local_4 = local_4 + 1;
    } while (local_4 < 8);
    local_8 = 0;
    do {
      local_30[local_8] = 0;
      local_8 = local_8 + 1;
    } while (local_8 < 10);
    local_30[7] = 1;
    local_c = (int)*(char *)(g_91c7 + 0x89de);
    if (g_91c6 == -1) {
      local_c = local_c + 0x23;
    }
    if (local_c < -0x19) {
      local_30[3] = 1;
      local_30[9] = 1;
    }
    else if (local_c < 0x19) {
      local_30[3] = 1;
      local_30[4] = 1;
      local_30[5] = 1;
      local_30[6] = 1;
      local_30[8] = 1;
    }
    else {
      if ((g_9136 < 0x3c) || (0x3e < g_9136)) {
        if ((g_9136 == 0x2d) ||
           (((g_9136 == 0x4d || (g_9136 == 0x51)) || (g_9136 == 0x53)))) {
          local_30[7] = 0;
        }
        else {
          local_30[1] = 1;
          local_30[2] = 1;
          local_30[4] = 1;
        }
        local_30[0] = 1;
        local_30[5] = 1;
      }
      else {
        local_30[7] = 0;
      }
      local_30[6] = 1;
      local_30[8] = 1;
    }
    local_30[10] = 0xffff;
    local_e = -1;
    FUN_0000_5bbb(3);
    FUN_0000_5d8d();
    FUN_0000_5b77(local_44,0xa0,0x93,1);
    FUN_0000_5b77(local_4e,0xa0,0x9a,0x16);
    local_8 = FUN_0000_6868(0x5fa,3,9,0xe7,0xa6,6,0x2a,10,2,0,1,local_30);
    FUN_0000_0582(local_8 + 0x5fa,local_9e);
    FUN_0000_66bd(local_9e,g_9052,9,0xe7,0xa6,6,0x2a,10,2,0x1a);
    switch(local_8) {
    case 0:
    case 2:
      local_e = FUN_0000_1ef8();
      if ((-1 < local_e) && (iVar1 = FUN_0000_1acc(local_e), iVar1 != 0)) {
        iVar1 = (int)*(char *)(local_e * 0x248 + g_9136 + 0x5db2) +
                (uint)*(byte *)(local_e * 0x248 + 0x5d6a);
        iVar2 = iVar1 + g_964e;
        if (iVar2 == 0 || SCARRY2(iVar1,g_964e) != iVar2 < 0) {
          FUN_0000_0582(0x604,local_9e);
          FUN_0000_5bbb(3);
          FUN_0000_623f(local_9e,1);
          FUN_0000_61e5(g_905a,0);
        }
        else if (local_8 == 0) {
          FUN_0000_fbd4(local_e);
        }
        else if (local_8 == 2) {
          FUN_0000_aedd(local_e);
        }
      }
      break;
    case 1:
      local_4 = 0;
      if (g_9d66 == 1) {
        local_4 = -1;
      }
      if (g_9d66 == -1) {
        if (g_91c6 == -1) {
          local_a = 0;
          do {
            iVar1 = FUN_0000_3cbb(0x8822,local_a);
            if (iVar1 != 0) {
              FUN_0000_77af(local_a);
              local_4 = 1;
            }
            local_a = local_a + 1;
          } while (local_a < 0xb);
        }
        else {
          local_4 = FUN_0000_78e8();
        }
        g_9d66 = local_4;
      }
      if (local_4 < 1) {
        uVar4 = 0x66d;
        if (local_4 == 0) {
          uVar4 = 0x669;
        }
        FUN_0000_0582(uVar4,(undefined1 *)&g_93f0);
        FUN_0000_74b9((undefined1 *)&g_93f0,1);
      }
      break;
    case 3:
    case 4:
    case 5:
    case 6:
      local_e = FUN_0000_1ef8();
      if ((-1 < local_e) && (iVar1 = FUN_0000_1acc(local_e), iVar1 != 0)) {
        local_4 = 0;
        if (local_8 == 3) {
          local_4 = FUN_0000_b365(local_e);
        }
        else if (local_8 == 4) {
          local_4 = FUN_0000_b017(local_e);
        }
        else if (local_8 == 5) {
          FUN_0000_8add(local_e);
        }
        else if (local_8 == 6) {
          FUN_0000_a202(local_e);
        }
        if (local_4 == -1) {
          g_95a6 = 1;
          local_8 = 8;
        }
      }
      break;
    case 7:
      for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
        iVar1 = local_4 * 0x248 + g_9136;
        if ('\0' < *(char *)(iVar1 + 0x5db2)) {
          *(char *)(iVar1 + 0x5db2) = *(char *)(iVar1 + 0x5db2) / '\x05';
        }
        uVar4 = 0;
        iVar1 = random(0xf);
        FUN_0000_d640(local_4,-(iVar1 + 0xf),uVar4);
      }
      uVar3 = (uint)g_91c7;
      if ('\0' < *(char *)(uVar3 + 0x89de)) {
        *(char *)(uVar3 + 0x89de) = *(char *)(uVar3 + 0x89de) / '\x05';
      }
      iVar1 = random(0xf);
      FUN_0000_d640(0,0,-(iVar1 + 0xf));
      FUN_0000_79aa(0);
      local_8 = 8;
      break;
    case 8:
      g_95a6 = 1;
      break;
    case 9:
      g_95a6 = 0;
      g_830a = 0x17;
    }
    if (((local_e < 0) || (g_69c8 + -1 < local_e)) || (iVar1 = random(4), iVar1 == 0)) {
      local_e = random(g_69c8);
    }
    local_c = (int)*(char *)(local_e * 0x248 + g_9136 + 0x5db2) +
              (uint)*(byte *)(local_e * 0x248 + 0x5d6a) + g_964e;
    local_4 = *(char *)(g_91c7 + 0x89de) + g_964e;
    if ((g_830a != 10) && ((local_4 < -10 || (local_c < -10)))) {
      local_a = random(100);
      local_a = local_a + -100;
      if ((local_a < local_4) || (local_a < local_c)) {
        iVar1 = random(2);
        if (iVar1 == 1) {
          FUN_0000_79aa(1);
          local_8 = 8;
        }
        else if (g_830a != 0x17) {
          FUN_0000_63fb(0x606,1,0,0x55);
          g_95a6 = 1;
          local_8 = 8;
        }
      }
    }
  } while ((local_8 != 8) && (local_8 != 9));
  if (g_9d62 == 1) {
    iVar1 = random(5);
    FUN_0000_d640(0,0,-(iVar1 + 5));
  }
  if (g_830a == 10) {
    FUN_0000_87ba(0,6,0,0,0);
  }
  else if (g_830a != 0x17) {
    FUN_0000_87ba(0,7,0,0,0);
  }
  if (g_95a6 == 1) {
    g_93dc = 1;
    FUN_0000_6434(1,0);
    g_843a = 0;
    FUN_0000_60e6();
  }
  return;
}


// ===== FUN_0000_bde4 @ 0000:bde4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bde4(void)

{
  g_93da = 0;
  if ('\0' < g_91ca) {
    FUN_0000_27f1((int)g_91ca,0xbdea);
    g_93da = 0x10;
  }
  if (g_91c3 == '\0') {
    g_843a = 0;
  }
  else {
    FUN_0000_2663(g_91c3,0xf);
    g_843a = 0xf;
    ovl_main(0xf,0,0,0xffff);
  }
  g_93dc = 1;
  FUN_0000_6434(0,1);
  FUN_0000_60e6();
  return;
}


// ===== FUN_0000_be56 @ 0000:be56

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_be56(void)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined1 local_88 [22];
  uint local_72;
  int local_70;
  int local_6e;
  byte local_6c;
  byte local_6b;
  undefined1 auStack_56 [6];
  byte local_50;
  undefined1 local_4f;
  int local_40 [2];
  char acStack_3c [50];
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xbe5c;
  g_9cd2 = 0;
  FUN_0000_434d((undefined2 *)&g_9cd4,0x3c,0);
  if (g_91c6 != -1) {
    local_4 = 0;
    do {
      iVar3 = FUN_0000_3cbb(g_91c6 * 0x26 + -0x7afe,local_4);
      if (iVar3 != 0) {
        ((undefined2 *)&g_9cd4)[g_9cd2] = local_4 + 400;
        g_9cd2 = g_9cd2 + 1;
      }
      local_4 = local_4 + 1;
    } while (local_4 < 0xb);
  }
  if (g_91c9 != '\0') {
    FUN_0000_0683(7,local_40,g_91c9,0);
    local_8 = 0;
    local_4 = 0;
    do {
      iVar3 = local_4 * 6;
      if (acStack_3c[iVar3] == '\x02') {
        local_a = (uint)(byte)acStack_3c[iVar3 + 1];
      }
      else {
        local_a = 0;
      }
      if (acStack_3c[iVar3] == '\x03') {
        lVar4 = __ldiv(CONCAT22(g_8f1e,g_8f1c),0x5a0);
        local_a = (int)lVar4 + (uint)(byte)acStack_3c[local_4 * 6 + 1] * -5;
        if (0x32 < (int)local_a) {
          local_a = 0x32;
        }
      }
      if ((0 < (int)local_a) && (0 < local_40[local_4 * 3])) {
        while ((iVar3 = local_4, g_9cd2 < 0x1e && (0 < local_40[local_4 * 3 + 1]))) {
          if ((int)(uint)(byte)((undefined1 *)&g_5990)[local_8] < (int)local_a) {
            ((undefined2 *)&g_9cd4)[g_9cd2] = local_40[local_4 * 3];
            g_9cd2 = g_9cd2 + 1;
          }
          local_8 = (local_8 + 1) % 100;
          local_40[local_4 * 3] = local_40[local_4 * 3] + 1;
          local_40[iVar3 * 3 + 1] = local_40[iVar3 * 3 + 1] + -1;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < 8);
  }
  for (local_4 = 0; local_4 < g_9cd2; local_4 = local_4 + 1) {
    FUN_0000_0683(1,local_88,((undefined2 *)&g_9cd4)[local_4],0);
    FUN_0000_43ab(local_4 * 0x16 + -0x662a,local_88);
    ((undefined1 *)&g_9918)[local_4] = local_50;
    ((undefined2 *)&g_9c6a)[local_4] = (uint)local_6c * (uint)local_6b + local_6e;
    if (*(char *)(local_50 + 0x60e) == '\x01') {
      uVar1 = ((undefined2 *)&g_9c6a)[local_4];
      iVar3 = ((int)uVar1 >> 0xf) * local_72;
      uVar2 = (ulong)local_72;
      local_72 = (uint)(uVar1 * uVar2);
      local_70 = (int)(uVar1 * uVar2 >> 0x10) + uVar1 * local_70 + iVar3;
    }
    iVar3 = FUN_0000_a4de(((undefined2 *)&g_9cd4)[local_4]);
    if (iVar3 == 0) {
      lVar4 = __ldiv(CONCAT22((int)((ulong)g_91aa * (ulong)local_72 >> 0x10) +
                              g_91aa * local_70 + ((int)g_91aa >> 0xf) * local_72,
                              (int)((ulong)g_91aa * (ulong)local_72)),100);
    }
    else {
      lVar4 = CONCAT22(local_70,local_72);
    }
    ((undefined2 *)&g_9938)[local_4 * 2] = (int)((ulong)lVar4 >> 0x10);
    ((undefined2 *)&g_9936)[local_4 * 2] = (int)lVar4;
    ((undefined1 *)&g_99b8)[local_4] = local_4f;
    local_6 = 0;
    do {
      iVar3 = local_4 * 2 + local_6;
      *(undefined1 *)(iVar3 + -0x677e) = auStack_56[local_6];
      *(undefined1 *)(iVar3 + -0x6742) = auStack_56[local_6 + 2];
      local_6 = local_6 + 1;
    } while (local_6 < 2);
    ((undefined1 *)&g_98fa)[local_4] = auStack_56[4];
  }
  return;
}


// ===== FUN_0000_c0fe @ 0000:c0fe

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c0fe(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int local_4;
  
  g_830a = 5;
  if (g_82b6 != -1) {
    do {
      iVar1 = FUN_0000_3fca();
    } while (iVar1 != 0);
    FUN_0000_294e(0);
  }
  FUN_0000_118c();
  uVar3 = FUN_0000_397c(0x48,0x21,0xf7,0x8f,2,0);
  g_9062 = (undefined2)((ulong)uVar3 >> 0x10);
  g_9060 = (undefined2)uVar3;
  if (g_906a != 0) {
    FUN_0000_14a0(g_9068,1);
    uVar3 = CONCAT22(g_9062,g_9060);
    g_906a = 0;
  }
  g_9062 = (undefined2)((ulong)uVar3 >> 0x10);
  g_9060 = (undefined2)uVar3;
  uVar3 = FUN_0000_397c(0x48,0x21,0xf7,0x8f,2,0);
  local_4 = 0;
  do {
    g_9066 = (undefined2)((ulong)uVar3 >> 0x10);
    g_9064 = (undefined2)uVar3;
    uVar2 = FUN_0000_44ea(0x18);
    *(undefined2 *)(local_4 * 2 + -0x7b96) = uVar2;
    if (*(int *)(local_4 * 2 + -0x7b96) == 0) {
      FUN_0000_01b8(0x1d);
    }
    *(undefined1 *)(*(int *)(local_4 * 2 + -0x7b96) + 0x14) = 0xff;
    uVar3 = CONCAT22(g_9066,g_9064);
    local_4 = local_4 + 1;
  } while (local_4 < 0xc);
  g_8468 = 0;
  g_845e = 0xfffe;
  FUN_0000_434d((undefined2 *)&g_843a,0x12,0);
  FUN_0000_434d((undefined2 *)&g_93dc,0x12,0);
  local_4 = 0xf;
  do {
    *(undefined1 *)(local_4 + 0x5b48) = 0xff;
    *(undefined1 *)(local_4 + 0x5b5a) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 0x12);
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  g_93d6 = 5;
  uVar3 = FUN_0000_396f(8,0xa5,0x13a,0xc6);
  g_8d10 = (undefined2)((ulong)uVar3 >> 0x10);
  g_8d0e = (undefined2)uVar3;
  uVar3 = FUN_0000_396f(0x41,0x92,0xff,0xa4);
  g_8d0c = (undefined2)((ulong)uVar3 >> 0x10);
  g_8d0a = (undefined2)uVar3;
  FUN_0000_2663(2,1);
  FUN_0000_2663(3,2);
  FUN_0000_2663(0x52,0xc);
  FUN_0000_5af9(0);
  g_93ee = 1;
  g_9134 = 0;
  g_9d68 = 0;
  g_9d6a = 0;
  g_9d66 = 0xffff;
  FUN_0000_0683(5,0x9138,g_9136,0);
  FUN_0000_4f23(g_9136 * 2 + 0x584e,0x95f8,2);
  g_964c = 0;
  g_964a = 0;
  FUN_0000_434d(0x94f0,0x6e,0);
  return;
}


// ===== FUN_0000_c306 @ 0000:c306

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c306(void)

{
  int local_4;
  
  FUN_0000_5bbb(3);
  if (g_830a != 10) {
    FUN_0000_5cdd(3);
  }
  FUN_0000_1171(1);
  FUN_0000_1171(2);
  FUN_0000_1171(0xc);
  FUN_0000_3996(g_8d0a,g_8d0c,1);
  FUN_0000_3996(g_8d0e,g_8d10,1);
  if (g_830a != 10) {
    FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
  }
  local_4 = 0;
  do {
    FUN_0000_45e8(*(undefined2 *)(local_4 * 2 + -0x7b96));
    local_4 = local_4 + 1;
  } while (local_4 < 0xc);
  local_4 = 0xf;
  do {
    if (*(char *)(local_4 + 0x5b48) != -1) {
      FUN_0000_1171(local_4);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x12);
  FUN_0000_434d((undefined2 *)&g_843a,0x12,0);
  FUN_0000_434d((undefined2 *)&g_93dc,0x12,0);
  if (g_598e != -1) {
    FUN_0000_270d(0x10);
    g_598e = -1;
  }
  FUN_0000_3989(g_9064,g_9066,1,0);
  g_9068 = FUN_0000_12ca(0x48,0x21,0xf7,0x8f,0x90dc);
  g_906a = 1;
  FUN_0000_3989(g_9060,g_9062,1,0);
  return;
}


// ===== FUN_0000_c447 @ 0000:c447

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c447(void)

{
  g_9d6c = 3;
  g_93d8 = 0x8f;
  g_9d62 = 3;
  FUN_0000_c0fe(0xc44d);
  FUN_0000_bde4();
  FUN_0000_be56();
  FUN_0000_f488();
  FUN_0000_5d8d();
  FUN_0000_b7c1();
  FUN_0000_c306();
  return;
}


// ===== FUN_0000_c475 @ 0000:c475

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c475(int param_1)

{
  if (g_598e != param_1) {
    FUN_0000_27f1(param_1,0xc47b);
  }
  g_93da = 0x10;
  FUN_0000_0827(0x10);
  return;
}


// ===== FUN_0000_c499 @ 0000:c499

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c499(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_e;
  undefined1 local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc49f;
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


// ===== FUN_0000_c518 @ 0000:c518

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c518(int param_1)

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


// ===== FUN_0000_c573 @ 0000:c573

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_c573(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0xc579;
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(byte *)(iVar3 * 6 + 0x620) == param_2) {
      iVar1 = FUN_0000_3cbb(param_1 * 0x248 + 0x5e12,iVar3,iVar2,iVar3,uVar4);
      if (iVar1 != 0) {
        FUN_0000_0582(iVar3 + 4000,iVar2 * 0x14 + 0xe38);
        *(int *)(iVar2 * 2 + -0x620e) = iVar3;
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x66);
  return iVar2;
}


// ===== FUN_0000_c5e4 @ 0000:c5e4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c5e4(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0xc5ea;
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(1,0x32,0x73,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_c622 @ 0000:c622

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c622(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  
  uVar1 = 0xc628;
  FUN_0000_3850(param_3 * 10 + param_1 + -1,param_2,0xc628);
  FUN_0000_3877((param_4 != 0) + '\x10',7);
  FUN_0000_3850(param_3 * 10 + param_1,param_2,uVar1);
  FUN_0000_386a(0,0);
  FUN_0000_3877(param_3 + 1U & 0xff,2);
  if ((param_3 == 0) && (param_4 == 0)) {
    FUN_0000_3948(param_1 + -1,param_2,param_1 + -1,param_2 + 8,0xc2);
  }
  return;
}


// ===== FUN_0000_c6ae @ 0000:c6ae

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c6ae(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_0ddf(param_1,param_2,param_1 + 0x14,param_2 + 6,0xc6b4);
  FUN_0000_3948(param_1,param_2,param_1 + 0x14,param_2 + 6,*(undefined2 *)(param_3 * 4 + 8));
  FUN_0000_3850(param_1 + 2,param_2 + 1);
  if ((param_4 < 1) || (param_5 < param_4)) {
    FUN_0000_386a(0,0);
    FUN_0000_3895(0x90e4,0);
  }
  else {
    FUN_0000_386a(1,0);
    FUN_0000_032e(param_4,3,0);
  }
  return;
}


// ===== FUN_0000_c74f @ 0000:c74f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c74f(int param_1)

{
  size_t sVar1;
  undefined2 uVar2;
  char local_e [10];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc755;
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


// ===== FUN_0000_c7e8 @ 0000:c7e8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c7e8(undefined2 param_1,undefined2 param_2)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_93d6 >> 0xf <= g_9094) &&
     (((int)g_93d6 >> 0xf != g_9094 || (g_93d6 <= g_9092)))) {
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_c5e4(0xc7ee);
    FUN_0000_c74f(param_1);
    FUN_0000_c518(param_2);
    FUN_0000_c499(0x32,0x73,1);
    FUN_0000_3921(0x32,0x73,0x93,0xc5);
  }
  return;
}


// ===== FUN_0000_c879 @ 0000:c879

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_c879(int param_1,int param_2,int param_3)

{
  if (param_2 <= param_1) {
    param_1 = param_1 + 1;
  }
  if (((param_1 == -1) || (param_1 < param_2)) || (param_2 + param_3 + -1 < param_1)) {
    param_1 = param_2;
  }
  return param_1;
}


// ===== FUN_0000_c8b3 @ 0000:c8b3

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_c8b3(int param_1,int param_2,int param_3,int param_4)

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
  
  uStack_2 = 0xc8b9;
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
  uVar1 = FUN_0000_12ca(0x31,0x72,0x10e,0xc6,0x90e8);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c);
  FUN_0000_0ce1(0x95,local_8,local_a,local_c);
  FUN_0000_c5e4();
  FUN_0000_c74f(param_1);
  FUN_0000_c499(0x32,0x73,1);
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
    FUN_0000_c622(local_e + 0xc,local_8 + 0x14,local_4,local_4 == 0);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_44 = 0;
  FUN_0000_c6ae(local_e + 0x5e,local_8 + 0x15,0,0,0);
  local_46 = FUN_0000_c573(param_1,0);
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
  g_93d6 = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_1e = 1;
  do {
    FUN_0000_c7e8(param_1,local_44);
    local_1c = FUN_0000_0954(0x59fe);
    local_1c = local_1c + -1;
    if (g_59fc != 0) {
      local_24 = FUN_0000_c879(local_24,local_1a,local_22);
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
              local_3e = *(int *)(local_24 * 2 + -0x620e);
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
              FUN_0000_c6ae(local_e + 0x5e,local_8 + 0x15,local_44,
                            (uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1),iVar3);
              FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
              FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
            }
          }
          else {
            local_44 = local_1c + -0xc;
            local_3e = -1;
            local_46 = FUN_0000_c573(param_1,local_44);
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
            FUN_0000_c6ae(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
            FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
            FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
          }
        }
        else {
          FUN_0000_c622(local_e + 0xc,local_8 + 0x14,local_40,0);
          iVar3 = local_1c;
          local_40 = local_1c + -5;
          FUN_0000_c622(local_e + 0xc,local_8 + 0x14,local_40,1);
          if (local_3e < 0) {
            FUN_0000_c6ae(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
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
            FUN_0000_c6ae(local_e + 0x5e,local_8 + 0x15,local_44,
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


// ===== FUN_0000_d537 @ 0000:d537

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d537(int param_1)

{
  int iVar1;
  bool bVar2;
  int local_8;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  for (local_8 = 0; local_8 < g_69c8; local_8 = local_8 + 1) {
    iVar1 = local_8 * 0x248;
    bVar2 = CARRY2(local_6,*(uint *)(iVar1 + 0x5c08));
    local_6 = local_6 + *(uint *)(iVar1 + 0x5c08);
    local_4 = local_4 + *(int *)(iVar1 + 0x5c0a) + (uint)bVar2;
    *(undefined2 *)(iVar1 + 0x5c0a) = 0;
    *(undefined2 *)(iVar1 + 0x5c08) = 0;
  }
  *(int *)(param_1 * 0x248 + 0x5c0a) = local_4;
  *(uint *)(param_1 * 0x248 + 0x5c08) = local_6;
  return;
}


// ===== FUN_0000_d597 @ 0000:d597

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_d597(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  size_t sVar2;
  char local_2c [11];
  undefined1 auStack_21 [29];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xd59d;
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


// ===== FUN_0000_d640 @ 0000:d640

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d640(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = clamp(*(char *)(param_1 * 0x248 + g_9136 + 0x5db2) + param_2,-100,100);
  *(undefined1 *)(param_1 * 0x248 + g_9136 + 0x5db2) = (char)iVar1;
  iVar1 = clamp(*(char *)(g_91c7 + 0x89de) + param_3,-100,100);
  *(undefined1 *)(g_91c7 + 0x89de) = (char)iVar1;
  return;
}


// ===== FUN_0000_d6a9 @ 0000:d6a9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d6a9(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_d6eb @ 0000:d6eb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d6eb(int param_1,int param_2)

{
  int local_4;
  
  for (local_4 = 0; local_4 < param_2; local_4 = local_4 + 1) {
    *(undefined1 *)(param_1 + local_4) = 0x78;
  }
  return;
}


// ===== FUN_0000_d70d @ 0000:d70d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d70d(undefined2 param_1)

{
  g_9e62 = 1;
  switch(param_1) {
  case 0:
    g_9e52 = 1;
    break;
  case 1:
    g_9e54 = 1;
    break;
  case 2:
    g_9e56 = 1;
    break;
  case 3:
    g_9e58 = 1;
    break;
  case 4:
    g_9e5a = 1;
    break;
  case 5:
    g_9e5c = 1;
    break;
  case 6:
    g_9e5e = 1;
    break;
  case 0xffff:
    g_9e62 = 0;
  }
  return;
}


// ===== FUN_0000_d77f @ 0000:d77f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d77f(char *param_1)

{
  char cVar1;
  size_t sVar2;
  int local_4;
  
  g_9e84 = 0;
  local_4 = 0;
  while( true ) {
    sVar2 = strlen(param_1);
    if ((int)sVar2 <= local_4) break;
    cVar1 = param_1[local_4];
    if (cVar1 == '?') {
      g_9e84 = 1;
      param_1[local_4] = ' ';
    }
    else if (((cVar1 == '!') || (cVar1 == '.')) || (cVar1 == ',')) {
      param_1[local_4] = ' ';
    }
    local_4 = local_4 + 1;
  }
  return;
}


// ===== FUN_0000_d7da @ 0000:d7da

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d7da(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xd7e0;
  iVar1 = FUN_0000_3e91(param_1 * 0x14 + -0x6178,0x25);
  if (iVar1 < 0) {
    iVar1 = FUN_0000_3e91(param_1 * 0x14 + -0x6178,0x40,iVar1,uVar2);
    if (iVar1 < 0) {
      iVar1 = FUN_0000_3e91(param_1 * 0x14 + -0x6178,0x5e,iVar1,uVar2);
      if (-1 < iVar1) {
        FUN_0000_fe95(param_2,param_1 * 0x14 + -0x6178,iVar1);
        *(undefined1 *)(param_2 + iVar1) = 0;
      }
    }
    else {
      FUN_0000_fe95(param_2,param_1 * 0x14 + -0x6178,iVar1);
      *(undefined1 *)(param_2 + iVar1) = 0;
    }
  }
  else {
    FUN_0000_fe95(param_2,param_1 * 0x14 + -0x6178,iVar1);
    *(undefined1 *)(param_2 + iVar1) = 0;
  }
  return;
}


// ===== FUN_0000_d890 @ 0000:d890

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d890(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  int local_4;
  
  iVar1 = FUN_0000_3e91(param_1 * 0x14 + -0x6178,0x25);
  if (iVar1 < 0) {
    iVar1 = FUN_0000_3e91(param_1 * 0x14 + -0x6178,0x40);
    if (iVar1 < 0) {
      local_4 = FUN_0000_3e91(param_1 * 0x14 + -0x6178,0x5e);
      if (-1 < local_4) {
        iVar1 = *(byte *)(param_1 * 0x14 + local_4 + -0x6177) - 0x30;
        FUN_0000_fe95(param_2,param_1 * 0x14 + -0x6178,local_4 - iVar1);
        param_2[local_4 - iVar1] = '\0';
        for (local_4 = local_4 + 2; sVar2 = strlen((char *)(param_1 * 0x14 + -0x6178)),
            local_4 < (int)sVar2; local_4 = local_4 + 1) {
          sVar2 = strlen(param_2);
          param_2[(int)sVar2] = *(char *)(param_1 * 0x14 + local_4 + -0x6178);
          param_2[(int)sVar2 + 1] = '\0';
        }
      }
    }
    else {
      FUN_0000_fe95(param_2,param_1 * 0x14 + -0x6178,iVar1);
      param_2[iVar1] = '\0';
    }
  }
  else {
    FUN_0000_fe95(param_2,param_1 * 0x14 + -0x6178,iVar1 + 1);
    param_2[iVar1] = 'S';
    param_2[iVar1 + 1] = '\0';
  }
  return;
}


// ===== FUN_0000_d9c8 @ 0000:d9c8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d9c8(undefined2 param_1,int param_2,undefined2 param_3)

{
  if (param_2 == 0) {
    FUN_0000_d7da(param_1,param_3);
  }
  else {
    FUN_0000_d890(param_1,param_3,0xd9ce);
  }
  return;
}


// ===== FUN_0000_d9ef @ 0000:d9ef

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_d9ef(undefined2 param_1,undefined2 *param_2)

{
  int iVar1;
  size_t sVar2;
  char local_56 [40];
  char local_2e [42];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xd9f5;
  local_4 = 0;
  while( true ) {
    if (g_a656 <= local_4) {
      return -1;
    }
    FUN_0000_d7da(local_4,local_2e);
    FUN_0000_d890(local_4,local_56);
    sVar2 = strlen(local_2e);
    local_2e[(int)sVar2] = ' ';
    local_2e[(int)sVar2 + 1] = '\0';
    sVar2 = strlen(local_56);
    iVar1 = (int)sVar2;
    local_56[iVar1] = ' ';
    local_56[iVar1 + 1] = '\0';
    sVar2 = strlen(local_2e);
    iVar1 = FUN_0000_fedb(param_1,local_2e,(int)sVar2,iVar1);
    if (iVar1 == 0) break;
    sVar2 = strlen(local_56);
    iVar1 = FUN_0000_fedb(param_1,local_56,(int)sVar2);
    if (iVar1 == 0) {
      sVar2 = strlen(local_56);
      FUN_0000_d6eb(param_1,(int)sVar2 + -1);
      *param_2 = 1;
      return local_4;
    }
    local_4 = local_4 + 1;
  }
  sVar2 = strlen(local_2e);
  FUN_0000_d6eb(param_1,(int)sVar2 + -1);
  *param_2 = 0;
  return local_4;
}


// ===== FUN_0000_dac8 @ 0000:dac8

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_dac8(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  char local_54 [80];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xdace;
  local_4 = 0;
  while( true ) {
    if (param_3 <= local_4) {
      return -1;
    }
    local_54[0] = '\0';
    switch(param_2) {
    case 1:
      FUN_0000_43ab(local_54,local_4 * 10 + -0x59a8);
      break;
    case 2:
      FUN_0000_43ab(local_54,local_4 * 10 + -0x5944);
      break;
    case 3:
      FUN_0000_43ab(local_54,local_4 * 10 + -0x58fe);
      break;
    case 4:
      FUN_0000_43ab(local_54,local_4 * 10 + -0x589a);
      break;
    case 7:
      FUN_0000_43ab(local_54,local_4 * 0x14 + -0x5854);
      break;
    case 8:
      FUN_0000_43ab(local_54,local_4 * 10 + -0x57f0);
      break;
    case 9:
      FUN_0000_43ab(local_54,local_4 * 10 + -0x57aa);
    }
    sVar2 = strlen(local_54);
    iVar1 = (int)sVar2;
    local_54[iVar1] = ' ';
    local_54[iVar1 + 1] = '\0';
    sVar2 = strlen(local_54);
    iVar1 = FUN_0000_fedb(param_1,local_54,(int)sVar2,iVar1);
    if (iVar1 == 0) break;
    local_4 = local_4 + 1;
  }
  sVar2 = strlen(local_54);
  FUN_0000_d6eb(param_1,(int)sVar2 + -1);
  return local_4;
}


// ===== FUN_0000_dbf7 @ 0000:dbf7

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_dbf7(undefined2 param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  
  sVar2 = strlen(param_2);
  iVar1 = FUN_0000_fedb(param_1,param_2,(int)sVar2);
  if (iVar1 == 0) {
    sVar2 = strlen(param_2);
    FUN_0000_d6eb(param_1,(int)sVar2 + -1);
    return 0;
  }
  return 0xffff;
}


// ===== FUN_0000_dc2f @ 0000:dc2f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dc2f(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xdc35;
  iVar2 = 0;
  do {
    iVar1 = FUN_0000_febd(param_1,iVar2 * 0x14 + -0x5854,iVar2,uVar3);
    if (iVar1 == 0) {
      FUN_0000_43ab(param_1,iVar2 * 0x14 + -0x584a);
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return;
}


// ===== FUN_0000_dc71 @ 0000:dc71

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dc71(char *param_1)

{
  char cVar1;
  size_t sVar2;
  int local_4;
  
  cVar1 = ' ';
  local_4 = 0;
  while( true ) {
    sVar2 = strlen(param_1);
    if ((int)sVar2 <= local_4) break;
    if (cVar1 != ' ') {
      if ((0x40 < (byte)param_1[local_4]) && ((byte)param_1[local_4] < 0x5b)) {
        param_1[local_4] = param_1[local_4] + ' ';
      }
    }
    cVar1 = param_1[local_4];
    local_4 = local_4 + 1;
  }
  return;
}


// ===== FUN_0000_dcb9 @ 0000:dcb9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dcb9(int param_1,int param_2)

{
  int local_82;
  int aiStack_80 [20];
  int local_58;
  uint local_56;
  undefined2 local_54;
  byte local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0xdcbf;
  FUN_0000_0582(g_91a8,local_52);
  local_56 = 0;
  local_58 = 2;
  while( true ) {
    local_54 = FUN_0000_3e91(local_52 + local_58,0x2f);
    if (local_54 == -1) break;
    aiStack_80[local_56] = local_58;
    local_58 = local_58 + local_54 + 1;
    local_56 = local_56 + 1;
  }
  aiStack_80[local_56] = local_58;
  if (param_2 == 0) {
    if ((int)(uint)local_52[0] < (int)local_56) {
      local_56 = (uint)local_52[0];
    }
    local_82 = random(local_56);
  }
  else {
    local_56 = local_56 - (local_52[1] - 1);
    local_82 = random(local_56);
    local_82 = local_82 + (local_52[1] - 1);
  }
  local_54 = aiStack_80[local_82 + 1] - aiStack_80[local_82];
  FUN_0000_fe95(param_1,local_52 + aiStack_80[local_82],local_54);
  *(undefined1 *)(param_1 + local_54 + -1) = 0;
  FUN_0000_43ab(local_52,param_1);
  local_52[local_54 + -1] = 0x20;
  local_52[local_54] = 0;
  g_9e42 = FUN_0000_d9ef(local_52,(undefined2 *)&g_9e44);
  FUN_0000_dc71(param_1);
  return;
}


// ===== FUN_0000_ddcd @ 0000:ddcd

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_ddcd(int param_1,int param_2)

{
  int local_4;
  
  local_4 = 0;
  while( true ) {
    if ((*(char *)(param_1 + local_4 + param_2) == '\0') ||
       (*(char *)(param_1 + local_4 + param_2) == ' ')) break;
    local_4 = local_4 + 1;
  }
  if (local_4 == 0) {
    return -1;
  }
  return param_2 + local_4;
}


// ===== FUN_0000_de04 @ 0000:de04

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_de04(undefined2 param_1)

{
  int iVar1;
  size_t sVar2;
  char local_a8 [80];
  undefined1 local_58 [80];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xde0a;
  local_4 = 0;
  do {
    local_6 = 0;
    local_8 = FUN_0000_3e91(local_4 * 0x32 + -0x573c,0x2f);
    FUN_0000_fe95(local_58,local_4 * 0x32 + local_6 + -0x573c,local_8);
    iVar1 = local_8;
    local_58[local_8] = 0x20;
    local_58[iVar1 + 1] = 0;
    local_6 = local_8 + 1;
    do {
      local_8 = FUN_0000_3e91(local_4 * 0x32 + local_6 + -0x573c,0x2f);
      FUN_0000_fe95(local_a8,local_4 * 0x32 + local_6 + -0x573c,local_8);
      iVar1 = local_8;
      local_a8[local_8] = ' ';
      local_a8[iVar1 + 1] = '\0';
      local_6 = local_6 + local_8 + 1;
      sVar2 = strlen(local_a8);
      iVar1 = FUN_0000_fedb(param_1,local_a8,(int)sVar2);
      if (iVar1 == 0) {
        FUN_0000_43ab(param_1,local_58);
        return;
      }
    } while (*(char *)(local_4 * 0x32 + local_6 + -0x573c) != '\0');
    local_4 = local_4 + 1;
  } while (local_4 < 0x26);
  return;
}


// ===== FUN_0000_def4 @ 0000:def4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_def4(int param_1)

{
  int iVar1;
  size_t sVar2;
  int local_aa;
  int local_a6;
  char local_a4 [80];
  char local_54 [80];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xdefa;
  FUN_0000_43ab(local_54,param_1);
  local_aa = 0;
  local_a6 = 0;
  do {
    for (; local_54[local_a6] == ' '; local_a6 = local_a6 + 1) {
    }
    iVar1 = FUN_0000_ddcd(local_54,local_a6);
    if (iVar1 != -1) {
      FUN_0000_fe95(local_a4,local_54 + local_a6,iVar1 - local_a6);
      local_a4[iVar1 - local_a6] = ' ';
      local_a4[(iVar1 - local_a6) + 1] = '\0';
      FUN_0000_de04(local_a4);
      local_4 = 0;
      while (sVar2 = strlen(local_a4), local_4 < (int)sVar2) {
        *(char *)(param_1 + local_aa + local_4) = local_a4[local_4];
        local_4 = local_4 + 1;
      }
      sVar2 = strlen(local_a4);
      local_aa = local_aa + (int)sVar2;
    }
    local_a6 = iVar1;
  } while (iVar1 != -1);
  *(undefined1 *)(param_1 + local_aa) = 0;
  return;
}


// ===== FUN_0000_dfcc @ 0000:dfcc

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_dfcc(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0000_dac8(param_1,2,7);
  if (iVar1 != -1) {
    return 2;
  }
  iVar1 = FUN_0000_dac8(param_1,3,10);
  if (iVar1 != -1) {
    g_9e48 = iVar1;
    switch(iVar1) {
    case 0:
      g_9e6e = 1;
      break;
    case 1:
      g_9e70 = 1;
      break;
    case 2:
      g_9e68 = 1;
      break;
    case 3:
      g_9e6a = 1;
      break;
    case 4:
      g_9e6c = 1;
      break;
    case 5:
      g_9e74 = 1;
      break;
    case 6:
      g_9e76 = 1;
    }
    return 3;
  }
  iVar1 = FUN_0000_dac8(param_1,8,7);
  if (iVar1 != -1) {
    g_9e62 = 1;
    g_9e50 = iVar1;
    FUN_0000_d70d(iVar1);
    g_9e46 = 0xffff;
    g_9e82 = 0xffff;
    return 8;
  }
  iVar1 = FUN_0000_dac8(param_1,4,7);
  if (iVar1 != -1) {
    if ((g_b030 == 7) || (g_b030 == 0)) {
      g_9e64 = 1;
      g_9e78 = g_9e7c;
    }
    if (iVar1 == 0) {
      g_9e60 = 1;
    }
    return 4;
  }
  iVar1 = FUN_0000_dbf7(param_1,0xb032);
  if (iVar1 != -1) {
    g_9e66 = 1;
    return 5;
  }
  iVar2 = FUN_0000_dac8(param_1,1,10);
  iVar1 = g_9e78;
  if (iVar2 != -1) {
    if (g_b030 == 6) {
      g_9e46 = -1;
      g_9e78 = g_9e7a;
      g_9e7a = iVar1;
    }
    if (g_9e46 == -1) {
      g_9e46 = iVar2;
    }
    else {
      g_9e82 = iVar2;
    }
    if (g_b030 == 7) {
      g_9e78 = g_9e7c;
    }
    return 1;
  }
  iVar1 = FUN_0000_dbf7(param_1,0xb03c);
  if (iVar1 != -1) {
    return 6;
  }
  iVar1 = FUN_0000_dac8(param_1,9,0xb);
  if (iVar1 != -1) {
    if (((g_9e42 == -1) || (g_9e42 == 0)) || (g_9e42 == g_b046)) {
      g_9e42 = g_9e4a;
      g_9e44 = g_9e4c;
    }
    else if (((g_9e4a != g_9e42) && (g_9e4a != 0)) &&
            (g_9e4a != g_b046)) {
      g_9e7e = g_9e4a;
      g_9e80 = g_9e4c;
    }
    return 0;
  }
  g_b048 = 0;
  iVar1 = FUN_0000_d9ef(param_1,(undefined2 *)&g_b048);
  if (iVar1 != -1) {
    if (g_b030 == 4) {
      g_9e62 = 1;
      if (iVar1 == 0) {
        g_9e78 = 0;
      }
    }
    else if (g_b030 == 1) {
      if (iVar1 == 0) {
        g_9e7a = 0;
      }
    }
    else if ((g_b030 == 6) && (iVar1 == 0)) {
      g_9e7a = 0;
    }
    if (iVar1 == 0) {
      g_9e7c = 0;
    }
    if (((g_9e42 == -1) || (g_9e42 == 0)) || (g_9e42 == g_b046)) {
      g_9e44 = g_b048;
      g_9e42 = iVar1;
    }
    return 0;
  }
  iVar1 = FUN_0000_dac8(param_1,7,5);
  if (iVar1 == -1) {
    if (g_b030 == 6) {
      g_9e46 = -1;
    }
    return 10;
  }
  if (g_b030 == 4) {
    g_9e62 = 1;
    g_9e78 = iVar1;
  }
  else if (g_b030 == 1) {
    g_9e7a = iVar1;
  }
  else if (g_b030 == 6) {
    g_9e7a = iVar1;
  }
  g_9e7c = iVar1;
  return 7;
}


// ===== FUN_0000_e2c4 @ 0000:e2c4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e2c4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  bool bVar7;
  int local_e;
  int local_8;
  int local_6;
  int local_4;
  
  local_e = 0;
  local_6 = 0;
  do {
    local_4 = 0;
    do {
      if (((undefined2 *)&g_843a)[local_4 + local_6 * 3] != 0) {
        local_e = local_e + 1;
      }
      local_4 = local_4 + 1;
    } while (local_4 < 3);
    local_6 = local_6 + 1;
  } while (local_6 < 3);
  iVar2 = local_e * -4 + 10;
  iVar3 = FUN_0000_38ca((undefined1 *)&g_91cc + g_93d4 * 0x80,2);
  iVar4 = 0xa0 - (iVar3 + 1) / 2;
  if (((undefined2 *)&g_93cc)[g_93d4] == 0) {
    iVar6 = 0x97;
  }
  else {
    iVar6 = 0x92;
  }
  FUN_0000_3850(iVar4,g_93d4 * 0xc + iVar6);
  if (((undefined2 *)&g_93cc)[g_93d4] == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0x55;
  }
  FUN_0000_386a(uVar5,0);
  FUN_0000_3895((undefined1 *)&g_91cc + g_93d4 * 0x80,
                ((undefined2 *)&g_93cc)[g_93d4]);
  bVar7 = g_598a == '\x02';
  for (local_8 = iVar4; local_8 < iVar4 + iVar3; local_8 = local_8 + (uint)bVar7 + 1) {
    FUN_0000_3921(local_8,g_93d4 * 0xc + 0x92,local_8 + (uint)bVar7,
                  g_93d4 * 0xc + 0x9e);
    FUN_0000_5f97();
    iVar6 = FUN_0000_3a97(1);
    if ((iVar6 != 0) && (cVar1 = FUN_0000_3b79(1), cVar1 == ' ')) {
      FUN_0000_6194();
    }
    if (0 < iVar2) {
      FUN_0000_34d0(iVar2);
    }
  }
  return;
}


// ===== FUN_0000_e42e @ 0000:e42e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e42e(char *param_1,undefined1 *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  int local_4;
  
  bVar3 = false;
  bVar2 = true;
  pcVar5 = param_1;
  while (bVar2) {
    cVar1 = *pcVar5;
    if (cVar1 == '!') {
      FUN_0000_5e5c();
      bVar3 = false;
      pcVar5 = pcVar5 + 1;
    }
    else if (cVar1 == '%') {
      FUN_0000_61e5(0x36,1);
      pcVar5 = pcVar5 + 1;
    }
    else if (cVar1 == '&') {
      FUN_0000_43ab((undefined1 *)&g_91cc + g_93d4 * 0x80,param_2);
      ((undefined2 *)&g_93cc)[g_93d4] = 2;
      FUN_0000_e2c4();
      *param_2 = 0;
      bVar3 = true;
      pcVar5 = pcVar5 + 1;
    }
    else if ((cVar1 == '@') || (cVar1 == '[')) {
      FUN_0000_4138(0x12e,0xa4,0);
      FUN_0000_08f6(0,0);
      while (iVar4 = FUN_0000_0b36(), iVar4 == 0) {
        FUN_0000_5f97();
      }
      FUN_0000_08f6(g_0e2a,g_0e2c);
      FUN_0000_412b(0x12e,0xa4,0);
      if (*pcVar5 == '@') {
        FUN_0000_5e5c();
        FUN_0000_5e5c();
        bVar3 = false;
      }
      pcVar5 = pcVar5 + 1;
    }
    else if (cVar1 == ']') {
      local_4 = 0;
      do {
        ((undefined1 *)&g_91cc)[local_4 * 0x80] = 0;
        ((undefined2 *)&g_93cc)[local_4] = 0;
        local_4 = local_4 + 1;
      } while (local_4 < 4);
      g_93d4 = 0;
      bVar3 = false;
      FUN_0000_5bbb(3);
      FUN_0000_5cdd(3);
      pcVar5 = pcVar5 + 1;
    }
    else if (cVar1 == '~') {
      pcVar5 = pcVar5 + 1;
      FUN_0000_c475(*pcVar5,pcVar5,*pcVar5);
      pcVar5 = pcVar5 + 1;
    }
    else {
      bVar2 = false;
    }
  }
  if (bVar3) {
    FUN_0000_5e5c();
  }
  FUN_0000_43ab(param_1,pcVar5);
  return;
}


// ===== FUN_0000_e5ce @ 0000:e5ce

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e5ce(char *param_1)

{
  int iVar1;
  size_t sVar2;
  undefined1 local_15a [80];
  undefined1 local_10a [128];
  char local_8a [128];
  char *local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xe5d4;
  local_a = param_1;
  sVar2 = strlen(param_1);
  local_6 = (int)sVar2;
  param_1[local_6 + 1] = '\0';
  local_8a[0] = '\0';
  for (; *local_a != '\0'; local_a = local_a + local_8 + 1) {
    iVar1 = FUN_0000_3e91(local_a,0x20);
    local_4 = iVar1;
    if (iVar1 < 0) {
      sVar2 = strlen(local_a);
      iVar1 = (int)sVar2;
    }
    local_8 = iVar1;
    FUN_0000_fe95(local_15a,local_a,iVar1);
    local_15a[local_8] = 0;
    FUN_0000_e42e(local_15a,local_8a);
    FUN_0000_43ab(local_10a,local_8a);
    if (local_8a[0] != '\0') {
      FUN_0000_4374(local_10a,0x90ee);
    }
    FUN_0000_4374(local_10a,local_15a);
    local_6 = FUN_0000_38ca(local_10a,2);
    if (local_6 < 0xb9) {
      FUN_0000_43ab(local_8a,local_10a);
    }
    else {
      FUN_0000_43ab((undefined1 *)&g_91cc + g_93d4 * 0x80,local_8a);
      ((undefined2 *)&g_93cc)[g_93d4] = 2;
      FUN_0000_e2c4();
      FUN_0000_5e5c();
      FUN_0000_43ab(local_8a,local_15a);
    }
  }
  FUN_0000_43ab((undefined1 *)&g_91cc + g_93d4 * 0x80,local_8a);
  ((undefined2 *)&g_93cc)[g_93d4] = 2;
  return;
}


// ===== FUN_0000_e70e @ 0000:e70e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e70e(undefined2 param_1,undefined2 param_2)

{
  undefined1 local_82 [128];
  undefined2 uStack_2;
  
  uStack_2 = 0xe714;
  FUN_0000_0582(param_1,local_82);
  FUN_0000_0347(local_82,param_2,0x5e);
  if (((undefined1 *)&g_91cc)[g_93d4 * 0x80] != '\0') {
    FUN_0000_4374((undefined1 *)&g_91cc + g_93d4 * 0x80,0x90f0);
  }
  FUN_0000_4374((undefined1 *)&g_91cc + g_93d4 * 0x80,local_82);
  FUN_0000_43ab(local_82,(undefined1 *)&g_91cc + g_93d4 * 0x80);
  FUN_0000_e5ce(local_82);
  FUN_0000_e2c4();
  FUN_0000_5e5c();
  return;
}


// ===== FUN_0000_e78f @ 0000:e78f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e78f(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_101 [255];
  undefined2 uStack_2;
  
  uStack_2 = 0xe795;
  do {
    FUN_0000_0582(param_1,local_101);
    if (g_5216 == 0) {
      if (((undefined1 *)&g_91cc)[g_93d4 * 0x80] != '\0') {
        FUN_0000_4374((undefined1 *)&g_91cc + g_93d4 * 0x80,0x90f2);
      }
      FUN_0000_4374((undefined1 *)&g_91cc + g_93d4 * 0x80,local_101);
      FUN_0000_43ab(local_101,(undefined1 *)&g_91cc + g_93d4 * 0x80);
      FUN_0000_e5ce(local_101);
      param_1 = param_1 + 1;
    }
  } while (g_5216 == 0);
  FUN_0000_e2c4();
  if (param_2 == 0) {
    FUN_0000_5e5c();
  }
  else if (param_2 == 1) {
    FUN_0000_4138(0x12e,0xa4,0);
    FUN_0000_08f6(0,0);
    while( true ) {
      iVar1 = FUN_0000_0b36();
      if (iVar1 != 0) break;
      FUN_0000_5f97();
    }
    FUN_0000_08f6(g_0e2a,g_0e2c);
    FUN_0000_412b(0x12e,0xa4,0);
  }
  else if (param_2 == 2) {
    FUN_0000_61e5(0x36,1);
    FUN_0000_5e5c();
  }
  return;
}


// ===== FUN_0000_e88b @ 0000:e88b

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_e88b(void)

{
  int iVar1;
  undefined1 local_a4 [80];
  undefined1 local_54 [82];
  undefined2 uStack_2;
  
  uStack_2 = 0xe891;
  if ((g_9e46 == -1) && (g_9e60 == 1)) {
    g_9e46 = 1;
  }
  if (g_9e7e != -1) {
    FUN_0000_d9c8(g_9e42,g_9e44,local_54);
    FUN_0000_dc2f(local_54);
    FUN_0000_dc71(local_54);
    FUN_0000_0582(0x640,local_a4);
    FUN_0000_0347(local_a4,local_54,0x5e);
    FUN_0000_e5ce(local_a4);
    FUN_0000_d9c8(g_9e7e,g_9e80,local_54);
    FUN_0000_dc2f(local_54);
    FUN_0000_dc71(local_54);
    FUN_0000_e70e(0x641,local_54);
    return 0xffff;
  }
  if ((g_9e48 == -1) && (g_9e42 == -1)) {
    if (g_9e46 == -1) {
      iVar1 = random(2);
      if (iVar1 == 0) {
        FUN_0000_e70e(0x643,0x90f4);
      }
      else {
        FUN_0000_e70e(0x644,0x90f5);
      }
    }
    else {
      FUN_0000_43ab(local_54,g_9e46 * 10 + -0x59a8);
      FUN_0000_dc71(local_54);
      FUN_0000_e70e(0x642,local_54);
    }
    return 0xffff;
  }
  if (g_9e82 != -1) {
    if (g_9e42 == -1) {
      FUN_0000_e70e(0x646,0x90f6);
    }
    else {
      FUN_0000_d9c8(g_9e42,1,local_54);
      FUN_0000_dc2f(local_54);
      FUN_0000_dc71(local_54);
      FUN_0000_e70e(0x645,local_54);
      g_9e4e = 1;
      g_9e4a = g_9e42;
      g_9e4c = g_9e44;
      g_9e50 = 1;
    }
    return 0xffff;
  }
  if ((g_9e48 != -1) || (g_9e46 != -1)) {
    return 0;
  }
  if (g_9e42 == -1) {
    FUN_0000_e70e(0x647,0x90f7);
    return 0xffff;
  }
  g_9e62 = 1;
  g_9e54 = 1;
  g_9e46 = 1;
  return 0;
}


// ===== FUN_0000_ea4b @ 0000:ea4b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ea4b(void)

{
  int iVar1;
  undefined2 uVar2;
  
  g_9e46 = 0xffff;
  g_9e42 = 0xffff;
  g_9e44 = 0;
  switch(g_9e48) {
  case 0:
    FUN_0000_e70e(g_b04a,0x90f8,0xea51);
    break;
  case 1:
    if (0 < g_b04c) {
      FUN_0000_e70e(g_b04c,0x90f9,0xea51);
      FUN_0000_61e5(g_905a,0);
    }
    break;
  case 2:
    FUN_0000_e70e(0x648,0x90fa,0xea51);
    g_9e46 = g_9e4e;
    g_9e42 = g_9e4a;
    g_9e44 = g_9e4c;
    g_9e62 = 1;
    FUN_0000_d70d(g_9e50);
    break;
  case 3:
    FUN_0000_e70e(0x649,0x90fb,0xea51);
    g_9e50 = 0xffff;
    break;
  case 4:
    FUN_0000_e70e(0x64a,0x90fc,0xea51);
    break;
  case 5:
    FUN_0000_e70e(0x64b,0x90fd,0xea51);
    break;
  case 6:
    FUN_0000_e70e(0x64c,0x90fe,0xea51);
    uVar2 = 0;
    iVar1 = random(5);
    FUN_0000_d640(g_b04e,-(iVar1 + 1),uVar2);
    iVar1 = random(2);
    if (iVar1 == 1) {
      g_9e70 = 1;
    }
    break;
  case 7:
    FUN_0000_e70e(0x64d,0x90ff,0xea51);
    g_9e42 = 0xffff;
    g_9e44 = 0;
    g_9e46 = 0xffff;
    g_9e4a = 0xffff;
    g_9e4c = 0;
    g_9e4e = 0xffff;
    g_9e50 = 0xffff;
    break;
  case 8:
    FUN_0000_e70e(0x64e,0x9100,0xea51);
    break;
  case 9:
    FUN_0000_e70e(0x64f,0x9101,0xea51);
    if (((g_9d6a == 0) && (iVar1 = random(2), iVar1 == 1)) &&
       (*(char *)(g_b04e * 0x248 + g_9136 + 0x5db2) < '2')) {
      uVar2 = 0;
      iVar1 = random(3);
      FUN_0000_d640(g_b04e,iVar1 + 1,uVar2);
      g_9d6a = 1;
    }
  }
  return;
}


// ===== FUN_0000_ec13 @ 0000:ec13

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ec13(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (g_91c7 == param_1) {
    FUN_0000_0582(0x790,(undefined1 *)&g_95a8);
  }
  else {
    cVar1 = *(char *)((uint)g_91c7 * 0xc + param_1 + -0x7622);
    if (param_1 == 0) {
      cVar1 = *(char *)(g_91c7 + 0x89de);
    }
    iVar3 = (int)cVar1;
    iVar2 = 0;
    if ((-0x1a < iVar3) && (iVar2 = 2, iVar3 < 0x19)) {
      iVar2 = 1;
    }
    FUN_0000_0582((uint)g_91c7 * 3 + iVar2 + 0x76c,(undefined1 *)&g_95a8,iVar3,0xec19)
    ;
    FUN_0000_0582(param_1 + 0x79e,0x9d10);
    FUN_0000_0347((undefined1 *)&g_95a8,0x9d10,0x24);
  }
  FUN_0000_e5ce((undefined1 *)&g_95a8);
  FUN_0000_e2c4();
  FUN_0000_5e5c();
  return;
}


// ===== FUN_0000_ecc1 @ 0000:ecc1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ecc1(int param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_0000_0582(param_1,(undefined1 *)&g_95fa,0xecc7);
  FUN_0000_0582(param_2,0x9d10);
  if (g_95fa == '\0') {
    FUN_0000_e70e(0x650,0x9d10);
  }
  else if (g_95fa == '$') {
    iVar1 = FUN_0000_7bd5(g_b04e,g_95fb);
    if (iVar1 == 1) {
      g_9e70 = 1;
    }
  }
  else if (g_95fa == '&') {
    FUN_0000_ec13(g_95fb - 1);
  }
  else {
    if (g_95fa == '-') {
      param_1 = param_1 - (uint)g_95fb;
    }
    FUN_0000_e70e(param_1,0x9102);
  }
  return;
}


// ===== FUN_0000_ed4d @ 0000:ed4d

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_ed4d(int param_1)

{
  long lVar1;
  
  if (param_1 < g_b046) {
    return CONCAT22((int)((ulong)((long)param_1 * 5) >> 0x10),
                    (int)((long)param_1 * 5) + g_b050);
  }
  lVar1 = (long)(param_1 - g_b046) * 5;
  return CONCAT22((int)((ulong)lVar1 >> 0x10),(int)lVar1 + g_b052);
}


// ===== FUN_0000_ed77 @ 0000:ed77

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_ed77(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xed7d;
  local_4 = g_9e42;
  if (*(int *)(g_9e42 * 0x14 + -0x617a) < 0) {
    local_4 = g_9e42 + *(int *)(g_9e42 * 0x14 + -0x617a);
  }
  local_6 = FUN_0000_ed4d(local_4);
  if (*(int *)(local_4 * 0x14 + -0x617a) == 3) {
    iVar4 = FUN_0000_ecc1(local_6 + 3,0x659);
    return iVar4;
  }
  switch(g_9e46) {
  case 0:
    break;
  case 1:
  case 2:
  case 3:
    goto LAB_0000_ef15;
  case 4:
    if (g_9e62 != 1) {
      if (local_4 == 0) {
        iVar4 = FUN_0000_e70e(0x660,0x910f);
        return iVar4;
      }
      iVar4 = FUN_0000_e70e(0x65b,0x9110);
      return iVar4;
    }
    if (g_9e78 != 0) {
      iVar4 = FUN_0000_e70e(0x65b,0x910e);
      return iVar4;
    }
    if (g_9e54 == 1) {
      iVar4 = FUN_0000_e70e(0x667,0x910b);
    }
    else if (((g_9e58 == 1) || (g_9e5c == 1)) || (g_9e5e == 1)) {
      iVar4 = FUN_0000_e70e(0x66b,0x910c);
    }
    else {
      iVar4 = FUN_0000_e70e(0x65f,0x910d);
    }
    return iVar4;
  case 5:
    if (g_9e62 != 1) {
      if (g_9e78 < 1) {
        iVar4 = FUN_0000_e70e(0x664,0x9114);
        return iVar4;
      }
      iVar4 = FUN_0000_ecc1(local_6 + 3,0x659);
      return iVar4;
    }
    if (g_9e78 != 0) {
      iVar4 = FUN_0000_e70e(0x65b,0x9113);
      return iVar4;
    }
    if (g_9e54 == 1) {
      iVar4 = FUN_0000_e70e(0x668,0x9111);
    }
    else {
      iVar4 = FUN_0000_e70e(0x65f,0x9112);
    }
    return iVar4;
  case 6:
  case 7:
    if (g_9e62 != 1) {
      iVar4 = FUN_0000_e70e(0x665,0x9117);
      return iVar4;
    }
    if (g_9e54 == 1) {
      iVar4 = FUN_0000_e70e(0x667,0x9115);
    }
    else {
      iVar4 = FUN_0000_e70e(0x65f,0x9116);
    }
    return iVar4;
  case 8:
    if (g_9e62 != 1) {
      iVar4 = FUN_0000_e70e(0x661,0x911b);
      return iVar4;
    }
    if (g_9e52 == 1) {
      iVar4 = FUN_0000_e70e(0x65e,0x9118);
      return iVar4;
    }
    if (g_9e54 == 1) {
      iVar4 = FUN_0000_ecc1(local_6 + 2,0x654);
      return iVar4;
    }
    if (g_9e58 == 1) {
      iVar4 = FUN_0000_ecc1(local_6 + 4,0x656);
      return iVar4;
    }
    if (g_9e5a == 1) {
      iVar4 = FUN_0000_e70e(0x657,0x9119);
      return iVar4;
    }
    if (g_9e56 == 1) {
      iVar4 = FUN_0000_e70e(0x655,0x911a);
      return iVar4;
    }
    iVar4 = FUN_0000_ecc1(local_6 + 3,0x659);
    return iVar4;
  case 9:
    if (g_9e62 != 1) {
      iVar4 = FUN_0000_e70e(0x663,0x911f);
      return iVar4;
    }
    if ((g_9e52 == 1) || (g_9e5a == 1)) {
      iVar4 = FUN_0000_e70e(0x65e,0x911c);
      return iVar4;
    }
    if (g_9e54 == 1) {
      iVar4 = FUN_0000_e70e(0x662,0x911d);
      return iVar4;
    }
    if (g_9e58 == 1) {
      iVar4 = FUN_0000_ecc1(local_6 + 4,0x656);
      return iVar4;
    }
    if (g_9e56 == 1) {
      iVar4 = FUN_0000_e70e(0x655,0x911e);
      return iVar4;
    }
    iVar4 = FUN_0000_ecc1(local_6 + 3,0x659);
    return iVar4;
  default:
    return g_9e46;
  }
  if (((g_9e62 == 1) && (local_4 == 0)) && ((g_9e52 == 1 || (g_9e54 == 1)))) {
    iVar4 = FUN_0000_fada(g_b04e,0x69a,0);
    if (iVar4 == 3) {
      iVar4 = *(int *)(g_b04e * 0x248 + 0x5c0a);
      if ((iVar4 < 1) && ((iVar4 != 0 || (*(uint *)(g_b04e * 0x248 + 0x5c08) < 0x32)))) {
        FUN_0000_d537(g_b04e);
        iVar4 = *(int *)(g_b04e * 0x248 + 0x5c0a);
        if ((iVar4 < 1) && ((iVar4 != 0 || (*(uint *)(g_b04e * 0x248 + 0x5c08) < 0x32)))) {
          iVar4 = FUN_0000_e70e(0x66c,0x9103);
          return iVar4;
        }
      }
      iVar4 = g_b04e * 0x248;
      puVar1 = (uint *)(iVar4 + 0x5c08);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - 0x32;
      piVar2 = (int *)(iVar4 + 0x5c0a);
      *piVar2 = *piVar2 + -1 + (uint)(0x31 < uVar3);
      bVar5 = 0xffcd < g_91b6;
      g_91b6 = g_91b6 + 0x32;
      g_91b8 = g_91b8 + (uint)bVar5;
      if ((g_9d68 == 0) && (0 < g_91a8)) {
        FUN_0000_dcb9(local_56,0);
        iVar4 = FUN_0000_e70e(0x651,local_56);
        g_9d68 = 1;
      }
      else {
        iVar4 = FUN_0000_74f5(0xffff,0,0);
      }
    }
    else {
      iVar4 = FUN_0000_e70e(0x649,0x9104);
    }
    return iVar4;
  }
  if ((g_9e62 == 0) && (g_9e64 == 0)) {
    g_9e62 = 1;
    g_9e54 = 1;
  }
  if (g_9e62 == 1) {
    if (g_9e5e == 1) {
      iVar4 = FUN_0000_ecc1(local_6 + 3,0x659);
      return iVar4;
    }
    if (g_9e54 == 1) {
      iVar4 = FUN_0000_ecc1(local_6 + 2,0x654);
      return iVar4;
    }
  }
LAB_0000_ef15:
  if (g_9e62 != 1) {
    if (local_4 == 0) {
      iVar4 = FUN_0000_e70e(0x65c,0x9109);
      return iVar4;
    }
    iVar4 = FUN_0000_e70e(0x663,0x910a);
    return iVar4;
  }
  if (((((g_9e52 == 0) && (g_9e54 == 0)) && (g_9e56 == 0)) &&
      ((g_9e58 == 0 && (g_9e5a == 0)))) &&
     ((g_9e5c == 0 && (g_9e5e == 0)))) {
    g_9e54 = 1;
  }
  if (g_9e52 == 1) {
    if (*(int *)(local_4 * 0x14 + -0x617a) == 0) {
      iVar4 = FUN_0000_ecc1(local_6 + 1,0x653);
      return iVar4;
    }
    FUN_0000_d9c8(g_9e42,g_9e44,local_56);
    iVar4 = FUN_0000_e70e(0x652,local_56);
    return iVar4;
  }
  if (g_9e54 == 1) {
    iVar4 = FUN_0000_ecc1(local_6 + 2,0x654);
    return iVar4;
  }
  if (g_9e56 == 1) {
    iVar4 = FUN_0000_e70e(0x655,0x9105);
    return iVar4;
  }
  if (g_9e58 == 1) {
    iVar4 = FUN_0000_ecc1(local_6 + 4,0x656);
    return iVar4;
  }
  if (g_9e5a == 1) {
    iVar4 = FUN_0000_e70e(0x657,0x9106);
    return iVar4;
  }
  if (g_9e5c == 1) {
    iVar4 = FUN_0000_ecc1(local_6 + 2,0x658);
    return iVar4;
  }
  if (g_9e5e != 1) {
    return local_4 * 0x14;
  }
  if (local_4 == 0) {
    iVar4 = FUN_0000_e70e(0x65a,0x9107);
    return iVar4;
  }
  iVar4 = FUN_0000_e70e(0x65b,0x9108);
  return iVar4;
}


// ===== FUN_0000_f2e6 @ 0000:f2e6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f2e6(void)

{
  if ((g_9e48 != -1) && ((g_9e46 == -1 || (g_9e42 == -1)))) {
    FUN_0000_ea4b(0xf2ec);
  }
  if ((g_9e46 != -1) && (g_9e42 != -1)) {
    FUN_0000_ed77();
    g_9e4a = g_9e42;
    g_9e4c = g_9e44;
    g_9e4e = g_9e46;
    g_9e50 = 0xffff;
  }
  return;
}


// ===== FUN_0000_f32e @ 0000:f32e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f32e(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xf334;
  iVar1 = 0;
  do {
    FUN_0000_0582(param_1,(undefined1 *)&g_95a8,iVar1,uVar2);
    if (g_5216 == 0) {
      *(int *)(iVar1 * 0x14 + -0x617a) = g_95a8 - 0x20;
      FUN_0000_43ab(iVar1 * 0x14 + -0x6178,0x95a9);
      param_1 = param_1 + 5;
      iVar1 = iVar1 + 1;
    }
  } while (g_5216 == 0);
  g_b046 = iVar1;
  do {
    FUN_0000_0582(param_2,(undefined1 *)&g_95a8,iVar1,uVar2);
    if (g_5216 == 0) {
      *(int *)(iVar1 * 0x14 + -0x617a) = g_95a8 - 0x20;
      FUN_0000_43ab(iVar1 * 0x14 + -0x6178,0x95a9);
      param_2 = param_2 + 5;
      iVar1 = iVar1 + 1;
    }
  } while (g_5216 == 0);
  g_a656 = iVar1;
  return;
}


// ===== FUN_0000_f3d8 @ 0000:f3d8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f3d8(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xf3de;
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_0000_0582(iVar1 * 2 + param_1,iVar1 * 0x14 + -0x5854,iVar1,uVar2);
    FUN_0000_0582(iVar1 * 2 + param_1 + 1,iVar1 * 0x14 + -0x584a);
  }
  return;
}


// ===== FUN_0000_f424 @ 0000:f424

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f424(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xf42a;
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_0000_0582(param_1 + iVar1,param_3 + iVar1 * 10,iVar1,uVar2);
  }
  return;
}


// ===== FUN_0000_f458 @ 0000:f458

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f458(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xf45e;
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_0000_0582(param_1 + iVar1,iVar1 * 0x32 + -0x573c,iVar1,uVar2);
  }
  return;
}


// ===== FUN_0000_f488 @ 0000:f488

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f488(void)

{
  g_93d4 = 0;
  do {
    ((undefined1 *)&g_91cc)[g_93d4 * 0x80] = 0;
    ((undefined2 *)&g_93cc)[g_93d4] = 0;
    g_93d4 = g_93d4 + 1;
  } while (g_93d4 < 4);
  g_93d4 = 0;
  g_b052 = 8000;
  g_b050 = g_91a0;
  g_b04a = g_91a4;
  g_b04c = g_91a6;
  FUN_0000_f32e(g_91a0,8000,0xf48e);
  FUN_0000_f424(7000,10,0xa658);
  FUN_0000_f424(0x1b76,7,0xa810);
  FUN_0000_0582(0x1b80,0xb032);
  FUN_0000_0582(0x1b81,0xb03c);
  FUN_0000_f424(0x1b8a,7,0xa766);
  FUN_0000_f3d8(0x1b9e,5);
  FUN_0000_f424(0x1bb2,0xb,0xa856);
  FUN_0000_f424(0x1bd0,10,0xa702);
  FUN_0000_f424(0x1be4,7,0xa6bc);
  FUN_0000_f458(0x1bf8,0x26);
  return;
}


// ===== FUN_0000_f58d @ 0000:f58d

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_f58d(char *param_1,int param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7,int param_8)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined4 uVar7;
  int local_c;
  int local_a;
  int local_8;
  
  iVar1 = param_2;
  uVar5 = FUN_0000_396f(param_2,param_3,param_4 * 6 + param_2,param_3 + 5);
  FUN_0000_386a(param_5,param_6);
  FUN_0000_3850(param_2,param_3);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(param_2,param_3,param_4 * 6 + param_2,param_3 + 5);
  sVar6 = strlen(param_1);
  local_8 = (int)sVar6;
  param_2 = param_2 + local_8 * 6;
  while( true ) {
    local_a = 1;
    local_c = 0;
    uVar7 = FUN_0000_396f(param_2,param_3,param_2 + 5,param_3 + 5);
    while (iVar3 = FUN_0000_3a97(1,uVar7), iVar3 == 0) {
      if (local_c == 0) {
        FUN_0000_60e6();
        FUN_0000_3996(uVar7,0);
        if (local_a != 0) {
          FUN_0000_3850(param_2,param_3);
          FUN_0000_3877(3,0);
        }
        FUN_0000_3921(param_2,param_3,param_2 + 5,param_3 + 5);
        local_a = (local_a + 1) % 2;
        local_c = 5;
      }
      else {
        FUN_0000_34d0(10);
        local_c = local_c + -1;
      }
    }
    FUN_0000_3996(uVar7,1);
    FUN_0000_3921(param_2,param_3,param_2 + 5,param_3 + 5);
    bVar2 = FUN_0000_3b79(1);
    uVar4 = (uint)bVar2;
    if (uVar4 == 0xd) break;
    if (uVar4 == 8) {
      if (local_8 < 1) {
        if (param_8 != 0) {
          *param_1 = '\0';
          FUN_0000_3996(uVar5,1);
          return 0xffff;
        }
        FUN_0000_0827(0);
      }
      else {
        local_8 = local_8 + -1;
        param_2 = param_2 + -6;
        FUN_0000_3996(uVar5,0);
        FUN_0000_3850(iVar1,param_3);
        param_1[local_8] = '\0';
        FUN_0000_3895(param_1,0);
        FUN_0000_3921(iVar1,param_3,param_4 * 6 + iVar1,param_3 + 5);
      }
    }
    else if (local_8 < param_4) {
      if ((((param_7 == 0) && (0x1f < uVar4)) && (uVar4 < 0x80)) ||
         (((param_7 == 1 && (0x2f < uVar4)) && (uVar4 < 0x3a)))) {
        param_1[local_8] = bVar2;
        local_8 = local_8 + 1;
        FUN_0000_3850(param_2,param_3);
        FUN_0000_3877(bVar2,0);
        FUN_0000_3921(param_2,param_3,param_2 + 5,param_3 + 5);
        param_2 = param_2 + 6;
      }
    }
    else if (param_8 == 0) {
      if ((((param_7 == 0) && (0x1f < uVar4)) && (uVar4 < 0x80)) ||
         (((param_7 == 1 && (0x2f < uVar4)) && (uVar4 < 0x3a)))) {
        param_1[local_8] = '\0';
        g_b054 = uVar4;
        FUN_0000_3996(uVar5,1);
        return 1;
      }
    }
    else {
      FUN_0000_0827(0);
    }
  }
  param_1[local_8] = '\0';
  FUN_0000_3c5e();
  FUN_0000_3996(uVar5,1);
  return 0;
}


// ===== FUN_0000_f87e @ 0000:f87e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f87e(char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char local_b2 [80];
  undefined1 local_62 [80];
  int local_12 [6];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xf884;
  sVar2 = strlen(param_2);
  local_12[0] = ((int)sVar2 * -6 + 0xb8) / 6;
  local_12[1] = 0x1e;
  sVar2 = strlen(param_2);
  local_12[2] = (int)sVar2 * 6 + 0x44;
  local_12[3] = 0x44;
  FUN_0000_3850(0x44,g_93d4 * 0xc + 0x97);
  FUN_0000_386a(1,0);
  FUN_0000_3895(param_2,0);
  FUN_0000_5cdd(3);
  local_12[4] = 0;
  *param_1 = '\0';
  do {
    local_4 = FUN_0000_f58d(param_1,local_12[local_12[4] + 2],g_93d4 * 0xc + 0x97,
                            local_12[local_12[4]],1,0x37,0,local_12[4]);
    if (local_4 == 1) {
      if ((g_b054 == 0x20) || (iVar1 = FUN_0000_3e91(param_1,0x20), iVar1 == -1)) {
        local_b2[0] = '\0';
      }
      else {
        sVar2 = strlen(param_1);
        local_6 = (int)sVar2;
        local_12[5] = local_6;
        while (param_1[local_12[5] + -1] != ' ') {
          local_12[5] = local_12[5] + -1;
        }
        FUN_0000_fe95(local_b2,param_1 + local_12[5],local_6 - local_12[5]);
        local_b2[local_6 - local_12[5]] = '\0';
        param_1[local_12[5]] = '\0';
      }
      sVar2 = strlen(local_b2);
      iVar1 = (int)sVar2;
      local_6 = iVar1;
      local_b2[iVar1] = (char)g_b054;
      local_b2[iVar1 + 1] = '\0';
      FUN_0000_43ab((undefined1 *)&g_91cc + g_93d4 * 0x80,param_2);
      FUN_0000_4374((undefined1 *)&g_91cc + g_93d4 * 0x80,param_1);
      ((undefined2 *)&g_93cc)[g_93d4] = 0;
      FUN_0000_5e5c();
      FUN_0000_43ab(local_62,param_1);
      FUN_0000_43ab(param_1,local_b2);
      local_12[4] = 1;
    }
    else if (local_4 == -1) {
      FUN_0000_5bbb(3);
      g_93d4 = g_93d4 + -1;
      FUN_0000_43ab(param_1,local_62);
      local_12[4] = 0;
    }
  } while (local_4 != 0);
  if (local_12[4] == 0) {
    FUN_0000_43ab((undefined1 *)&g_91cc + g_93d4 * 0x80,param_2);
  }
  else {
    ((undefined1 *)&g_91cc)[g_93d4 * 0x80] = 0;
  }
  FUN_0000_4374((undefined1 *)&g_91cc + g_93d4 * 0x80,param_1);
  ((undefined2 *)&g_93cc)[g_93d4] = 0;
  FUN_0000_5e5c();
  if (local_12[4] != 0) {
    FUN_0000_43ab(local_b2,param_1);
    FUN_0000_43ab(param_1,local_62);
    FUN_0000_4374(param_1,local_b2);
  }
  return;
}


// ===== FUN_0000_fada @ 0000:fada

/* WARNING: Function: __enter replaced with injection: enter_helper */

char __cdecl16near FUN_0000_fada(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int local_ba;
  char local_b8 [80];
  undefined1 local_68 [20];
  char local_54 [80];
  char *local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xfae0;
  FUN_0000_0582(param_2,local_b8);
  FUN_0000_0582(0x5e9,local_68);
  FUN_0000_0347(local_68,param_1 * 0x248 + 0x5bf4,0x5e);
  do {
    FUN_0000_e78f(param_2 + 2,0);
    FUN_0000_f87e(local_54,local_68);
    sVar3 = strlen(local_54);
    local_54[(int)sVar3] = ' ';
    local_54[(int)sVar3 + 1] = '\0';
    FUN_0000_def4(local_54);
    local_ba = 0;
    do {
      iVar1 = FUN_0000_3e91(local_b8 + local_ba + 1,0x2f);
      for (local_4 = local_54; *local_4 != '\0'; local_4 = local_4 + 1) {
        iVar2 = FUN_0000_fedb(local_4,local_b8 + local_ba + 1,iVar1);
        if (iVar2 == 0) {
          return local_b8[local_ba];
        }
      }
      iVar1 = local_ba + iVar1;
      local_ba = iVar1 + 2;
    } while (local_b8[iVar1 + 2] != '\0');
  } while (param_3 != 1);
  return '\x01';
}


// ===== FUN_0000_fbd4 @ 0000:fbd4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_fbd4(int param_1)

{
  int iVar1;
  size_t sVar2;
  undefined1 local_6c [20];
  char local_58 [80];
  uint local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xfbda;
  g_b04e = param_1;
  g_93ee = 0;
  FUN_0000_434d((undefined2 *)&g_9e42,0x42,0);
  g_9e4a = 0xffff;
  g_9e4c = 0;
  g_9e4e = 0xffff;
  g_9e50 = 0xffff;
  g_93d4 = 0;
  do {
    ((undefined1 *)&g_91cc)[g_93d4 * 0x80] = 0;
    ((undefined2 *)&g_93cc)[g_93d4] = 0;
    g_93d4 = g_93d4 + 1;
  } while (g_93d4 < 4);
  g_93d4 = 0;
  FUN_0000_0582(0x5e9,local_6c);
  FUN_0000_0347(local_6c,param_1 * 0x248 + 0x5bf4,0x5e);
  FUN_0000_08f6(g_0e2a,g_0e2c);
  FUN_0000_412b(0x12e,0xa4,0);
  FUN_0000_5bbb(3);
  FUN_0000_5cdd(3);
  do {
    FUN_0000_f87e(local_58,local_6c);
    FUN_0000_d77f(local_58);
    sVar2 = strlen(local_58);
    iVar1 = (int)sVar2;
    local_4 = iVar1;
    local_58[iVar1] = ' ';
    local_58[iVar1 + 1] = '\0';
    iVar1 = FUN_0000_fedb(local_58,(char *)s_PHOONZANG_1000_9080,9);
    local_8 = (uint)(iVar1 == 0);
    FUN_0000_def4(local_58);
    local_4 = 0;
    g_9e42 = 0xffff;
    g_9e44 = 0;
    g_9e46 = 0xffff;
    g_9e48 = 0xffff;
    g_9e52 = 0;
    g_9e54 = 0;
    g_9e56 = 0;
    g_9e58 = 0;
    g_9e5a = 0;
    g_9e5c = 0;
    g_9e5e = 0;
    g_9e60 = 0;
    g_9e62 = g_9e84;
    g_9e64 = 0;
    g_9e66 = 0;
    g_9e68 = 0;
    g_9e6a = 0;
    g_9e6c = 0;
    g_9e6e = 0;
    g_9e70 = 0;
    g_9e72 = 0;
    g_9e74 = 0;
    g_9e76 = 0;
    g_9e78 = 0;
    g_9e7a = 1;
    g_9e7c = 0xffff;
    g_9e7e = 0xffff;
    g_9e80 = 0;
    g_9e82 = 0xffff;
    g_b030 = 10;
    do {
      for (; local_58[local_4] == ' '; local_4 = local_4 + 1) {
      }
      g_b030 = FUN_0000_dfcc(local_58 + local_4);
      local_4 = FUN_0000_ddcd(local_58,local_4);
    } while (local_4 != -1);
    if ((((g_9136 == 0x2d) || (g_9136 == 0x51)) || (g_9136 == 0x53)) ||
       ((g_9136 == 0x4d && (local_8 == 0)))) {
      local_58[0] = '\0';
    }
    sVar2 = strlen(local_58);
    if ((0 < (int)sVar2) && (iVar1 = FUN_0000_e88b(), iVar1 == 0)) {
      FUN_0000_f2e6();
    }
  } while (g_9e70 != 1);
  FUN_0000_5bbb(3);
  FUN_0000_5cdd(3);
  FUN_0000_4138(0x12e,0xa4,0);
  FUN_0000_08f6(0,0);
  g_93ee = 1;
  return;
}


// ===== ovl_entry @ 0000:fe57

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
  
  g_912e = &param_2;
  puVar3 = (undefined2 *)&g_9134;
  g_912a = unaff_SI;
  g_912c = unaff_DI;
  g_9130 = unaff_BP;
  g_9132 = in_stack_00000000;
  for (iVar2 = 0xf91; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xfe80;
  FUN_0000_7206();
  *(int *)(g_912e + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000fe91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_9132)();
  return;
}


// ===== FUN_0000_fe95 @ 0000:fe95

char * __cdecl16near FUN_0000_fe95(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  while( true ) {
    if (param_3 == 0) {
      return param_1;
    }
    pcVar1 = param_2;
    param_2 = param_2 + 1;
    if (*pcVar1 == '\0') break;
    pcVar2 = pcVar3;
    pcVar3 = pcVar3 + 1;
    *pcVar2 = *pcVar1;
    param_3 = param_3 + -1;
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    *pcVar1 = '\0';
  }
  return param_1;
}


// ===== FUN_0000_febd @ 0000:febd

int __cdecl16near FUN_0000_febd(int *param_1,byte *param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  do {
    piVar1 = param_1;
    param_1 = param_1 + 1;
    iVar2 = *piVar1;
    bVar4 = (byte)((uint)iVar2 >> 8);
    bVar3 = (byte)iVar2;
    if (iVar2 != *(int *)param_2) {
      bVar5 = bVar3 < *param_2;
      if (bVar3 == *param_2) {
        if (bVar3 == 0) {
          return 0;
        }
        bVar5 = bVar4 < param_2[1];
      }
      iVar2 = -(uint)bVar5;
      if (iVar2 < 0) {
        return iVar2;
      }
      return iVar2 + 1;
    }
    if (bVar3 == 0) {
      return 0;
    }
    param_2 = param_2 + 2;
  } while (bVar4 != 0);
  return 0;
}


// ===== FUN_0000_fedb @ 0000:fedb

int __cdecl16near FUN_0000_fedb(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  uVar5 = param_3 >> 1;
  pbVar6 = param_2;
  if (uVar5 != 0) {
    do {
      pbVar1 = param_1;
      param_1 = param_1 + 2;
      iVar2 = *(int *)pbVar1;
      param_2 = pbVar6 + 2;
      bVar4 = (byte)((uint)iVar2 >> 8);
      bVar3 = (byte)iVar2;
      if (iVar2 != *(int *)pbVar6) {
        bVar7 = bVar3 < *pbVar6;
        if (bVar3 == *pbVar6) {
          if (bVar3 == 0) {
            return 0;
          }
          bVar7 = bVar4 < pbVar6[1];
        }
        goto LAB_0000_ff1d;
      }
      if (bVar3 == 0) {
        return 0;
      }
      uVar5 = uVar5 - 1;
      pbVar6 = param_2;
    } while (uVar5 != 0 && bVar4 != 0);
    if (bVar4 == 0) {
      return 0;
    }
  }
  if (((param_3 & 1) == 0) || (bVar7 = *param_1 < *param_2, *param_1 == *param_2)) {
    return 0;
  }
LAB_0000_ff1d:
  iVar2 = -(uint)bVar7;
  if (iVar2 < 0) {
    return iVar2;
  }
  return iVar2 + 1;
}


