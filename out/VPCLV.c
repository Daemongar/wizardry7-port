// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  if (g_830a == 0x16) {
    FUN_0000_a1a8(0x505b);
  }
  return 0;
}


// ===== FUN_0000_5069 @ 0000:5069

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5069(undefined2 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x506f;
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


// ===== FUN_0000_50cd @ 0000:50cd

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x000051c6) */

undefined2 * __cdecl16near FUN_0000_50cd(int param_1)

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
  
  uStack_2 = 0x50d3;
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
  puVar6 = (undefined2 *)&g_9408;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  return (undefined2 *)&g_9408;
}


// ===== FUN_0000_5249 @ 0000:5249

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5249(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_e;
  undefined1 local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x524f;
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


// ===== FUN_0000_52c8 @ 0000:52c8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_52c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x52ce;
  FUN_0000_3989(g_942a,g_942c,0,0);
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
  FUN_0000_5249(0,0,0);
  return;
}


// ===== FUN_0000_5378 @ 0000:5378

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5378(int param_1)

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


// ===== FUN_0000_53d3 @ 0000:53d3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_53d3(int param_1,int param_2)

{
  int local_4;
  
  local_4 = 0;
  while (*(int *)(local_4 * 4 + 0x4a) < param_1) {
    local_4 = local_4 + 1;
  }
  clamp(param_1 + param_2,*(int *)(local_4 * 4 + 0x48),*(int *)(local_4 * 4 + 0x4a));
  return;
}


// ===== FUN_0000_5414 @ 0000:5414

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5414(int param_1,int param_2,int param_3)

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
  
  uStack_2 = 0x541a;
  local_a = FUN_0000_37f6(5,*(undefined2 *)(param_1 * 2 + 0x69bc),&local_c,&local_e);
  local_10 = local_c;
  for (local_6 = 0; local_6 < local_e + -2; local_6 = local_6 + 1) {
    for (local_4 = 0; local_4 < local_c; local_4 = local_4 + 1) {
      cVar1 = *(char *)((int)local_a + local_10);
      if (cVar1 != -1) {
        uVar2 = FUN_0000_53d3(cVar1,0xffff);
        FUN_0000_393b(local_4 * 2 + param_2,local_6 * 2 + param_3,uVar2);
        FUN_0000_393b(local_4 * 2 + param_2 + 1,local_6 * 2 + param_3,cVar1);
        FUN_0000_393b(local_4 * 2 + param_2,local_6 * 2 + param_3 + 1,cVar1);
        uVar2 = FUN_0000_53d3(cVar1,1);
        FUN_0000_393b(local_4 * 2 + param_2 + 1,local_6 * 2 + param_3 + 1,uVar2);
      }
      local_10 = local_10 + 1;
    }
  }
  return;
}


// ===== FUN_0000_5511 @ 0000:5511

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5511(char param_1)

{
  char local_c [10];
  undefined2 uStack_2;
  
  uStack_2 = 0x5517;
  FUN_0000_3989(g_9432,g_9434,0,0);
  if (0 < g_9436) {
    local_c[0] = '\x01';
    local_c[1] = 0;
    FUN_0000_4018(0xf,0x5a,0x2d,0,0x13f,0x41 - g_9436,199,0,local_c,0,0);
  }
  local_c[0] = '\x05';
  if (g_9438 == 0) {
    local_c[0] = param_1 + '\x02';
  }
  local_c[1] = 0;
  FUN_0000_4018(0xf,0x5a,0x2d - g_9436,0,0x13f,0,199,0,local_c,0,0);
  return;
}


// ===== FUN_0000_55b9 @ 0000:55b9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_55b9(int param_1)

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
  
  uStack_2 = 0x55bf;
  FUN_0000_3989(g_9416,g_9418,0,0);
  FUN_0000_3989(g_941a,g_941c,0,0);
  FUN_0000_5414(param_1,0xe,0x12);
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
  g_9436 = (int)lVar10;
  g_9436 = clamp(g_9436,0,0x14);
  g_9438 = (uint)(2 < *(byte *)(param_1 * 0x248 + 0x5e2f));
  g_943a = 0;
  FUN_0000_5511(0);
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
  puVar7 = (undefined2 *)FUN_0000_50cd(param_1);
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
  FUN_0000_52c8(param_1);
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


// ===== FUN_0000_5e07 @ 0000:5e07

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5e07(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_3 + 1,param_2 + -1,param_5,0x5e0d);
  FUN_0000_3948(param_3 + 1,param_2 + -1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_4 + 1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_1 + -1,param_4 + 1,param_5);
  return;
}


// ===== FUN_0000_5e82 @ 0000:5e82

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_5e82(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x5e88;
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(byte *)(iVar3 * 6 + 0x620) == param_2) {
      iVar1 = FUN_0000_3cbb(param_1 * 0x248 + 0x5e12,iVar3,iVar2,iVar3,uVar4);
      if (iVar1 != 0) {
        FUN_0000_0582(iVar3 + 4000,iVar2 * 0x14 + 0xe38);
        *(int *)(iVar2 * 2 + -0x6bc4) = iVar3;
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x66);
  return iVar2;
}


// ===== FUN_0000_5ef3 @ 0000:5ef3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5ef3(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x5ef9;
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(1,0x32,0x73,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_5f31 @ 0000:5f31

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5f31(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  
  uVar1 = 0x5f37;
  FUN_0000_3850(param_3 * 10 + param_1 + -1,param_2,0x5f37);
  FUN_0000_3877((param_4 != 0) + '\x10',7);
  FUN_0000_3850(param_3 * 10 + param_1,param_2,uVar1);
  FUN_0000_386a(0,0);
  FUN_0000_3877(param_3 + 1U & 0xff,2);
  if ((param_3 == 0) && (param_4 == 0)) {
    FUN_0000_3948(param_1 + -1,param_2,param_1 + -1,param_2 + 8,0xc2);
  }
  return;
}


// ===== FUN_0000_5fbd @ 0000:5fbd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5fbd(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_0ddf(param_1,param_2,param_1 + 0x14,param_2 + 6,0x5fc3);
  FUN_0000_3948(param_1,param_2,param_1 + 0x14,param_2 + 6,*(undefined2 *)(param_3 * 4 + 8));
  FUN_0000_3850(param_1 + 2,param_2 + 1);
  if ((param_4 < 1) || (param_5 < param_4)) {
    FUN_0000_386a(0,0);
    FUN_0000_3895(0x909b,0);
  }
  else {
    FUN_0000_386a(1,0);
    FUN_0000_032e(param_4,3,0);
  }
  return;
}


// ===== FUN_0000_605e @ 0000:605e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_605e(int param_1)

{
  size_t sVar1;
  undefined2 uVar2;
  char local_e [10];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6064;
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


// ===== FUN_0000_60f7 @ 0000:60f7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_60f7(undefined2 param_1,undefined2 param_2)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_948c >> 0xf <= g_9094) &&
     (((int)g_948c >> 0xf != g_9094 || (g_948c <= g_9092)))) {
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_5ef3(0x60fd);
    FUN_0000_605e(param_1);
    FUN_0000_5378(param_2);
    FUN_0000_5249(0x32,0x73,1);
    FUN_0000_3921(0x32,0x73,0x93,0xc5);
  }
  return;
}


// ===== FUN_0000_6188 @ 0000:6188

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6188(int param_1,int param_2,int param_3,int param_4)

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
  
  uStack_2 = 0x618e;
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
  local_3c = FUN_0000_12ca(0x31,0x72,0x10e,0xc6,0x909f);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c);
  FUN_0000_0ce1(0x95,local_8,local_a,local_c);
  FUN_0000_5ef3();
  FUN_0000_605e(param_1);
  FUN_0000_5249(0x32,0x73,1);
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
    FUN_0000_5f31(local_e + 0xc,local_8 + 0x14,local_4,local_4 == local_40);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_44 = 0;
  FUN_0000_5fbd(local_e + 0x5e,local_8 + 0x15,0,0,0);
  local_46 = FUN_0000_5e82(param_1,local_44);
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
  g_948c = 7;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_1e = 1;
  do {
    FUN_0000_60f7(param_1,local_44);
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
              local_3e = *(int *)(local_24 * 2 + -0x6bc4);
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
              FUN_0000_5fbd(local_e + 0x5e,local_8 + 0x15,local_44,
                            (uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1),iVar1);
              FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
              FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
            }
          }
          else {
            local_44 = local_1c + -0xc;
            local_3e = -1;
            local_46 = FUN_0000_5e82(param_1,local_44);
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
            FUN_0000_5fbd(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
            FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
            FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
          }
        }
        else {
          FUN_0000_5f31(local_e + 0xc,local_8 + 0x14,local_40,0);
          local_40 = local_1c + -5;
          FUN_0000_5f31(local_e + 0xc,local_8 + 0x14,local_40,1);
          if (local_3e < 0) {
            FUN_0000_5fbd(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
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
            FUN_0000_5fbd(local_e + 0x5e,local_8 + 0x15,local_44,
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


// ===== FUN_0000_6e78 @ 0000:6e78

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6e78(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_cc [80];
  undefined1 local_7c [92];
  undefined1 local_20 [16];
  int local_10;
  uint local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6e7e;
  if (param_2 == 0) {
    local_e = 8;
    local_10 = 0x20;
  }
  else if (param_2 == 1) {
    local_e = 4;
    local_10 = 0x1e;
  }
  else if (param_2 == 2) {
    local_e = 1;
    local_10 = 0x1d;
  }
  else if (param_2 == 3) {
    local_e = 2;
    local_10 = 0x1f;
  }
  FUN_0000_4f23(param_1 * 0x248 + 0x5e12,local_20,0x10);
  FUN_0000_434d(param_1 * 0x248 + 0x5e12,0x10,0);
  iVar3 = param_1 * 0x248 + local_10;
  local_c = *(byte *)(iVar3 + 0x5d6c) / 0x12 + 1;
  if (0x61 < *(byte *)(iVar3 + 0x5d6c)) {
    local_c = 7;
  }
  local_6 = 0;
  local_4 = 0;
  do {
    if ((((local_e & *(byte *)(local_4 * 6 + 0x625)) != 0) &&
        ((int)(uint)*(byte *)(local_4 * 6 + 0x621) <= local_c)) &&
       (iVar3 = FUN_0000_3cbb(local_20,local_4), iVar3 == 0)) {
      FUN_0000_3c88(param_1 * 0x248 + 0x5e12,local_4,1);
      local_6 = local_6 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x66);
  if (local_6 == 0) {
    *(undefined1 *)(param_1 * 0x248 + param_2 + 0x5d50) = 0;
    FUN_0000_4f23(local_20,param_1 * 0x248 + 0x5e12,0x10);
    return;
  }
  FUN_0000_0582(0x2be,local_7c);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2d) + 0x78,local_cc);
  FUN_0000_0347(local_7c,local_cc,0x24);
  FUN_0000_82cf(local_7c,1);
  local_6 = FUN_0000_6188(param_1,0x7ec,1,0);
  FUN_0000_4f23(local_20,param_1 * 0x248 + 0x5e12,0x10);
  if (local_6 == 0) {
    local_a = g_904e / 0x100;
    local_8 = g_904e % 0x100;
    FUN_0000_3c88(param_1 * 0x248 + 0x5e12,local_8,1);
    iVar3 = random(*(byte *)(param_1 * 0x248 + local_10 + 0x5d6c) / 0x14);
    local_4 = iVar3 + (uint)*(byte *)(local_8 * 6 + 0x621) *
                      (*(byte *)(param_1 * 0x248 + 0x5d66) / 6) + 1;
    local_6 = (uint)*(byte *)(local_8 * 6 + 0x620);
    uVar4 = (uint)*(byte *)(local_8 * 6 + 0x622);
    if (*(int *)(param_1 * 0x248 + local_6 * 4 + 0x5c1e) + local_4 < (int)uVar4) {
      local_4 = uVar4 - *(int *)(param_1 * 0x248 + local_6 * 4 + 0x5c1e);
    }
    iVar3 = param_1 * 0x248 + local_6 * 4;
    piVar1 = (int *)(iVar3 + 0x5c1e);
    *piVar1 = *piVar1 + local_4;
    piVar1 = (int *)(iVar3 + 0x5c1c);
    *piVar1 = *piVar1 + local_4;
    pcVar2 = (char *)(param_1 * 0x248 + param_2 + 0x5d50);
    *pcVar2 = *pcVar2 + -1;
    FUN_0000_52c8(param_1);
  }
  return;
}


// ===== FUN_0000_712a @ 0000:712a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_712a(undefined2 param_1)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_948c >> 0xf <= g_9094) &&
     (((int)g_948c >> 0xf != g_9094 || (g_948c <= g_9092)))) {
    g_943a = (g_943a + 1) % 3;
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_5511(g_943a,0x7130);
    FUN_0000_3921(0x5a,0x19,0x65,0x41);
    FUN_0000_5378(0xffff);
    FUN_0000_52c8(param_1);
    FUN_0000_3921(0xb8,0x7e,0x13f,0xbf);
  }
  return;
}


// ===== FUN_0000_71d0 @ 0000:71d0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_71d0(undefined2 param_1,int param_2)

{
  FUN_0000_55b9(param_1,0x71d6);
  FUN_0000_7537(param_1);
  if (param_2 == 0) {
    FUN_0000_782a(param_1);
    FUN_0000_3921(0,0,0x13f,199);
  }
  return;
}


// ===== FUN_0000_7205 @ 0000:7205

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7205(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_748e @ 0000:748e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_748e(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  size_t sVar2;
  char local_2c [11];
  undefined1 auStack_21 [29];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7494;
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


// ===== FUN_0000_7537 @ 0000:7537

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7537(int param_1)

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
  
  uStack_2 = 0x753d;
  FUN_0000_3989(g_9422,g_9424,0,0);
  FUN_0000_3989(g_9426,g_9428,0,0);
  piVar4 = (int *)FUN_0000_50cd(param_1);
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


// ===== FUN_0000_775e @ 0000:775e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_775e(undefined2 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x7764;
  iVar1 = (param_2 / 5) * 0x4e + param_2 / 5 + 4;
  iVar2 = (param_2 % 5) * 0xc + (param_2 % 5) * 2 + 0x72;
  FUN_0000_3850(iVar1,iVar2,iVar2,iVar1,0x7764);
  FUN_0000_3877(*(undefined1 *)(param_3 + 5),4);
  FUN_0000_748e(param_4,iVar1 + 0xe,iVar2,param_5);
  if (*(char *)(*(byte *)(param_3 + 4) + 0x60e) == '\x01') {
    FUN_0000_3850(iVar1 + 0x38,iVar2 + 6,iVar2,iVar1,uVar3);
    FUN_0000_386a(2,0);
    FUN_0000_032e(*(undefined1 *)(param_3 + 6),3,0);
  }
  return;
}


// ===== FUN_0000_782a @ 0000:782a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_782a(int param_1)

{
  int iVar1;
  undefined1 local_4e [57];
  byte local_15;
  byte local_14;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7830;
  FUN_0000_3989(g_941e,g_9420,0,0);
  if (g_948e != 0) {
    FUN_0000_3850(0xa0,0xac);
    FUN_0000_3877(99,4);
  }
  if ((g_9490 != 0) || (g_948e != 0)) {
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
    iVar1 = param_1 * 0x248 + g_948e * 0x78 + local_4 * 0xc;
    if (0 < *(int *)(iVar1 + 0x5c34)) {
      if (g_9492 == 0) {
        FUN_0000_0683(1,local_4e,*(undefined2 *)(iVar1 + 0x5c34),0);
        if ((*(byte *)(param_1 * 0x248 + g_948e * 0x78 + local_4 * 0xc + 0x5c3b) & 0x80) == 0
           ) {
          FUN_0000_0582(local_15 + 6000,local_4 * 0x16 + -0x6b6c);
        }
        else {
          FUN_0000_43ab(local_4 * 0x16 + -0x6b6c,local_4e);
        }
        *(uint *)(local_4 * 2 + -0x6a90) = (uint)local_14;
      }
      *(undefined2 *)(local_4 * 2 + -0x6a7c) = 0x69;
      if (g_948e == 0) {
        local_6 = 0;
        do {
          if (*(byte *)(param_1 * 0x248 + local_6 + 0x5d48) == local_4) {
            *(undefined2 *)(local_4 * 2 + -0x6a7c) = *(undefined2 *)(local_6 * 2 + 0x1e);
          }
          local_6 = local_6 + 1;
        } while (local_6 < 8);
      }
      if ((*(byte *)(param_1 * 0x248 + g_948e * 0x78 + local_4 * 0xc + 0x5c3b) & 2) != 0) {
        *(undefined2 *)(local_4 * 2 + -0x6a7c) = 0x55;
      }
      FUN_0000_775e(param_1,local_4,param_1 * 0x248 + g_948e * 0x78 + local_4 * 0xc + 0x5c34,
                    local_4 * 0x16 + -0x6b6c,*(undefined2 *)(local_4 * 2 + -0x6a7c));
    }
    local_4 = local_4 + 1;
  } while ((int)local_4 < 10);
  g_9492 = 1;
  return;
}


// ===== FUN_0000_7a79 @ 0000:7a79

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7a79(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = clamp((uint)*(byte *)(param_1 * 0x248 + param_2 * 0xe + param_3 + 0x5d8e) + param_4,0,0x7d
               );
  *(undefined1 *)(param_1 * 0x248 + param_2 * 0xe + param_3 + 0x5d8e) = (char)iVar1;
  return;
}


// ===== FUN_0000_7acc @ 0000:7acc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7acc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = 0x7ad2;
  iVar4 = 0;
  do {
    *(undefined1 *)(param_1 * 0x248 + iVar4 + 0x5d8e) = 0;
    iVar1 = param_1 * 0x248;
    uVar2 = (uint)*(byte *)(iVar1 + 0x5e3b);
    if ((int)uVar2 <= *(int *)(iVar1 + 0x5c18)) {
      uVar2 = *(uint *)(iVar1 + 0x5c18);
    }
    iVar1 = 0x10;
    if ((int)uVar2 < 0x11) {
      iVar1 = uVar2 - 1;
    }
    iVar3 = (*(char *)(param_3 + iVar4) + -0x30) * iVar1 + *(char *)(param_2 + iVar4) * 4 + -0x104;
    FUN_0000_7a79(param_1,0,iVar4,iVar3,iVar1,iVar3,iVar4,uVar5);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xe);
  return;
}


// ===== FUN_0000_7b61 @ 0000:7b61

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7b61(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_1 * 0x248;
  uVar3 = (uint)*(byte *)(iVar2 + 0x5e3b);
  if ((int)uVar3 <= *(int *)(iVar2 + 0x5c18)) {
    uVar3 = *(uint *)(iVar2 + 0x5c18);
  }
  if (0x14 < (int)uVar3) {
    uVar3 = 0x14;
  }
  iVar4 = clamp(param_2,1,(int)uVar3 / 3 + 1);
  iVar5 = param_1 * 0x248;
  *(char *)(iVar5 + 0x5e37) =
       *(byte *)(iVar5 + 0x5d68) / 6 + (char)((int)((uVar3 + param_3) - param_4) / param_3) + -1;
  iVar5 = clamp((uint)*(byte *)(iVar5 + 0x5e37),1,iVar4);
  param_1 = param_1 * 0x248;
  *(undefined1 *)(param_1 + 0x5e37) = (char)iVar5;
  *(char *)(param_1 + 0x5e38) =
       *(byte *)(param_1 + 0x5d69) / 6 + (char)((int)((uVar3 + param_5) - param_6) / param_5) + -1;
  iVar4 = clamp((uint)*(byte *)(param_1 + 0x5e38),1,iVar4);
  *(undefined1 *)(iVar2 + 0x5e38) = (char)iVar4;
  cVar1 = (char)uVar3;
  if ('\x0f' < cVar1) {
    cVar1 = '\x0f';
  }
  *(char *)(iVar2 + 0x5e39) = cVar1 + *(char *)(iVar2 + 0x5d69);
  return;
}


// ===== FUN_0000_7c53 @ 0000:7c53

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7c53(int param_1)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 local_54 [78];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7c59;
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
    FUN_0000_7acc(param_1,(char *)s_ACBCBCCCCHCHBA_1000_9005,0x90b4);
    break;
  case 1:
  case 5:
    FUN_0000_7acc(param_1,(char *)s_ACBCCDECCEEEGA_1000_909b,0x914a);
    break;
  case 2:
  case 9:
    FUN_0000_7acc(param_1,(char *)s_ACECCEGCCIFKFA_1000_90d7,0x9186);
    break;
  case 3:
  case 6:
    FUN_0000_7acc(param_1,(char *)s_ACHCHHGCCCECHA_1000_9113,0x91c2);
    break;
  case 4:
  case 8:
    FUN_0000_7acc(param_1,0x90c3,0x90d2);
    break;
  case 7:
    FUN_0000_7acc(param_1,0x9159,0x9168);
    break;
  case 10:
    FUN_0000_7acc(param_1,0x90e1,0x90f0);
    break;
  case 0xb:
    FUN_0000_7acc(param_1,(char *)s_ACHCHDCCCHFIDA_1000_905f,0x910e);
    break;
  case 0xc:
    FUN_0000_7acc(param_1,0x9195,0x91a4);
    break;
  case 0xd:
    FUN_0000_7acc(param_1,(char *)s_ACKCHHGCCIECBA_1000_907d,0x912c);
  }
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2b)) {
  case 0:
    FUN_0000_7a79(param_1,0,0xb,0x14);
    break;
  case 1:
    FUN_0000_7a79(param_1,0,9,0x14);
    break;
  case 2:
  case 4:
    FUN_0000_7a79(param_1,0,6,(*(byte *)(param_1 * 0x248 + 0x5d67) / 5) * 5);
  case 3:
    FUN_0000_7a79(param_1,0,0xc,(*(byte *)(param_1 * 0x248 + 0x5d67) / 5) * 5);
    break;
  case 5:
    FUN_0000_7a79(param_1,0,0xc,0x19);
    FUN_0000_7a79(param_1,0,4,0x19);
    FUN_0000_7a79(param_1,0,7,0x19);
    FUN_0000_7a79(param_1,0,10,0x19);
    FUN_0000_7a79(param_1,0,0xb,0x19);
    break;
  case 6:
  case 7:
    FUN_0000_7a79(param_1,0,10,0x19);
    FUN_0000_7a79(param_1,0,8,10);
    FUN_0000_7a79(param_1,0,3,0xffec);
    break;
  case 8:
    FUN_0000_7a79(param_1,0,7,0xf);
    FUN_0000_7a79(param_1,0,4,0x14);
  case 9:
    FUN_0000_7a79(param_1,0,3,0x14);
    break;
  case 10:
    FUN_0000_7a79(param_1,0,0xc,0x19);
    FUN_0000_7a79(param_1,0,3,0xf);
  }
  if (0xf < *(byte *)(param_1 * 0x248 + 0x5d67)) {
    FUN_0000_7a79(param_1,0,6,5);
    FUN_0000_7a79(param_1,0,0xb,5);
  }
  if (0xf < *(byte *)(param_1 * 0x248 + 0x5d65)) {
    FUN_0000_7a79(param_1,0,9,5);
  }
  if (0xf < *(byte *)(param_1 * 0x248 + 0x5d69)) {
    FUN_0000_7a79(param_1,0,7,5);
    FUN_0000_7a79(param_1,0,4,5);
  }
  if (*(char *)(param_1 * 0x248 + 0x5d83) != '\0') {
    FUN_0000_7a79(param_1,0,9,*(byte *)(param_1 * 0x248 + 0x5d83) / 2);
    FUN_0000_7a79(param_1,0,10,*(byte *)(param_1 * 0x248 + 0x5d83) / 3);
  }
  local_6 = 0;
  do {
    iVar5 = param_1 * 0x248 + local_6;
    *(undefined1 *)(iVar5 + 0x5d9c) = *(undefined1 *)(iVar5 + 0x5d8e);
    local_6 = local_6 + 1;
  } while (local_6 < 0xe);
  local_6 = 0;
  do {
    if (*(char *)(param_1 * 0x248 + local_6 + 0x5d48) != -1) {
      iVar5 = param_1 * 0x248;
      iVar6 = (uint)*(byte *)(iVar5 + local_6 + 0x5d48) * 0xc;
      iVar7 = 0;
      do {
        cVar4 = (char)((uint)iVar7 >> 8);
        lVar2 = CONCAT22((int)cVar4 >> 7,CONCAT11(cVar4,*(undefined1 *)(iVar5 + iVar6 + 0x5c3c)));
        lVar3 = lVar2 / 0x10;
        iVar8 = (int)lVar3;
        iVar9 = CONCAT11((char)((ulong)lVar3 >> 8),10) * (int)(lVar2 % 0x10);
        if ((*(char *)(iVar5 + 0x5e2b) == '\x03') && (local_6 == 2)) {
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
    }
    local_6 = local_6 + 1;
  } while (local_6 < 8);
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
  case 4:
  case 8:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    FUN_0000_7b61(param_1,4,7,5,6,3);
    break;
  case 1:
  case 5:
  case 7:
  case 9:
    FUN_0000_7b61(param_1,2,0xc,0xc,7,7);
    break;
  case 2:
  case 3:
  case 6:
    FUN_0000_7b61(param_1,3,10,8,7,5);
  }
  local_4 = 0;
  do {
    FUN_0000_164f(param_1,local_4);
    iVar5 = param_1 * 0x248 + local_4;
    if (*(char *)(iVar5 + 0x5d48) != -1) {
      FUN_0000_0683(1,local_54,
                    *(undefined2 *)
                     (param_1 * 0x248 + (uint)*(byte *)(iVar5 + 0x5d48) * 0xc + 0x5c34),0);
      FUN_0000_7205(param_1,local_4,local_54);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  iVar5 = param_1 * 0x248;
  *(undefined1 *)(iVar5 + 0x5daa) = 10;
  cVar4 = *(char *)(iVar5 + 0x5daa) - (0xf < *(byte *)(iVar5 + 0x5d69));
  *(char *)(iVar5 + 0x5daa) = cVar4;
  *(char *)(iVar5 + 0x5daa) = cVar4 - (0x11 < *(byte *)(iVar5 + 0x5d69));
  cVar4 = '\0';
  if (*(char *)(iVar5 + 0x5e2b) == '\x05') {
    cVar4 = '\x02';
  }
  *(char *)(iVar5 + 0x5daa) = *(char *)(iVar5 + 0x5daa) - cVar4;
  if ((*(char *)(iVar5 + 0x5e2d) == '\r') || (*(char *)(iVar5 + 0x5e2d) == '\f')) {
    cVar4 = '\n';
    if (*(int *)(iVar5 + 0x5c18) < 0x15) {
      cVar4 = (char)(*(int *)(iVar5 + 0x5c18) / 2);
    }
    *(char *)(iVar5 + 0x5daa) = *(char *)(iVar5 + 0x5daa) - (cVar4 + *(byte *)(iVar5 + 0x5d7d) / 10)
    ;
  }
  local_4 = 3;
  do {
    iVar5 = param_1 * 0x248 + local_4;
    *(undefined1 *)(iVar5 + 0x5daa) = *(undefined1 *)(param_1 * 0x248 + 0x5daa);
    if (*(char *)(iVar5 + 0x5d48) != -1) {
      pcVar1 = (char *)(param_1 * 0x248 + local_4 + 0x5daa);
      *pcVar1 = *pcVar1 - *(char *)(param_1 * 0x248 + (uint)*(byte *)(iVar5 + 0x5d48) * 0xc + 0x5c3f
                                   );
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return;
}


// ===== FUN_0000_82cf @ 0000:82cf

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_82cf(char *param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x82d5;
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


// ===== FUN_0000_8383 @ 0000:8383

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8383(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,char *param_7,char *param_8,undefined2 param_9,undefined2 param_10)

{
  int iVar1;
  size_t sVar2;
  char local_22 [10];
  char local_18 [10];
  char local_e [10];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8389;
  if (param_1 == 0) {
    FUN_0000_0582(param_6,local_e);
    FUN_0000_02c4(param_4,local_18);
    FUN_0000_02c4(param_5,local_22);
    sVar2 = strlen(local_e);
    iVar1 = (int)sVar2;
    sVar2 = strlen(local_18);
    iVar1 = iVar1 + (int)sVar2;
    sVar2 = strlen(param_7);
    iVar1 = iVar1 + (int)sVar2;
    sVar2 = strlen(local_22);
    iVar1 = iVar1 + (int)sVar2;
    sVar2 = strlen(param_8);
    local_4 = iVar1 + (int)sVar2 + 1;
    FUN_0000_3948(param_2,param_3,local_4 * 6 + param_2 + -2,param_3 + 4,param_9);
    FUN_0000_3850(param_2,param_3);
    FUN_0000_386a(param_10,param_9);
    FUN_0000_3895(local_e,0);
    FUN_0000_3877(0x20,0);
    FUN_0000_3895(local_18,0);
    FUN_0000_3895(param_7,0);
    FUN_0000_3895(local_22,0);
    FUN_0000_3895(param_8,0);
  }
  else {
    FUN_0000_0582(param_6,local_e);
    local_4 = 6;
    FUN_0000_3948(param_2,param_3,param_2 + 0x22,param_3 + 4,param_9);
    FUN_0000_3850(param_2,param_3);
    FUN_0000_386a(param_10,param_9);
    FUN_0000_3895(local_e,0);
    FUN_0000_032e(param_4,3,0);
  }
  FUN_0000_3921(param_2,param_3,local_4 * 6 + param_2 + -2,param_3 + 4);
  return;
}


// ===== FUN_0000_8514 @ 0000:8514

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8514(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int local_4;
  
  iVar1 = g_0038;
  local_4 = 0;
  do {
    if ((*(char *)(param_2 + local_4) == '1') ||
       (*(char *)(param_1 * 0x248 + iVar1 + local_4 + 0x5d6c) != '\0')) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined2 *)((local_4 + iVar1) * 2 + -0x6a68) = uVar3;
    iVar2 = g_003c;
    local_4 = local_4 + 1;
  } while (local_4 < 10);
  local_4 = 0;
  do {
    if ((*(char *)(param_3 + local_4) == '1') ||
       (*(char *)(param_1 * 0x248 + iVar2 + local_4 + 0x5d6c) != '\0')) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined2 *)((local_4 + iVar2) * 2 + -0x6a68) = uVar3;
    iVar1 = g_0040;
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  local_4 = 0;
  do {
    if ((*(char *)(param_4 + local_4) == '1') ||
       (*(char *)(param_1 * 0x248 + iVar1 + local_4 + 0x5d6c) != '\0')) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined2 *)((local_4 + iVar1) * 2 + -0x6a68) = uVar3;
    iVar2 = g_0044;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  local_4 = 0;
  do {
    if ((*(char *)(param_5 + local_4) == '1') ||
       (*(char *)(param_1 * 0x248 + iVar2 + local_4 + 0x5d6c) != '\0')) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined2 *)((local_4 + iVar2) * 2 + -0x6a68) = uVar3;
    local_4 = local_4 + 1;
  } while (local_4 < 10);
  return;
}


// ===== FUN_0000_8643 @ 0000:8643

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_8643(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x8649;
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
    FUN_0000_8514(param_1,0x91d1,(char *)s_11100000_1000_913c,0x91e5,(char *)s_1111000000_1000_914c)
    ;
    break;
  case 1:
    FUN_0000_8514(param_1,(char *)s_1000111100_1000_9157,0x9202,0x920b,
                  (char *)s_1111000010_1000_9172);
    break;
  case 2:
    FUN_0000_8514(param_1,(char *)s_0001101010_1000_917d,0x9228,0x9231,
                  (char *)s_1111101000_1000_9198);
    break;
  case 3:
    FUN_0000_8514(param_1,0x9243,0x924e,0x9257,(char *)s_1111000000_1000_91be);
    break;
  case 4:
    FUN_0000_8514(param_1,0x9269,0x9274,0x927d,(char *)s_1111010000_1000_91e4);
    break;
  case 5:
    FUN_0000_8514(param_1,(char *)s_1001110000_1000_91ef,(char *)s_11100000_1000_91fa,0x92a3,
                  (char *)s_1111010000_1000_920a);
    break;
  case 6:
    FUN_0000_8514(param_1,0x92b5,0x92c0,0x92c9,(char *)s_1111000010_1000_9230);
    break;
  case 7:
    FUN_0000_8514(param_1,(char *)s_1001111000_1000_923b,0x92e6,0x92ef,
                  (char *)s_1111000100_1000_9256);
    break;
  case 8:
    FUN_0000_8514(param_1,0x9301,0x930c,0x9315,(char *)s_1111001000_1000_927c);
    break;
  case 9:
    FUN_0000_8514(param_1,(char *)s_0001101010_1000_9287,0x9332,0x933b,0x9342);
    break;
  case 10:
    FUN_0000_8514(param_1,0x934d,0x9358,0x9361,(char *)s_1111101000_1000_92c8);
    break;
  case 0xb:
    FUN_0000_8514(param_1,0x9373,0x937e,0x9387,(char *)s_1111000011_1000_92ee);
    break;
  case 0xc:
    FUN_0000_8514(param_1,0x9399,0x93a4,0x93ad,(char *)s_1111000101_1000_9314);
    break;
  case 0xd:
    FUN_0000_8514(param_1,0x93bf,0x93ca,0x93d3,(char *)s_1111010001_1000_933a);
  }
  if ((0xd < *(byte *)(param_1 * 0x248 + 0x5d65)) && (0xd < *(byte *)(param_1 * 0x248 + 0x5d6a))) {
    g_95d0 = 1;
  }
  iVar1 = 0;
  for (iVar2 = *(int *)(param_2 * 4 + 0x38); iVar2 <= *(int *)(param_2 * 4 + 0x3a);
      iVar2 = iVar2 + 1) {
    if (*(int *)(iVar2 * 2 + -0x6a68) == 1) {
      FUN_0000_0582(iVar2 + 0x157c,iVar1 * 0x14 + 0xe38,iVar1,iVar2,uVar3);
      *(int *)(param_3 + iVar1 * 2) = iVar2;
      iVar1 = iVar1 + 1;
    }
  }
  FUN_0000_0582(0x159e,0x95dc,iVar1,iVar2,uVar3);
  return iVar1;
}


// ===== FUN_0000_8898 @ 0000:8898

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8898(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x889e;
  FUN_0000_3989(g_941e,g_9420,0,0);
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


// ===== FUN_0000_8952 @ 0000:8952

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8952(int param_1,undefined2 param_2)

{
  size_t sVar1;
  char local_30 [40];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8958;
  FUN_0000_386a(0x16,0);
  FUN_0000_3850(6,0xae);
  FUN_0000_3895(0x95dc,0);
  local_6 = 0;
  local_8 = 0;
  local_4 = 0;
  do {
    local_30[local_4 * 10] = '\0';
    if ((local_4 == param_1) || ((*(int *)(local_4 * 2 + -0x6a10) < 1 && (local_4 == 2)))) {
      if (local_4 == param_1) {
        if (local_8 != 0) {
          local_6 = local_6 + 1;
        }
        FUN_0000_02c4(param_2,local_30 + local_4 * 10);
        local_8 = 1;
      }
    }
    else {
      if (local_8 != 0) {
        local_6 = local_6 + 1;
      }
      FUN_0000_02c4(*(undefined2 *)(local_4 * 2 + -0x6a10),local_30 + local_4 * 10);
      local_8 = 1;
    }
    sVar1 = strlen(local_30 + local_4 * 10);
    local_6 = local_6 + (int)sVar1;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  FUN_0000_3850((0x1a - local_6) * 6 + -5,0xae);
  local_8 = 0;
  local_4 = 0;
  do {
    sVar1 = strlen(local_30 + local_4 * 10);
    if (0 < (int)sVar1) {
      if (local_8 != 0) {
        FUN_0000_386a(1,0);
        FUN_0000_3877(0x2f,0);
      }
      FUN_0000_386a(*(undefined2 *)(local_4 * 2 + 0x30),0);
      FUN_0000_3895(local_30 + local_4 * 10,0);
      local_8 = 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  return;
}


// ===== FUN_0000_8ac1 @ 0000:8ac1

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_8ac1(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  int local_34;
  int local_2c;
  int local_2a;
  int aiStack_28 [12];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8ac7;
  local_e = *(int *)(param_2 * 2 + -0x6a10);
  local_c = 0;
  local_2a = -1;
  uVar6 = FUN_0000_396f(3,0xbb,0x13c,0xc6);
  do {
    FUN_0000_8898(param_1,param_2,param_3,param_4);
    FUN_0000_8952(param_2,local_e);
    FUN_0000_386a(1,0);
    FUN_0000_3850(0x7f,local_c * 6 + 0x72);
    FUN_0000_3877(5,0);
    FUN_0000_3850(0x97,local_c * 6 + 0x72);
    FUN_0000_3877(6,0);
    for (local_4 = 0; local_4 < param_3; local_4 = local_4 + 1) {
      if (local_4 == local_c) {
        FUN_0000_0aed(local_4,0x7f,local_c * 6 + 0x71,0x84,local_c * 6 + 0x76,0x2d,0);
        FUN_0000_0aed(param_3,0x97,local_c * 6 + 0x71,0x9c,local_c * 6 + 0x76,0x2b,0x3d);
      }
      else {
        if ((local_c + 1) % param_3 == local_4) {
          uVar2 = 0x20;
        }
        else {
          uVar2 = 0;
        }
        FUN_0000_0aed(local_4,6,local_4 * 6 + 0x71,0x9c,local_4 * 6 + 0x76,uVar2,0);
      }
    }
    FUN_0000_3996(uVar6,0);
    local_6 = local_e;
    local_4 = 0;
    do {
      if (local_4 != param_2) {
        local_6 = local_6 + *(int *)(local_4 * 2 + -0x6a10);
      }
      local_4 = local_4 + 1;
    } while (local_4 < 4);
    *(uint *)(param_5 + 8) = (uint)(local_6 < 1);
    local_10 = 0;
    local_4 = 0;
    do {
      if (*(int *)(param_5 + local_4 * 2) != 0) {
        local_8 = local_10 * 0x3a + 4;
        FUN_0000_0d2a(local_8,0xbc,local_10 * 0x3a + 0x3a,0xc4,0);
        uVar4 = 1;
        if (local_4 == param_2) {
          uVar4 = 0x1a;
        }
        FUN_0000_386a(uVar4,0xc0);
        uVar4 = 0xbe;
        sVar7 = strlen((char *)(local_4 * 0x14 + -0x6a08));
        FUN_0000_3850(((9 - (int)sVar7) * 6) / 2 + local_8 + 1,uVar4);
        FUN_0000_3895(local_4 * 0x14 + -0x6a08,0);
        FUN_0000_0aed(param_3 + local_10 + 1,local_8,0xbc,local_8 + 0x36,0xc4,0,0);
        iVar5 = local_4;
        aiStack_28[local_10] = local_4;
        if ((iVar5 == param_2) && (local_34 = local_10, g_0e32 == 0)) {
          FUN_0000_5e07(local_8,0xbc,local_8 + 0x36,0xc4,0x16);
        }
        local_10 = local_10 + 1;
      }
      local_4 = local_4 + 1;
    } while (local_4 < 5);
    FUN_0000_0aed(param_3 + local_10 + 1,0xffff,0,0,0,0,0);
    FUN_0000_3921(1,0x70,0x13c,0xc6);
    if (g_0e32 == 0) {
      local_a = -1;
      local_4 = local_34;
      do {
        local_8 = local_4 * 0x3a + 4;
        FUN_0000_5e07(local_8,0xbc,local_4 * 0x3a + 0x3a,0xc4,0x16);
        FUN_0000_3921(3,0xbb,0x13d,199);
        FUN_0000_5e07(local_8,0xbc,local_8 + 0x36,0xc4,0);
        do {
          iVar5 = FUN_0000_3a97(1);
        } while (iVar5 == 0);
        cVar3 = FUN_0000_3b79(1);
        if (cVar3 == '\b') {
          local_4 = (local_4 + local_10 + -1) % local_10;
        }
        else if (cVar3 == '\n') {
          local_4 = (local_4 + 1) % local_10;
        }
        else if (cVar3 == '\r') {
          local_a = param_3 + local_4 + 1;
        }
        else if (cVar3 == ' ') {
          local_a = (local_c + 1) % param_3;
        }
        else if (cVar3 == '+') {
LAB_0000_8e83:
          local_a = param_3;
        }
        else if (cVar3 == '-') {
          local_a = local_c;
        }
        else if (cVar3 == '=') goto LAB_0000_8e83;
      } while (local_a == -1);
    }
    else {
      do {
        iVar5 = FUN_0000_0954(0x59fe);
        local_a = iVar5 + -1;
      } while (g_5b3e == 0);
    }
    if ((local_a < param_3) && (local_a != local_c)) {
      local_c = local_a;
    }
    else if (local_a == local_c) {
      iVar5 = *(int *)(param_4 + local_c * 2);
      if (*(int *)(iVar5 * 2 + -0x6940) < (int)(uint)*(byte *)(param_1 * 0x248 + iVar5 + 0x5d6c)) {
        pcVar1 = (char *)(param_1 * 0x248 + *(int *)(param_4 + local_c * 2) + 0x5d6c);
        *pcVar1 = *pcVar1 + -1;
        local_e = local_e + 1;
      }
      else {
        FUN_0000_0827(0);
      }
    }
    else if (local_a == param_3) {
      iVar5 = param_1 * 0x248 + *(int *)(param_4 + local_c * 2);
      if ((*(byte *)(iVar5 + 0x5d6c) < 100) && (0 < local_e)) {
        pcVar1 = (char *)(iVar5 + 0x5d6c);
        *pcVar1 = *pcVar1 + '\x01';
        local_e = local_e + -1;
      }
      else {
        FUN_0000_0827(0);
      }
    }
    else {
      local_2a = (local_a - param_3) + -1;
      local_2c = aiStack_28[local_2a];
    }
    if (local_2a != -1) {
      *(int *)(param_2 * 2 + -0x6a10) = local_e;
      FUN_0000_0ea6(local_2a * 0x3a + 4,0xbc,9,1,1);
      FUN_0000_0ea6(local_2a * 0x3a + 4,0xbc,9,1,0);
      FUN_0000_3996(uVar6,1);
      return local_2c;
    }
  } while( true );
}


// ===== FUN_0000_8fe5 @ 0000:8fe5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8fe5(int param_1,undefined2 param_2)

{
  undefined1 local_8a [80];
  undefined2 local_3a [12];
  int local_22 [12];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8feb;
  local_4 = 0;
  do {
    *(uint *)(local_4 * 2 + -0x6940) = (uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d6c);
    local_4 = local_4 + 1;
  } while (local_4 < 0x22);
  local_4 = 0;
  do {
    FUN_0000_0582(local_4 + 600,local_4 * 0x14 + -0x6a08);
    local_4 = local_4 + 1;
  } while (local_4 < 5);
  FUN_0000_0582(param_2,local_8a);
  FUN_0000_82cf(local_8a,1);
  local_8 = 0;
  do {
    local_a = FUN_0000_8643(param_1,local_8,local_22);
    local_4 = 0;
    for (local_6 = 0; local_6 < local_a; local_6 = local_6 + 1) {
      local_4 = local_4 + (100 - (uint)*(byte *)(param_1 * 0x248 + local_22[local_6] + 0x5d6c));
    }
    if (local_4 < *(int *)(local_8 * 2 + -0x6a10)) {
      *(int *)(local_8 * 2 + -0x6a10) = local_4;
    }
    FUN_0000_8898(param_1,local_8,local_a,local_22);
    local_6 = 0;
    do {
      local_3a[local_6] = 0;
      for (local_4 = *(int *)(local_6 * 4 + 0x38); local_4 <= *(int *)(local_6 * 4 + 0x3a);
          local_4 = local_4 + 1) {
        if ((*(int *)(local_4 * 2 + -0x6a68) != 0) ||
           (*(char *)(param_1 * 0x248 + local_4 + 0x5d6c) != '\0')) {
          local_3a[local_6] = 1;
        }
      }
      local_6 = local_6 + 1;
    } while (local_6 < 4);
    local_8 = FUN_0000_8ac1(param_1,local_8,local_a,local_22,local_3a);
  } while (local_8 != 4);
  FUN_0000_3921(1,0x70,0x13c,0xc6);
  return;
}


// ===== FUN_0000_9187 @ 0000:9187

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_9187(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int local_1e [9];
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x918d;
  local_1e[8] = param_2;
  local_c = param_3;
  local_a = 5;
  local_8 = param_4;
  local_1e[0] = 0;
  local_1e[1] = 5;
  local_1e[2] = 3;
  local_1e[3] = 4;
  local_1e[4] = 6;
  local_1e[5] = 7;
  local_1e[6] = 1;
  local_1e[7] = 2;
  local_4 = 0;
  do {
    iVar1 = local_4;
    local_1e[local_4 + 8] =
         ((uint)*(byte *)(param_1 * 0x248 + local_1e[local_4 * 2] + 0x5d64) +
         (uint)*(byte *)(param_1 * 0x248 + local_1e[local_4 * 2 + 1] + 0x5d64)) / 6 +
         local_1e[local_4 + 8] + -3;
    if (local_1e[iVar1 + 8] < 1) {
      local_1e[iVar1 + 8] = 1;
    }
    local_6 = local_1e[iVar1 + 8] / 2;
    iVar1 = random((local_1e[iVar1 + 8] - local_1e[iVar1 + 8] / 2) + 1);
    *(int *)(local_4 * 2 + -0x6a10) = iVar1 + local_6;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  pcVar2 = (char *)(*(char *)(param_1 * 0x248 + 0x5e2d) * 0x26 + -0x6e1b);
  iVar1 = 0x12;
  iVar3 = param_1 * 0x248 + 0x12;
  while( true ) {
    if (*(char *)(iVar3 + 0x5d6c) != '\0') {
      return;
    }
    if (*pcVar2 == '1') break;
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 1;
    if (0x17 < iVar1) {
      g_95f4 = 0;
      return;
    }
  }
  return;
}


// ===== FUN_0000_92b7 @ 0000:92b7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_92b7(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  local_4 = *(int *)(param_2 * 2 + -0x6a10) / param_3 -
            (*(int *)(param_1 * 0x248 + 0x5c18) + -1) / 2;
  uVar4 = (uint)*(byte *)(param_1 * 0x248 + param_4 + 0x5d6c);
  if (*(int *)(param_1 * 0x248 + 0x5c18) * 8 < (int)uVar4) {
    local_4 = 0;
  }
  if (100 < (int)(uVar4 + local_4)) {
    local_4 = 0;
  }
  if (local_4 < 0) {
    local_4 = 0;
  }
  iVar3 = *(int *)(param_2 * 2 + -0x6a10);
  if (iVar3 < local_4) {
    local_4 = iVar3;
  }
  piVar1 = (int *)(param_2 * 2 + -0x6a10);
  *piVar1 = *piVar1 - local_4;
  pcVar2 = (char *)(param_1 * 0x248 + param_4 + 0x5d6c);
  *pcVar2 = *pcVar2 + (char)local_4;
  return;
}


// ===== FUN_0000_9357 @ 0000:9357

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9357(int param_1)

{
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
    FUN_0000_9187(param_1,8,6,3,0x935d);
    break;
  case 1:
    FUN_0000_9187(param_1,3,3,9,0x935d);
    FUN_0000_92b7(param_1,3,2,0x20);
    break;
  case 2:
    FUN_0000_9187(param_1,3,3,9,0x935d);
    FUN_0000_92b7(param_1,3,2,0x1e);
    break;
  case 3:
    FUN_0000_9187(param_1,4,9,4,0x935d);
    FUN_0000_92b7(param_1,1,2,0x10);
    break;
  case 4:
    FUN_0000_9187(param_1,6,5,5,0x935d);
    FUN_0000_92b7(param_1,0,3,7);
    FUN_0000_92b7(param_1,1,3,0xc);
    break;
  case 5:
    FUN_0000_9187(param_1,3,3,9,0x935d);
    FUN_0000_92b7(param_1,3,2,0x1d);
    break;
  case 6:
    FUN_0000_9187(param_1,4,6,5,0x935d);
    FUN_0000_92b7(param_1,1,2,0xd);
    break;
  case 7:
    FUN_0000_9187(param_1,3,3,9,0x935d);
    FUN_0000_92b7(param_1,3,2,0x1f);
    break;
  case 8:
    FUN_0000_9187(param_1,6,5,5,0x935d);
    FUN_0000_92b7(param_1,0,3,4);
    break;
  case 9:
    FUN_0000_9187(param_1,2,2,0xc,0x935d);
    FUN_0000_92b7(param_1,3,3,0x20);
    FUN_0000_92b7(param_1,3,2,0x1e);
    break;
  case 10:
    FUN_0000_9187(param_1,7,4,5,0x935d);
    FUN_0000_92b7(param_1,3,3,0x1c);
    break;
  case 0xb:
    FUN_0000_9187(param_1,7,4,5,0x935d);
    FUN_0000_92b7(param_1,0,2,1);
    break;
  case 0xc:
    FUN_0000_9187(param_1,5,5,6,0x935d);
    FUN_0000_92b7(param_1,0,3,9);
    FUN_0000_92b7(param_1,3,3,0x1f);
    break;
  case 0xd:
    FUN_0000_9187(param_1,6,6,4,0x935d);
    FUN_0000_92b7(param_1,0,2,9);
    FUN_0000_92b7(param_1,1,2,0x11);
  }
  return;
}


// ===== FUN_0000_9627 @ 0000:9627

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9627(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 local_ae [80];
  undefined1 local_5e [80];
  int local_e;
  int local_c;
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x962d;
  iVar1 = param_1 * 0x248;
  local_8 = (uint)*(byte *)(iVar1 + 0x5d64);
  local_a = (uint)*(byte *)(iVar1 + 0x5d67);
  switch(*(undefined1 *)(iVar1 + 0x5e2d)) {
  case 0:
  case 4:
  case 10:
    local_4 = random(5);
    local_4 = local_4 + 6;
    break;
  case 1:
    local_4 = random(3);
    local_4 = local_4 + 2;
    break;
  case 2:
  case 5:
  case 0xc:
    local_4 = random(4);
    local_4 = local_4 + 4;
    break;
  case 3:
    local_4 = random(4);
    local_4 = local_4 + 3;
    break;
  case 6:
  case 7:
  case 9:
    local_4 = random(3);
    local_4 = local_4 + 3;
    break;
  case 8:
  case 0xb:
    local_4 = random(5);
    local_4 = local_4 + 5;
    break;
  case 0xd:
    local_4 = random(5);
    local_4 = local_4 + 4;
  }
  local_6 = random(4);
  local_6 = local_6 + (int)(local_8 + local_a) / 6;
  local_e = (local_8 * 2 + local_a) * 3;
  if ((int)local_a < 8) {
    local_4 = local_4 + -1;
  }
  if (0xf < (int)local_a) {
    local_4 = local_4 + 1;
  }
  if (0x11 < (int)local_a) {
    local_4 = local_4 + 1;
  }
  if (0xf < (int)local_8) {
    local_e = local_e + local_8;
  }
  if (0x11 < (int)local_8) {
    local_e = local_e + local_8;
  }
  if (local_4 < 1) {
    local_4 = 1;
  }
  iVar1 = param_1 * 0x248;
  if (*(int *)(iVar1 + 0x5c18) < (int)(uint)*(byte *)(iVar1 + 0x5e3b)) {
    local_4 = 1;
    local_6 = 1;
  }
  *(int *)(iVar1 + 0x5c0c) = *(int *)(iVar1 + 0x5c0c) + local_4;
  *(int *)(iVar1 + 0x5c0e) = *(int *)(iVar1 + 0x5c0e) + local_4;
  *(int *)(iVar1 + 0x5c10) = *(int *)(iVar1 + 0x5c10) + local_6;
  *(int *)(iVar1 + 0x5c12) = *(int *)(iVar1 + 0x5c12) + local_6;
  *(int *)(iVar1 + 0x5c16) = local_e * 0xf;
  if (*(char *)(iVar1 + 0x5e2b) == '\x05') {
    *(int *)(iVar1 + 0x5c16) = (local_e * 0x1e) / 3;
  }
  local_c = (*(int *)(iVar1 + 0x5c10) * 100) / *(int *)(iVar1 + 0x5c12);
  if ((local_c < 1) && (0 < *(int *)(iVar1 + 0x5c10))) {
    local_c = 1;
  }
  FUN_0000_8383(0,6,99,local_c,*(undefined2 *)(iVar1 + 0x5c12),0xd5,0x93e5,0x93e9,0x18,1);
  FUN_0000_0582(0x1395,local_5e);
  FUN_0000_82cf(local_5e,1);
  FUN_0000_55b9(param_1);
  FUN_0000_3921(6,6,0xa2,0x67);
  FUN_0000_8383(0,6,0x5d,*(undefined2 *)(param_1 * 0x248 + 0x5c0c),
                *(undefined2 *)(param_1 * 0x248 + 0x5c0e),0xd4,0x93eb,0x93ed,0x18,1);
  uVar2 = 0x1394;
  if (local_4 == 1) {
    uVar2 = 0x1393;
  }
  FUN_0000_0582(uVar2,local_5e);
  FUN_0000_02c4(local_4,local_ae);
  FUN_0000_0347(local_5e,local_ae,0x24);
  FUN_0000_82cf(local_5e,1);
  FUN_0000_55b9(param_1);
  FUN_0000_3921(6,6,0xa2,0x67);
  return;
}


// ===== FUN_0000_98cb @ 0000:98cb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_98cb(int param_1)

{
  byte bVar1;
  int iVar2;
  char local_4;
  
  iVar2 = param_1 * 0x248;
  if (0x14 < *(int *)(iVar2 + 0x5c18)) {
    return;
  }
  bVar1 = *(byte *)(iVar2 + 0x5d68);
  local_4 = '\0';
  switch(*(undefined1 *)(iVar2 + 0x5e2d)) {
  case 0:
  case 4:
  case 8:
  case 10:
  case 0xc:
    iVar2 = random(4);
    local_4 = (char)iVar2 + '\x02';
    break;
  case 1:
  case 5:
  case 7:
  case 9:
    iVar2 = random(3);
    local_4 = (char)iVar2 + '\x01';
    break;
  case 2:
  case 3:
  case 6:
    iVar2 = random(4);
    local_4 = (char)iVar2 + '\x01';
    break;
  case 0xb:
  case 0xd:
    iVar2 = random(4);
    local_4 = (char)iVar2 + '\x03';
  }
  if (bVar1 < 8) {
    local_4 = local_4 + -1;
  }
  param_1 = param_1 * 0x248;
  if (*(int *)(param_1 + 0x5c18) < (int)(uint)*(byte *)(param_1 + 0x5e3b)) {
    local_4 = '\0';
  }
  *(char *)(param_1 + 0x5e3a) = *(char *)(param_1 + 0x5e3a) - local_4;
  if (*(char *)(param_1 + 0x5e3a) < '\0') {
    *(undefined1 *)(param_1 + 0x5e3a) = 0;
  }
  return;
}


// ===== FUN_0000_999c @ 0000:999c

/* WARNING: Function: __enter replaced with injection: enter_helper */

long __cdecl16near FUN_0000_999c(int param_1)

{
  char *pcVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  uint local_10;
  uint local_e;
  int local_6;
  uint local_4;
  
  lVar3 = (long)param_1 * 0x248;
  iVar4 = (int)lVar3;
  uVar5 = (uint)*(byte *)(iVar4 + 0x5d65);
  uVar6 = (uint)*(byte *)(iVar4 + 0x5d66);
  switch(*(undefined1 *)(iVar4 + 0x5e2d)) {
  default:
    local_1a = 0;
    break;
  case 1:
    local_e = (uVar5 + uVar6) / 2;
    lVar3 = CONCAT22((uVar5 + uVar6) % 2,local_e);
    local_16 = 0;
    local_18 = 0x20;
    local_1a = 1;
    break;
  case 2:
    uVar6 = uVar6 + *(byte *)(iVar4 + 0x5d67);
    local_e = uVar6 / 2;
    lVar3 = CONCAT22(uVar6 % 2,local_e);
    local_16 = 1;
    local_18 = 0x1e;
    local_1a = 1;
    break;
  case 4:
    local_e = (uVar5 + uVar6) / 2;
    lVar3 = CONCAT22((uVar5 + uVar6) % 2,local_e);
    local_16 = 2;
    local_18 = 0x1d;
    local_1a = 3;
    break;
  case 5:
    local_e = (uVar5 + uVar6) / 2;
    lVar3 = CONCAT22((uVar5 + uVar6) % 2,local_e);
    local_16 = 2;
    local_18 = 0x1d;
    local_1a = 1;
    break;
  case 6:
    local_e = (uVar5 + uVar6) / 2;
    lVar3 = CONCAT22((uVar5 + uVar6) % 2,local_e);
    local_16 = 0;
    local_18 = 0x20;
    local_1a = 3;
    break;
  case 7:
    local_e = (uVar5 + uVar6) / 2;
    lVar3 = CONCAT22((uVar5 + uVar6) % 2,local_e);
    local_16 = 3;
    local_18 = 0x1f;
    local_1a = 1;
    break;
  case 8:
    uVar6 = uVar6 + *(byte *)(iVar4 + 0x5d67);
    local_e = uVar6 / 2;
    lVar3 = CONCAT22(uVar6 % 2,local_e);
    local_16 = 1;
    local_18 = 0x1e;
    local_1a = 3;
    break;
  case 9:
    local_e = (uVar5 + uVar6) / 2;
    local_16 = *(int *)(param_1 * 0x248 + 0x5c18) % 2;
    local_18 = 0x1e;
    if (local_16 == 0) {
      local_18 = 0x20;
    }
    lVar3 = CONCAT22(local_16,local_18);
    local_1a = 1;
    break;
  case 10:
    uVar6 = *(byte *)(iVar4 + 0x5d6a) + uVar6;
    local_e = uVar6 / 2;
    lVar3 = CONCAT22(uVar6 % 2,local_e);
    local_16 = 1;
    local_18 = 0x1e;
    local_1a = 3;
    break;
  case 0xb:
    local_e = (uVar5 + uVar6) / 2;
    lVar3 = CONCAT22((uVar5 + uVar6) % 2,local_e);
    local_16 = 0;
    local_18 = 0x20;
    local_1a = 3;
    break;
  case 0xc:
    local_e = (uVar5 + uVar6) / 2;
    lVar3 = CONCAT22((uVar5 + uVar6) % 2,local_e);
    local_16 = 3;
    local_18 = 0x1f;
    local_1a = 3;
    break;
  case 0xd:
    local_e = (uVar5 + uVar6) / 2;
    lVar3 = CONCAT22((uVar5 + uVar6) % 2,local_e);
    local_16 = 2;
    local_18 = 0x1d;
    local_1a = 5;
  }
  if (local_1a == 0) {
    return lVar3;
  }
  uVar8 = (undefined2)((ulong)((long)param_1 * 0x248) >> 0x10);
  iVar4 = (int)((long)param_1 * 0x248);
  local_4 = *(uint *)(iVar4 + 0x5c18);
  if (local_1a <= (int)local_4) {
    pcVar1 = (char *)(iVar4 + local_16 + 0x5d50);
    *pcVar1 = *pcVar1 + '\x01';
    local_4 = 0;
    do {
      local_14 = 0;
      uVar8 = (undefined2)((ulong)((long)param_1 * 0x248) >> 0x10);
      if (0 < *(int *)((int)((long)param_1 * 0x248) + local_4 * 4 + 0x5c1e)) {
        local_6 = 0;
        do {
          uVar8 = (undefined2)((ulong)((long)local_6 * 6) >> 0x10);
          if (*(byte *)((int)((long)local_6 * 6) + 0x620) == local_4) {
            uVar9 = FUN_0000_3cbb(param_1 * 0x248 + 0x5e12,local_6);
            uVar8 = (undefined2)((ulong)uVar9 >> 0x10);
            if ((int)uVar9 == 1) {
              local_14 = local_14 + 1;
            }
          }
          local_6 = local_6 + 1;
        } while (local_6 < 0x66);
      }
      if (0 < local_14) {
        local_10 = (uint)(0xd < (int)local_e);
        if (0x10 < (int)local_e) {
          local_10 = local_10 + 1;
        }
        uVar8 = (undefined2)((ulong)((long)param_1 * 0x248) >> 0x10);
        iVar4 = (int)((long)param_1 * 0x248);
        if (*(int *)(iVar4 + 0x5c18) < (int)(uint)*(byte *)(iVar4 + 0x5e3b)) {
          piVar2 = (int *)(iVar4 + local_4 * 4 + 0x5c1e);
          *piVar2 = *piVar2 + 1;
        }
        else {
          iVar4 = random((uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d54));
          iVar7 = random(*(byte *)(param_1 * 0x248 + local_18 + 0x5d6c) / 0x14);
          lVar3 = (long)(int)(*(byte *)(param_1 * 0x248 + 0x5d66) / 6) * (long)local_14;
          uVar8 = (undefined2)((ulong)lVar3 >> 0x10);
          local_12 = iVar4 + iVar7 + (int)lVar3 + local_10;
          if (0xf < local_12) {
            local_12 = 0xf;
          }
          iVar4 = param_1 * 0x248 + local_4 * 4;
          *(int *)(iVar4 + 0x5c1e) = *(int *)(iVar4 + 0x5c1e) + local_12;
          if (999 < *(int *)(iVar4 + 0x5c1e)) {
            *(undefined2 *)(iVar4 + 0x5c1e) = 999;
          }
        }
      }
      local_4 = local_4 + 1;
    } while ((int)local_4 < 6);
  }
  return CONCAT22(uVar8,local_4);
}


// ===== FUN_0000_9d0c @ 0000:9d0c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9d0c(int param_1)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined1 local_b6 [80];
  undefined1 local_66 [80];
  int aiStack_16 [8];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9d12;
  local_4 = 0;
  do {
    aiStack_16[local_4] = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  do {
    local_6 = 0;
    do {
      local_4 = random(7);
      local_6 = local_6 + 1;
      bVar2 = 0x12;
      if (*(char *)(param_1 * 0x248 + 0x5e2b) == '\0') {
        bVar2 = 0x14;
      }
      if ((*(byte *)(param_1 * 0x248 + local_4 + 0x5d64) < bVar2) && (aiStack_16[local_4] == 0)) {
        aiStack_16[local_4] = 1;
        iVar3 = param_1 * 0x248 + local_4;
        pcVar1 = (char *)(iVar3 + 0x5d64);
        *pcVar1 = *pcVar1 + '\x01';
        FUN_0000_8383(1,0x73,local_4 * 6 + 0x23,*(undefined1 *)(iVar3 + 0x5d64),0,local_4 + 0xcc,
                      0x93ee,0x93ef,0x18,1);
        FUN_0000_0582(0x1396,local_66);
        FUN_0000_0582(local_4 + 0x13ba,local_b6);
        FUN_0000_0347(local_66,local_b6,0x24);
        FUN_0000_82cf(local_66,1);
        FUN_0000_55b9(param_1);
        FUN_0000_3921(6,6,0xa2,0x67);
        break;
      }
    } while (local_6 < 3);
    iVar3 = random(2);
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}


// ===== FUN_0000_9e4a @ 0000:9e4a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9e4a(int param_1)

{
  int local_8;
  int local_6;
  int local_4;
  
  local_6 = 0;
  local_4 = 0;
  do {
    switch(local_4) {
    case 0:
      local_8 = 2;
      break;
    case 1:
      local_8 = 4;
      break;
    case 2:
      local_8 = 7;
      break;
    case 3:
      local_8 = 10;
      break;
    case 4:
      local_8 = 0xe;
      break;
    case 5:
      local_8 = 0x12;
      break;
    case 6:
      local_8 = 0x18;
    }
    if (local_8 <= *(int *)(param_1 * 0x248 + 0x5c18)) {
      local_6 = local_6 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  if ((int)(uint)*(byte *)(param_1 * 0x248 + 0x5e2e) < local_6) {
    *(undefined1 *)(param_1 * 0x248 + 0x5e2e) = (undefined1)local_6;
  }
  return;
}


// ===== FUN_0000_9ee5 @ 0000:9ee5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9ee5(int param_1)

{
  int iVar1;
  undefined1 local_a6 [80];
  undefined1 local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9eeb;
  iVar1 = param_1 * 0x248;
  *(int *)(iVar1 + 0x5c18) = *(int *)(iVar1 + 0x5c18) + 1;
  if ((int)(uint)*(byte *)(iVar1 + 0x5e3b) <= *(int *)(iVar1 + 0x5c18)) {
    *(undefined1 *)(iVar1 + 0x5e3b) = 0;
  }
  FUN_0000_9e4a(param_1);
  FUN_0000_71d0(param_1,0);
  FUN_0000_0582(0x1392,local_56);
  FUN_0000_0347(local_56,param_1 * 0x248 + 0x5bf4,0x5e);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2d) + 0x78,local_a6);
  FUN_0000_0347(local_56,local_a6,0x24);
  FUN_0000_82cf(local_56,1);
  FUN_0000_9d0c(param_1);
  FUN_0000_9627(param_1);
  FUN_0000_98cb(param_1);
  FUN_0000_9357(param_1);
  local_6 = 0;
  local_4 = 0;
  do {
    local_6 = local_6 + *(int *)(local_4 * 2 + -0x6a10);
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  if (0 < local_6) {
    FUN_0000_8fe5(param_1,0x25d);
  }
  FUN_0000_7c53(param_1);
  FUN_0000_999c(param_1);
  local_4 = 0;
  do {
    while (*(char *)(param_1 * 0x248 + local_4 + 0x5d50) != '\0') {
      FUN_0000_6e78(param_1,local_4);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  return;
}


// ===== FUN_0000_a011 @ 0000:a011

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_a011(uint param_1,int param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint auStack_4a [2];
  undefined1 local_46 [56];
  uint local_e;
  int local_c;
  uint local_a;
  int local_8;
  uint local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa017;
  auStack_4a[0] = 0;
  FUN_0000_0683(0,local_46,*(undefined1 *)(param_1 * 0x248 + 0x5e2d));
  g_9492 = 0;
  while( true ) {
    if (*(int *)(param_1 * 0x248 + 0x5c18) < 0x10) {
      iVar1 = *(int *)(param_1 * 0x248 + 0x5c18);
      local_6 = auStack_4a[iVar1 * 2];
      local_4 = auStack_4a[iVar1 * 2 + 1];
    }
    else {
      auStack_4a[1] = *(int *)(param_1 * 0x248 + 0x5c18) - 0x10;
      lVar2 = (ulong)(local_a - local_e) * (ulong)auStack_4a[1];
      uVar3 = (uint)lVar2;
      local_6 = uVar3 + local_a;
      local_4 = (int)((ulong)lVar2 >> 0x10) +
                (local_a - local_e) * ((int)auStack_4a[1] >> 0xf) +
                ((local_8 - local_c) - (uint)(local_a < local_e)) * auStack_4a[1] + local_8 +
                (uint)CARRY2(uVar3,local_a);
    }
    uVar3 = *(uint *)(param_1 * 0x248 + 0x5c02);
    if (((int)uVar3 < (int)local_4) ||
       ((uVar3 == local_4 && (*(uint *)(param_1 * 0x248 + 0x5c00) < local_6)))) break;
    if (param_2 == 0) {
      return 1;
    }
    auStack_4a[0] = param_1;
    FUN_0000_9ee5();
  }
  return 0;
}


// ===== FUN_0000_a0e8 @ 0000:a0e8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a0e8(void)

{
  byte local_10 [3];
  undefined1 local_d;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa0ee;
  if (g_8f20 < 1) {
    return;
  }
  local_4 = ((g_82ee - (g_8f20 + -1)) + 6) % 4;
  if (local_4 == 0) {
LAB_0000_a112:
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
      if (local_4 == 2) goto LAB_0000_a112;
      if (local_4 != 3) goto LAB_0000_a161;
    }
    local_10[0] = 3;
    local_10[1] = 0;
    local_6 = (uint)(local_4 == 3);
  }
LAB_0000_a161:
  FUN_0000_4018(3,*(byte *)((uint)local_10[0] * 2 + local_6 + 0x6e6c) + 1,
                *(byte *)(local_10[0] + 0x6eb5) + 1,0x48,0xf8,0x21,0x8f,local_6,local_10,0,0);
  return;
}


// ===== FUN_0000_a1a8 @ 0000:a1a8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a1a8(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_6;
  int local_4;
  
  g_905e = 5;
  g_830a = 5;
  g_9436 = 0x14;
  g_9438 = 0;
  g_943a = 0;
  g_9704 = 0xffff;
  local_6 = 0;
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    uVar1 = FUN_0000_a011(local_4,0);
    local_6 = local_6 | uVar1;
  }
  if (local_6 == 0) {
    return;
  }
  FUN_0000_118c();
  FUN_0000_2663(2,1);
  FUN_0000_2663(3,2);
  uVar2 = FUN_0000_397c(0,0,0x13f,199,2,0);
  FUN_0000_5069(0x93f0,0,uVar2);
  uVar3 = FUN_0000_397c(6,6,0xa2,0x67,2,0);
  g_9418 = (undefined2)((ulong)uVar3 >> 0x10);
  g_9416 = (undefined2)uVar3;
  uVar3 = FUN_0000_397c(0xe4,6,0x136,0x16,2,0);
  g_941c = (undefined2)((ulong)uVar3 >> 0x10);
  g_941a = (undefined2)uVar3;
  uVar3 = FUN_0000_397c(1,0x70,0xab,0xbb,2,0);
  g_9420 = (undefined2)((ulong)uVar3 >> 0x10);
  g_941e = (undefined2)uVar3;
  uVar3 = FUN_0000_397c(0xdc,0x1e,0x13f,0x23,2,0);
  g_9424 = (undefined2)((ulong)uVar3 >> 0x10);
  g_9422 = (undefined2)uVar3;
  uVar3 = FUN_0000_397c(0x114,0x2e,0x136,0x74,2,0);
  g_9428 = (undefined2)((ulong)uVar3 >> 0x10);
  g_9426 = (undefined2)uVar3;
  uVar3 = FUN_0000_397c(0xb8,0x7e,0x13f,0xbf,2,0);
  g_942c = (undefined2)((ulong)uVar3 >> 0x10);
  g_942a = (undefined2)uVar3;
  uVar3 = FUN_0000_397c(0x5a,0x19,0x65,0x41,2,0);
  g_9434 = (undefined2)((ulong)uVar3 >> 0x10);
  g_9432 = (undefined2)uVar3;
  FUN_0000_2663(0xb,0xf);
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    FUN_0000_282e(0,0);
    g_844e = g_010c;
    g_844c = FUN_0000_29ab(0,g_010c,1);
  }
  g_9492 = 0;
  g_9490 = 0;
  g_948e = 0;
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    FUN_0000_a011(local_4,1);
  }
  if (g_8450 != 0) {
    FUN_0000_2962(g_844e,g_844c);
    FUN_0000_294e(0);
  }
  FUN_0000_1171(0xf);
  FUN_0000_3989(g_9432,g_9434,1,0);
  FUN_0000_3989(g_942a,g_942c,1,0);
  FUN_0000_3989(g_9426,g_9428,1,0);
  FUN_0000_3989(g_9422,g_9424,1,0);
  FUN_0000_3989(g_941e,g_9420,1,0);
  FUN_0000_3989(g_941a,g_941c,1,0);
  FUN_0000_3989(g_9416,g_9418,1,0);
  FUN_0000_3989(uVar2,1,0);
  FUN_0000_1171(1);
  FUN_0000_1171(2);
  FUN_0000_a0e8();
  FUN_0000_3921(0,0,0x13f,199);
  return;
}


// ===== ovl_entry @ 0000:a4b9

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
  
  g_9402 = &param_2;
  puVar3 = (undefined2 *)&g_9408;
  g_93fe = unaff_SI;
  g_9400 = unaff_DI;
  g_9404 = unaff_BP;
  g_9406 = in_stack_00000000;
  for (iVar2 = 0x1d2; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xa4e2;
  ovl_main();
  *(int *)(g_9402 + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000a4f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_9406)();
  return;
}


