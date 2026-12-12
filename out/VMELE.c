// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  g_90b6 = 5;
  g_90b8 = 0;
  g_90ba = 0;
  g_90bc = 0;
  if (g_830a == 10) {
    FUN_0000_8426(0x505b);
  }
  if (g_830a == 0xe) {
    FUN_0000_81e8();
  }
  if (g_830a == 0xb) {
    FUN_0000_86ff();
  }
  return 0;
}


// ===== FUN_0000_5095 @ 0000:5095

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5095(int param_1,int param_2)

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


// ===== FUN_0000_5149 @ 0000:5149

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5149(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x514f;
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
    FUN_0000_7bbf();
  }
  return;
}


// ===== FUN_0000_51ab @ 0000:51ab

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_51ab(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x51b1;
  FUN_0000_3921(0,param_2 * 6 + 0x92,0x13f,param_2 * 6 + 0x98);
  sVar3 = strlen(param_1);
  iVar1 = 0xa1 - ((int)sVar3 * 6) / 2;
  sVar3 = strlen(param_1);
  iVar2 = (int)sVar3 * 6 + iVar1;
  uVar4 = FUN_0000_396f(iVar1,param_2 * 6 + 0x92,iVar2,param_2 * 6 + 0x98);
  FUN_0000_386a(0x16,0,uVar4,iVar2,iVar1,uVar5);
  FUN_0000_3850(iVar1,param_2 * 6 + 0x92);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(iVar1,param_2 * 6 + 0x92,iVar2,param_2 * 6 + 0x98);
  FUN_0000_3996(uVar4,1);
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_528b @ 0000:528b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_528b(int param_1)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x5291;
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


// ===== FUN_0000_5309 @ 0000:5309

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5309(char *param_1)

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


// ===== FUN_0000_5351 @ 0000:5351

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5351(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0000_528b(1);
  iVar2 = FUN_0000_38ca(param_1,2);
  iVar3 = 0xa0 - (iVar2 + 1) / 2;
  FUN_0000_386a(0x55,0);
  FUN_0000_3850(iVar3,0xa4);
  FUN_0000_3895(param_1,2);
  iVar1 = g_598e;
  FUN_0000_27f1(param_2);
  FUN_0000_3921(iVar3,0xa4,iVar3 + iVar2,0xb0);
  FUN_0000_0827(0x10);
  if (iVar1 == -1) {
    FUN_0000_270d(0x10);
    g_598e = -1;
  }
  else {
    FUN_0000_27f1(iVar1);
  }
  FUN_0000_528b(0);
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_5400 @ 0000:5400

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_5400(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = -1;
  iVar2 = 0xf;
  do {
    if (*(byte *)(iVar2 + 0x5b48) == param_1) {
      *(undefined1 *)(iVar2 + 0x5b5a) = 1;
      return iVar2;
    }
    if (*(char *)(iVar2 + 0x5b5a) == '\0') {
      iVar1 = iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x12);
  if (iVar1 != -1) {
    if (*(char *)(iVar1 + 0x5b48) != -1) {
      FUN_0000_1171(iVar1,iVar1,iVar2,0x5406);
    }
    FUN_0000_2663(param_1,iVar1);
  }
  return iVar1;
}


// ===== FUN_0000_5464 @ 0000:5464

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_5464(int param_1,int param_2)

{
  int iVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  char local_aa [12];
  int aiStack_9e [6];
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x546a;
  iVar1 = *(int *)(param_1 * 2 + -0x7b70);
  if (*(char *)(iVar1 + 0xe5) < '\x02') {
    return CONCAT22(in_DX,0xffff);
  }
  local_c = (int)*(char *)(iVar1 + 0xe5);
  local_4 = 0;
  do {
    local_6 = 0;
    do {
      aiStack_9e[local_6 + local_4 * 6] = -1;
      local_6 = local_6 + 1;
    } while (local_6 < 6);
    local_4 = local_4 + 1;
  } while (local_4 < 0xc);
  local_92 = 0xffff;
  local_90 = 0x5e;
  local_8e = 0x5e;
  local_8c = 0x5f;
  local_8a = 0x60;
  local_88 = 0x60;
  local_86 = 0x3c;
  local_84 = 0x3d;
  local_82 = 0x3d;
  local_80 = 0x3e;
  local_7e = 0x3f;
  local_7c = 0x40;
  local_7a = 0x42;
  local_78 = 0x42;
  local_76 = 0x43;
  local_74 = 0x44;
  local_72 = 0x45;
  local_70 = 0x46;
  local_6e = 0x4d;
  local_6c = 0x4d;
  local_6a = 0x4e;
  local_68 = 0x4f;
  local_66 = 0x50;
  local_64 = 0x50;
  local_62 = 0xffff;
  local_60 = 0x48;
  local_5e = 0x49;
  local_5c = 0x4a;
  local_5a = 0x4b;
  local_58 = 0x4b;
  local_56 = 0x52;
  local_54 = 0x53;
  local_52 = 0x54;
  local_50 = 0x56;
  local_4e = 0x55;
  local_4c = 0x57;
  local_4a = 0x58;
  local_48 = 0x59;
  local_46 = 0x5a;
  local_44 = 0x5b;
  local_42 = 0x5c;
  local_40 = 0x69;
  if (g_5b6e % 2 == 0) {
    local_3e = 0xffff;
    local_3c = 0x62;
    local_3a = 99;
    local_38 = 99;
    local_36 = 100;
    local_34 = 100;
  }
  local_4 = 0;
  do {
    if (*(int *)((int)aiStack_9e + (int)((long)local_c * 0xc) + local_4 * 2) == param_2) {
      FUN_0000_434d(local_aa,0xc,0);
      local_aa[local_c] = '\x01';
      local_a = clamp(local_4 + -1,0,5);
      local_8 = 0;
      do {
        do {
          iVar1 = random(8);
          local_e = iVar1 + 1;
        } while (local_aa[iVar1 + 1] != '\0');
        local_aa[iVar1 + 1] = '\x01';
        local_8 = local_8 + 1;
        uVar2 = (undefined2)((ulong)((long)local_c * 0xc) >> 0x10);
        if ('#' < *(char *)((int)((long)local_c * 0xc) + local_e + -0x7622)) {
          uVar2 = (undefined2)((ulong)((long)local_e * 0xc) >> 0x10);
          iVar1 = (int)((long)local_e * 0xc) + local_a * 2;
          if (*(int *)((int)aiStack_9e + iVar1) != -1) {
            return CONCAT22(uVar2,*(undefined2 *)((int)aiStack_9e + iVar1));
          }
        }
      } while (local_8 < 3);
      return CONCAT22(uVar2,0xffff);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  return CONCAT22((int)((ulong)((long)local_c * 0xc) >> 0x10),0xffff);
}


// ===== FUN_0000_5690 @ 0000:5690

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Removing unreachable block (ram,0x000057b5) */
/* WARNING: Removing unreachable block (ram,0x0000574e) */
/* WARNING: Removing unreachable block (ram,0x00005774) */
/* WARNING: Removing unreachable block (ram,0x000057e6) */

undefined2 __cdecl16near FUN_0000_5690(uint param_1)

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
  
  uStack_2 = 0x5696;
  local_4 = 0xf;
  do {
    if (*(byte *)(local_4 + 0x5b48) == param_1) {
      return 0;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x12);
  FUN_0000_43ab(local_60,0x9098);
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
      goto LAB_0000_57c6;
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
LAB_0000_57c6:
  lVar2 = FUN_0000_3962(2,0);
  if (local_a + CONCAT22(local_c,local_e) < lVar2) {
    return 0;
  }
  return 0xffff;
}


// ===== FUN_0000_57f4 @ 0000:57f4

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Heritage AFTER dead removal. Example location: r0x000183f2 : 0x00005880 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16near FUN_0000_57f4(uint param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 uVar5;
  int n;
  int local_8;
  int local_4;
  
  FUN_0000_0683(4,*(undefined2 *)(param_2 * 2 + -0x7b70),param_1,0);
  if ((1 < param_2) &&
     (iVar4 = FUN_0000_5690(*(undefined1 *)(*(int *)(param_2 * 2 + -0x7b70) + 0xd7)), iVar4 == -1))
  {
    return;
  }
  g_8466 = g_8466 + 1;
  *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + 0x19e) = (undefined1)param_1;
  uVar3 = FUN_0000_5400(*(undefined1 *)(*(int *)(param_2 * 2 + -0x7b70) + 0xd7));
  *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + 0x19f) = uVar3;
  if ((param_2 == 1) && (*(char *)(g_8492 + 0xd8) != '\0')) {
    FUN_0000_27f1(*(undefined1 *)(g_8492 + 0xd8));
  }
  if ((*(byte *)(*(int *)(param_2 * 2 + -0x7b70) + 0xe2) & 1) == 0) {
    if (g_5988 == '\x01') {
      iVar4 = *(int *)(param_2 * 2 + -0x7b70);
      if (0 < *(int *)(iVar4 + 0x7a)) {
        piVar1 = (int *)(iVar4 + 0x7a);
        *piVar1 = *piVar1 + -1;
      }
    }
    else if (g_5988 == '\x02') {
      piVar1 = (int *)(*(int *)(param_2 * 2 + -0x7b70) + 0x7a);
      *piVar1 = *piVar1 + 1;
    }
  }
  iVar4 = *(int *)(param_2 * 2 + -0x7b70);
  uVar3 = FUN_0000_2105(*(undefined2 *)(iVar4 + 0x7a),*(undefined2 *)(iVar4 + 0x7c));
  *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + 0x1a1) = uVar3;
  if (*(char *)(((undefined2 *)&g_8482)[param_2] + 0x1a1) == '\0') {
    *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + 0x1a1) = 1;
  }
  if (9 < *(byte *)(((undefined2 *)&g_8482)[param_2] + 0x1a1)) {
    *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + 0x1a1) = 9;
  }
  *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + 0x1a0) = 1;
  local_4 = 0;
  do {
    *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 + 0x18c) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  local_4 = 0;
  do {
    *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 + 0x192) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  if (g_5988 == '\x02') {
    pcVar2 = (char *)(*(int *)(param_2 * 2 + -0x7b70) + 0x80);
    *pcVar2 = *pcVar2 + '\x01';
  }
  for (local_4 = 0; local_4 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_2] + 0x1a1);
      local_4 = local_4 + 1) {
    *(uint *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c) =
         (uint)*(byte *)(*(int *)(param_2 * 2 + -0x7b70) + 0x80);
    iVar4 = *(int *)(param_2 * 2 + -0x7b70);
    uVar5 = FUN_0000_2105(*(undefined2 *)(iVar4 + 0x7e),*(undefined2 *)(iVar4 + 0x80));
    *(undefined2 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 4) = uVar5;
    *(undefined2 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 2) =
         *(undefined2 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 4);
    iVar4 = *(int *)(param_2 * 2 + -0x7b70);
    uVar5 = FUN_0000_2105(*(undefined2 *)(iVar4 + 0x82),*(undefined2 *)(iVar4 + 0x84));
    *(undefined2 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 8) = uVar5;
    *(undefined2 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 6) =
         *(undefined2 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 8);
    *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 0x2a) = 0xff;
    if (g_5988 == '\x01') {
      *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 0x26) = 2;
      *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 0x27) = 2;
      *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 0x29) = 0xfb;
    }
    else if (g_5988 == '\x02') {
      *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 0x26) = 0xfe;
      *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 0x27) = 0xfe;
      *(undefined1 *)(((undefined2 *)&g_8482)[param_2] + local_4 * 0x2c + 0x29) = 5;
    }
  }
  local_8 = 0;
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    local_8 = local_8 + *(int *)(local_4 * 0x248 + 0x5c18);
  }
  local_8 = (local_8 / g_69c8 + 1) / 3;
  if (0 < g_8452) {
    local_8 = local_8 + 1;
  }
  iVar4 = clamp(local_8,1,5);
  n = 0x96;
  if ((g_5988 != '\x01') && (n = 100, g_5988 == '\x02')) {
    n = 0x4b;
  }
  if (param_2 < iVar4) {
    iVar4 = random(100);
    if (iVar4 < 0x1a) {
      param_1 = 0xffff;
    }
    else {
      param_1 = FUN_0000_5464(1,param_1);
      iVar4 = random(n);
      if ((int)(uint)*(byte *)(*(int *)(param_2 * 2 + -0x7b70) + 0xac) < iVar4) {
        param_1 = 0xffff;
      }
    }
    local_4 = 0;
    do {
      if ((((param_1 == 0xffff) && (*(char *)(g_8492 + local_4 + 0xac) != '\0')) &&
          (*(char *)(*(int *)(param_2 * 2 + -0x7b70) + local_4 + 0xac) != '\0')) &&
         (iVar4 = random(n),
         iVar4 < (int)(uint)*(byte *)(*(int *)(param_2 * 2 + -0x7b70) + local_4 + 0xac))) {
        param_1 = (uint)*(byte *)(g_8492 + local_4 + 0xaa);
      }
      local_4 = local_4 + 1;
    } while (local_4 < 2);
    if (param_1 != 0xffff) {
      FUN_0000_57f4(param_1,param_2 + 1);
    }
  }
  return;
}


// ===== FUN_0000_5cae @ 0000:5cae

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5cae(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_4;
  
  *(undefined1 *)(g_8482 + 0x1a1) = (undefined1)g_69c8;
  local_4 = 0;
  do {
    *(undefined1 *)(g_8482 + local_4 + 0x18c) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  if (0 < g_82fa) {
    *(undefined1 *)(g_8482 + 400) = g_82fc;
  }
  local_4 = 0;
  do {
    *(undefined1 *)(g_8482 + local_4 + 0x192) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  local_4 = 0;
  do {
    iVar5 = g_8482;
    if (g_69c8 <= local_4) {
      return;
    }
    iVar7 = 0;
    iVar3 = 0;
    uVar4 = 0;
    do {
      if ((((undefined1 *)&g_5e2f)[iVar7] == '\0') &&
         (*(int *)((int)(undefined2 *)&g_5d5c + iVar7) == 0)) {
        if (((undefined1 *)&g_5e2d)[iVar7] == '\x02') {
          bVar1 = ((undefined1 *)&g_5d66)[iVar7] - 0xe;
          if (bVar1 == 0 || (char)((undefined1 *)&g_5d66)[iVar7] < '\x0e')
          goto LAB_0000_5d6c;
          uVar4 = CONCAT11((char)(uVar4 >> 8),bVar1 >> 1);
        }
        if ((((undefined1 *)&g_5e2d)[iVar7] == '\x06') &&
           (cVar2 = ((undefined1 *)&g_5d6a)[iVar7] + -0xf,
           cVar2 != '\0' && '\x0e' < (char)((undefined1 *)&g_5d6a)[iVar7])) {
          uVar4 = CONCAT11(cVar2,(char)uVar4);
        }
      }
LAB_0000_5d6c:
      iVar7 = iVar7 + 0x248;
      iVar3 = iVar3 + 1;
    } while (iVar3 < g_69c8);
    iVar7 = local_4 * 0x248;
    iVar3 = local_4 * 0x2c;
    *(undefined2 *)(g_8482 + iVar3) = *(undefined2 *)(iVar7 + 0x5c18);
    *(undefined1 *)(iVar5 + iVar3 + 0x2a) = 0xff;
    *(undefined1 *)(iVar5 + iVar3 + 0x1f) = 1;
    cVar2 = '\0';
    do {
      *(undefined1 *)(iVar5 + iVar3 + 2) = *(undefined1 *)(iVar7 + 0x5c0c);
      iVar7 = iVar7 + 1;
      iVar3 = iVar3 + 1;
      cVar2 = cVar2 + '\x01';
    } while (cVar2 < '\b');
    cVar2 = '\0';
    do {
      iVar8 = iVar7;
      iVar6 = iVar3;
      *(undefined1 *)(iVar5 + iVar6 + 6) = *(undefined1 *)(iVar8 + 0x5d52);
      cVar2 = cVar2 + '\x01';
      iVar3 = iVar6 + 1;
      iVar7 = iVar8 + 1;
    } while (cVar2 < '\n');
    iVar6 = iVar6 + -0x11;
    *(undefined2 *)(iVar5 + iVar6 + 0x22) =
         CONCAT11(*(undefined1 *)(iVar8 + 0x5e21),*(undefined1 *)(iVar8 + 0x5e1e));
    if ((char)uVar4 != '\0') {
      iVar3 = random(uVar4 & 0xff);
      *(char *)(iVar5 + iVar6 + 0x28) = (char)iVar3 + '\x01';
    }
    bVar1 = (byte)(uVar4 >> 8);
    if (bVar1 != 0) {
      iVar3 = random((uint)bVar1);
      *(char *)(iVar5 + iVar6 + 0x29) = (char)iVar3 + '\x02';
    }
    iVar3 = g_8484;
    if ((*(char *)(iVar8 + 0x5e1e) == '\0') && (*(int *)(iVar8 + 0x5d4b) == 0)) {
      if (*(char *)(iVar8 + 0x5e1c) == '\t') {
        cVar2 = (char)(*(uint *)(iVar8 + 0x5c07) >> 2) + '\x01';
        if ('\n' < cVar2) {
          cVar2 = '\n';
        }
        *(char *)(g_8484 + 0x191) = cVar2;
        iVar5 = iVar3;
      }
      if (*(char *)(iVar8 + 0x5e1c) == '\x01') {
        do {
          iVar3 = random(4);
        } while ((char)iVar3 == '\x02');
        iVar7 = *(int *)(iVar8 + 0x5c07);
        if (0x3c < iVar7) {
          iVar7 = 0x3c;
        }
        *(char *)(iVar5 + iVar3 + 0x18c) = (char)iVar7 + '\x0f';
      }
    }
    if (*(char *)(local_4 * 0x248 + 0x5d82) != '\0') {
      *(char *)(g_8482 + local_4 * 0x2c + 0x28) =
           *(char *)(g_8482 + local_4 * 0x2c + 0x28) +
           *(byte *)(local_4 * 0x248 + 0x5d82) / 10 + '\x02';
    }
    if (*(char *)(local_4 * 0x248 + 0x5d7f) != '\0') {
      *(char *)(g_8482 + local_4 * 0x2c + 0x26) =
           *(char *)(g_8482 + local_4 * 0x2c + 0x26) -
           (*(byte *)(local_4 * 0x248 + 0x5d7f) / 0xf + 2);
    }
    if (*(char *)(local_4 * 0x248 + 0x5d81) != '\0') {
      *(char *)(g_8482 + local_4 * 0x2c + 0x27) =
           *(char *)(g_8482 + local_4 * 0x2c + 0x27) -
           (*(byte *)(local_4 * 0x248 + 0x5d81) / 0xf + 2);
    }
    if (*(char *)(local_4 * 0x248 + 0x5d80) != '\0') {
      *(char *)(g_8482 + local_4 * 0x2c + 0x29) =
           *(char *)(g_8482 + local_4 * 0x2c + 0x29) +
           *(byte *)(local_4 * 0x248 + 0x5d80) / 10 + '\x02';
    }
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_5fdc @ 0000:5fdc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5fdc(int param_1,int param_2,int param_3,int param_4)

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
      else if (*(char *)(*(int *)(param_1 * 2 + -0x7b70) + 0xd7) == 'G') {
        if (g_90ba == 1) {
          local_8 = g_8460 / 0x100;
          local_a = g_8460 % 0x100;
        }
        else if (!bVar1) {
          local_8 = 1;
          local_a = 0xb;
        }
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


// ===== FUN_0000_61f7 @ 0000:61f7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_61f7(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  for (local_4 = 0; local_4 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + 0x1a1);
      local_4 = local_4 + 1) {
    iVar1 = (int)*(char *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x2a);
    if (iVar1 != -1) {
      *(undefined2 *)((iVar1 / 10) * 6 + (iVar1 % 10) * 2 + -0x7bc6) = 0;
      *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x2a) = 0xff;
      iVar1 = *(int *)((iVar1 / 10) * 6 + (iVar1 % 10) * 2 + 0x5ec);
      iVar2 = iVar1 / 10;
      iVar1 = iVar1 % 10;
      iVar3 = iVar2 * 6 + iVar1 * 2;
      if (*(int *)(iVar3 + -0x7bc6) == 0) {
        *(int *)(iVar3 + -0x7bc6) = param_1 * 10 + local_4;
        *(char *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c + 0x2a) =
             (char)iVar2 * '\n' + (char)iVar1;
        FUN_0000_5fdc(param_1,iVar2,iVar1,0xffff);
      }
    }
  }
  FUN_0000_7d0e();
  FUN_0000_5149(4);
  return;
}


// ===== FUN_0000_62f3 @ 0000:62f3

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_62f3(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  long lVar7;
  undefined2 local_c;
  int local_a;
  
  iVar4 = ((undefined2 *)&g_8482)[param_1] + param_2 * 0x2c;
  local_c = 0;
  if (*(char *)(iVar4 + 0x10) != '\0') {
    lVar7 = __ldiv((long)*(int *)(iVar4 + 8) * 5,100);
    iVar5 = random((int)lVar7);
    *(int *)(iVar4 + 6) = iVar5 + *(int *)(iVar4 + 6) + 1;
    if (*(int *)(iVar4 + 8) < *(int *)(iVar4 + 6)) {
      *(undefined2 *)(iVar4 + 6) = *(undefined2 *)(iVar4 + 8);
    }
  }
  if (*(int *)(iVar4 + 6) < 1) {
    *(undefined2 *)(iVar4 + 6) = 0;
    iVar5 = random(6);
    *(char *)(iVar4 + 0x10) = (char)iVar5 + '\x06';
  }
  *(int *)(iVar4 + 2) = *(int *)(iVar4 + 2) + ((param_3 - param_4) - (uint)*(byte *)(iVar4 + 0x23));
  if (*(int *)(iVar4 + 4) < *(int *)(iVar4 + 2)) {
    *(int *)(iVar4 + 2) = *(int *)(iVar4 + 4);
  }
  if (*(int *)(iVar4 + 2) < 1) {
    *(undefined2 *)(iVar4 + 2) = 0;
    *(undefined2 *)(iVar4 + 6) = 0;
    *(undefined1 *)(iVar4 + 0x22) = 3;
    local_c = 1;
    if (param_1 != 0) {
      if ((0 < param_1) && (param_1 < 6)) {
        iVar5 = *(int *)(param_1 * 2 + -0x7b70);
        uVar2 = *(uint *)(iVar5 + 0x40);
        bVar6 = CARRY2(g_84a2,uVar2);
        g_84a2 = g_84a2 + uVar2;
        g_84a4 = g_84a4 + *(int *)(iVar5 + 0x42) + (uint)bVar6;
      }
      if (*(char *)(iVar4 + 0x2a) != -1) {
        *(undefined2 *)
         (((int)*(char *)(iVar4 + 0x2a) / 10) * 6 + ((int)*(char *)(iVar4 + 0x2a) % 10) * 2 +
         -0x7bc6) = 0;
        *(undefined1 *)(iVar4 + 0x2a) = 0xff;
      }
      iVar5 = *(int *)(param_1 * 2 + -0x7b70);
      if ((*(byte *)(iVar5 + 0xe2) & 1) != 0) {
        FUN_0000_3c88(0x5842,*(undefined1 *)(iVar5 + 0xe0),1);
      }
    }
  }
  local_a = 0;
  do {
    if ((*(char *)(iVar4 + local_a + 0xe) != '\0') && (*(char *)(iVar4 + local_a + 0xe) != -1)) {
      pcVar1 = (char *)(iVar4 + local_a + 0xe);
      *pcVar1 = *pcVar1 + -1;
    }
    local_a = local_a + 1;
  } while (local_a < 10);
  if (*(char *)(iVar4 + 0x13) == '\0') {
    *(undefined1 *)(iVar4 + 0x23) = 0;
  }
  cVar3 = *(char *)(iVar4 + 0x29);
  if (cVar3 < '\0') {
    cVar3 = cVar3 + '\x01';
  }
  else if ('\0' < cVar3) {
    cVar3 = cVar3 + -1;
  }
  *(char *)(iVar4 + 0x29) = cVar3;
  if (((param_1 == 0) && (*(char *)(param_2 * 0x248 + 0x5d80) != '\0')) &&
     ((int)*(char *)(iVar4 + 0x29) < (int)(*(byte *)(param_2 * 0x248 + 0x5d80) / 10 + 2))) {
    *(char *)(iVar4 + 0x29) = *(char *)(iVar4 + 0x29) + '\x01';
  }
  if (*(char *)(iVar4 + 0x24) != '\0') {
    *(char *)(iVar4 + 0x24) = *(char *)(iVar4 + 0x24) + -1;
  }
  if (*(char *)(iVar4 + 0x2b) == '\x03') {
    *(undefined1 *)(iVar4 + 0x2b) = 0;
  }
  if (((*(char *)(iVar4 + 0x22) != '\x03') && (param_1 != 0)) && (*(char *)(iVar4 + 0x2b) == '\x02')
     ) {
    *(undefined2 *)(iVar4 + 2) = 0;
    *(undefined2 *)(iVar4 + 6) = 0;
    *(undefined1 *)(iVar4 + 0x22) = 3;
  }
  return local_c;
}


// ===== FUN_0000_652d @ 0000:652d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_652d(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  size_t sVar7;
  char local_5e [80];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6533;
  local_4 = 0;
  local_c = 0;
  for (local_6 = 0; local_6 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + 0x1a1);
      local_6 = local_6 + 1) {
    if ((*(byte *)(((undefined2 *)&g_8482)[param_1] + local_6 * 0x2c + 0x22) < 3) &&
       (iVar3 = FUN_0000_62f3(param_1,local_6,
                              *(undefined1 *)(*(int *)(param_1 * 2 + -0x7b70) + 0xdd),0), iVar3 == 1
       )) {
      local_c = local_c + 1;
    }
    if (*(byte *)(((undefined2 *)&g_8482)[param_1] + local_6 * 0x2c + 0x22) < 3) {
      puVar6 = (undefined2 *)(((undefined2 *)&g_8482)[param_1] + local_6 * 0x2c);
      puVar4 = (undefined2 *)(((undefined2 *)&g_8482)[param_1] + local_4 * 0x2c);
      for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      iVar5 = local_4 * 0x2c;
      iVar3 = ((undefined2 *)&g_8482)[param_1];
      if (*(char *)(iVar3 + iVar5 + 0x2a) != -1) {
        local_8 = (int)*(char *)(iVar3 + iVar5 + 0x2a) / 10;
        local_a = (int)*(char *)(iVar3 + iVar5 + 0x2a) % 10;
        *(int *)(local_8 * 6 + local_a * 2 + -0x7bc6) = param_1 * 10 + local_4;
      }
      local_4 = local_4 + 1;
    }
  }
  if (0 < local_c) {
    FUN_0000_528b(1);
    FUN_0000_5149(1);
    if (*(char *)(((undefined2 *)&g_8482)[param_1] + 0x1a1) == '\x01') {
      local_5e[0] = '\0';
    }
    else {
      FUN_0000_02c4(local_c,local_5e);
      FUN_0000_4374(local_5e,0x90a2);
    }
    FUN_0000_4374(local_5e,*(int *)(param_1 * 2 + -0x7b70) +
                           (uint)(local_c != 1) * 0x10 +
                           (uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + 0x1a0) * 0x20);
    FUN_0000_5309(local_5e);
    sVar7 = strlen(local_5e);
    iVar3 = (int)sVar7;
    local_e = iVar3;
    local_5e[iVar3] = ' ';
    FUN_0000_0582(0xdc4,local_5e + iVar3 + 1);
    FUN_0000_5351(local_5e,0x11);
    FUN_0000_5149(g_905a);
  }
  *(undefined1 *)(((undefined2 *)&g_8482)[param_1] + 0x1a1) = (undefined1)local_4;
  return;
}


// ===== FUN_0000_6718 @ 0000:6718

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6718(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_675a @ 0000:675a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_675a(void)

{
  int iVar1;
  int local_6;
  int local_4;
  
  for (local_4 = 1; local_4 <= g_8466; local_4 = local_4 + 1) {
    for (local_6 = 0; local_6 < g_69c8; local_6 = local_6 + 1) {
      iVar1 = random(100);
      if (*(char *)(((undefined2 *)&g_8482)[local_4] + 0x1a0) == '\x01') {
        if ((iVar1 < (int)((uint)*(byte *)(local_6 * 0x248 + 0x5d85) + g_830c * -3)) ||
           (iVar1 < (int)(uint)*(byte *)(local_6 * 0x248 + 0x5d65))) {
          *(undefined1 *)(((undefined2 *)&g_8482)[local_4] + 0x1a0) = 0;
          FUN_0000_6718(local_6,0x19,0);
        }
      }
    }
  }
  return;
}


// ===== FUN_0000_67f4 @ 0000:67f4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_67f4(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x67fa;
  iVar2 = 0xf;
  do {
    *(undefined1 *)(iVar2 + 0x5b5a) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x12);
  for (iVar3 = 1; iVar3 <= g_8466; iVar3 = iVar3 + 1) {
    uVar1 = FUN_0000_5400(*(undefined1 *)(*(int *)(iVar3 * 2 + -0x7b70) + 0xd7),iVar2,iVar3,uVar4);
    *(undefined1 *)(((undefined2 *)&g_8482)[iVar3] + 0x19f) = uVar1;
  }
  iVar2 = 0xf;
  do {
    if ((*(char *)(iVar2 + 0x5b48) != -1) && (*(char *)(iVar2 + 0x5b5a) == '\0')) {
      FUN_0000_1171(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x12);
  if (*(char *)(g_8492 + 0xd8) != '\0') {
    FUN_0000_27f1(*(undefined1 *)(g_8492 + 0xd8));
  }
  return;
}


// ===== FUN_0000_688b @ 0000:688b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_688b(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int local_14;
  uint local_8;
  int local_6;
  uint local_4;
  
  local_8 = 0;
  for (local_4 = 1; (int)local_4 <= (int)g_8466; local_4 = local_4 + 1) {
    FUN_0000_652d(local_4);
    puVar6 = (undefined2 *)((undefined2 *)&g_8482)[local_4];
    if (*(char *)((int)puVar6 + 0x1a1) != '\0') {
      local_8 = local_8 + 1;
      if (local_8 == local_4) {
        for (local_6 = 0;
            local_6 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[local_8] + 0x1a1);
            local_6 = local_6 + 1) {
          iVar3 = (int)*(char *)(((undefined2 *)&g_8482)[local_8] + local_6 * 0x2c + 0x2a);
          if (iVar3 != -1) {
            iVar5 = *(int *)((iVar3 / 10) * 6 + (iVar3 % 10) * 2 + 0x5ec);
            iVar4 = iVar5 / 10;
            iVar5 = iVar5 % 10;
            if (*(int *)(iVar4 * 6 + iVar5 * 2 + -0x7bc6) == 0) {
              *(undefined2 *)((iVar3 / 10) * 6 + (iVar3 % 10) * 2 + -0x7bc6) = 0;
              *(int *)(iVar4 * 6 + iVar5 * 2 + -0x7bc6) = local_8 * 10 + local_6;
              *(char *)(((undefined2 *)&g_8482)[local_8] + local_6 * 0x2c + 0x2a) =
                   (char)iVar4 * '\n' + (char)iVar5;
              FUN_0000_5fdc(local_8,iVar4,iVar5,0xffff);
            }
          }
        }
      }
      else {
        puVar7 = (undefined2 *)((undefined2 *)&g_8482)[local_8];
        for (iVar3 = 0xd2; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
        puVar6 = (undefined2 *)*(undefined2 *)(local_4 * 2 + -0x7b70);
        puVar7 = (undefined2 *)*(undefined2 *)(local_8 * 2 + -0x7b70);
        for (iVar3 = 0x74; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
        for (local_14 = 0; local_14 < g_69c8; local_14 = local_14 + 1) {
          if (*(byte *)(g_8482 + local_14 * 0x2c + 0x1f) == local_4) {
            *(undefined1 *)(g_8482 + local_14 * 0x2c + 0x1f) = (undefined1)local_8;
          }
        }
        FUN_0000_61f7(local_8);
        *(undefined1 *)(((undefined2 *)&g_8482)[local_4] + 0x1a1) = 0;
      }
    }
  }
  g_8466 = local_8;
  if (local_8 == 0) {
    if (g_905e != 8) {
      g_905e = 0xf;
    }
    g_845c = 1;
  }
  FUN_0000_67f4();
  FUN_0000_675a();
  return;
}


// ===== FUN_0000_6a5d @ 0000:6a5d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6a5d(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  size_t sVar6;
  char local_6e [78];
  int aiStack_20 [8];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6a63;
  for (local_4 = 1; (int)local_4 <= (int)g_8466; local_4 = local_4 + 1) {
    aiStack_20[local_4 + 1] = 0;
    for (local_6 = 0;
        local_6 < (int)(uint)*(byte *)(((undefined2 *)&g_8482)[local_4] + 0x1a1);
        local_6 = local_6 + 1) {
      iVar2 = local_6 * 0x2c;
      iVar3 = ((undefined2 *)&g_8482)[local_4];
      if (((*(char *)(iVar3 + iVar2 + 0x22) == '\0') && (*(char *)(iVar3 + iVar2 + 0x10) == '\0'))
         && (*(char *)(iVar3 + iVar2 + 0x11) == '\0')) {
        local_e = 0;
        local_c = 0;
        do {
          if (*(char *)(((undefined2 *)&g_8482)[local_4] + local_6 * 0x2c + local_c + 0xe) !=
              '\0') {
            local_e = local_e + *(int *)(((undefined2 *)&g_8482)[local_4] + local_6 * 0x2c +
                                        2) / 4;
          }
          local_c = local_c + 1;
        } while (local_c < 10);
        if (local_e < *(int *)(((undefined2 *)&g_8482)[local_4] + local_6 * 0x2c + 2)) {
          aiStack_20[local_4 + 1] =
               aiStack_20[local_4 + 1] +
               (*(int *)(((undefined2 *)&g_8482)[local_4] + local_6 * 0x2c + 2) - local_e);
        }
      }
    }
    if (*(char *)(*(int *)(local_4 * 2 + -0x7b70) + 0xae) != '\0') {
      aiStack_20[local_4 + 1] =
           aiStack_20[local_4 + 1] /
           (int)(*(byte *)(*(int *)(local_4 * 2 + -0x7b70) + 0xae) / 10 + 1);
    }
    if (*(char *)(*(int *)(local_4 * 2 + -0x7b70) + 0xb0) != '\0') {
      lVar5 = __ldiv((long)aiStack_20[local_4 + 1] *
                     (long)(int)(uint)*(byte *)(*(int *)(local_4 * 2 + -0x7b70) + 0xb0),100);
      aiStack_20[local_4 + 1] = (int)lVar5 + aiStack_20[local_4 + 1];
    }
    if (*(char *)(*(int *)(local_4 * 2 + -0x7b70) + 0xb1) != '\0') {
      lVar5 = __ldiv((long)aiStack_20[local_4 + 1] *
                     (long)(int)(uint)*(byte *)(*(int *)(local_4 * 2 + -0x7b70) + 0xb1),100);
      aiStack_20[local_4 + 1] = (int)lVar5 + aiStack_20[local_4 + 1];
    }
    if ((*(char *)(((undefined2 *)&g_8482)[local_4] + 0x19f) != -1) &&
       (*(char *)(*(char *)(((undefined2 *)&g_8482)[local_4] + 0x19f) * 0x15e + 0x6b75) !=
        '\0')) {
      aiStack_20[local_4 + 1] = 0;
    }
  }
  for (local_4 = g_8466; 1 < (int)local_4; local_4 = local_4 - 1) {
    iVar3 = random(aiStack_20[local_4 + 1]);
    iVar2 = random(aiStack_20[local_4]);
    if (iVar2 < iVar3) {
      FUN_0000_528b(1);
      FUN_0000_5149(1);
      FUN_0000_43ab(local_6e,*(int *)(local_4 * 2 + -0x7b70) +
                             (uint)(*(char *)(((undefined2 *)&g_8482)[local_4] + 0x1a1) !=
                                   '\x01') * 0x10 +
                             (uint)*(byte *)(((undefined2 *)&g_8482)[local_4] + 0x1a0) * 0x20
                   );
      FUN_0000_5309(local_6e);
      sVar6 = strlen(local_6e);
      iVar3 = (int)sVar6;
      local_c = iVar3;
      local_6e[iVar3] = ' ';
      if (*(char *)(((undefined2 *)&g_8482)[local_4] + 0x1a1) == '\x01') {
        uVar4 = 0xdb6;
      }
      else {
        uVar4 = 0xdb7;
      }
      FUN_0000_0582(uVar4,local_6e + iVar3 + 1);
      FUN_0000_5351(local_6e,0x11);
      for (local_6 = 0; local_6 < (int)(uint)*(byte *)(*(int *)(local_4 * 2 + -0x7b80) + 0x1a1);
          local_6 = local_6 + 1) {
        iVar2 = local_6 * 0x2c;
        iVar3 = *(int *)(local_4 * 2 + -0x7b80);
        if (*(char *)(iVar3 + iVar2 + 0x2a) != -1) {
          local_8 = (int)*(char *)(iVar3 + iVar2 + 0x2a) / 10;
          local_a = (int)*(char *)(iVar3 + iVar2 + 0x2a) % 10;
          *(undefined2 *)(local_8 * 6 + local_a * 2 + -0x6f42) = 1;
        }
      }
      FUN_0000_7d25(1);
      for (local_6 = 0; local_6 < (int)(uint)*(byte *)(*(int *)(local_4 * 2 + -0x7b80) + 0x1a1);
          local_6 = local_6 + 1) {
        iVar2 = local_6 * 0x2c;
        iVar3 = *(int *)(local_4 * 2 + -0x7b80);
        if (*(char *)(iVar3 + iVar2 + 0x2a) != -1) {
          local_8 = (int)*(char *)(iVar3 + iVar2 + 0x2a) / 10;
          local_a = (int)*(char *)(iVar3 + iVar2 + 0x2a) % 10;
          *(undefined2 *)(local_8 * 6 + local_a * 2 + -0x7bc6) = 0;
          *(undefined1 *)(*(int *)(local_4 * 2 + -0x7b80) + iVar2 + 0x2a) = 0xff;
        }
      }
      FUN_0000_7d0e();
      uVar1 = local_4;
      local_8 = aiStack_20[local_4 + 1];
      aiStack_20[local_4 + 1] = aiStack_20[local_4];
      aiStack_20[uVar1] = local_8;
      FUN_0000_8795(((undefined2 *)&g_8482)[local_4],*(undefined2 *)(local_4 * 2 + -0x7b80),
                    0x1a4);
      FUN_0000_8795(*(undefined2 *)(local_4 * 2 + -0x7b70),*(undefined2 *)(local_4 * 2 + -0x7b72),
                    0xe8);
      for (local_10 = 0; local_10 < g_69c8; local_10 = local_10 + 1) {
        if (*(byte *)(g_8482 + local_10 * 0x2c + 0x1f) == local_4) {
          *(char *)(g_8482 + local_10 * 0x2c + 0x1f) = (char)local_4 + -1;
        }
        else if ((uint)*(byte *)(g_8482 + local_10 * 0x2c + 0x1f) == local_4 - 1) {
          *(char *)(g_8482 + local_10 * 0x2c + 0x1f) = (char)local_4;
        }
      }
      FUN_0000_67f4();
      FUN_0000_61f7(local_4 - 1);
      FUN_0000_7a0c();
      FUN_0000_7d25(0);
    }
  }
  return;
}


// ===== FUN_0000_6efb @ 0000:6efb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6efb(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1 * 0x2c + g_8482;
  param_1 = param_1 * 0x248;
  cVar1 = *(char *)(param_1 + 0x5e2b);
  *(undefined2 *)(param_1 + 0x5c0c) = *(undefined2 *)(iVar7 + 2);
  uVar2 = *(undefined2 *)(iVar7 + 0x22);
  cVar3 = (char)uVar2;
  ((undefined1 *)&g_5e2f)[param_1] = cVar3;
  *(undefined1 *)(param_1 + 0x5e32) = (char)((uint)uVar2 >> 8);
  if (cVar3 < '\x02') {
    cVar3 = *(char *)(iVar7 + 0x14);
  }
  iVar6 = *(int *)(iVar7 + 6);
  iVar5 = iVar6;
  if ((cVar1 == '\x04') && (cVar3 == '\0')) {
    iVar5 = iVar6 + 1;
    if (*(int *)(param_1 + 0x5c12) < iVar6 + 1) {
      iVar5 = *(int *)(param_1 + 0x5c12);
    }
  }
  *(int *)(iVar7 + 6) = iVar5;
  *(int *)(param_1 + 0x5c10) = iVar5;
  iVar6 = 0;
  do {
    cVar4 = *(char *)(iVar7 + 0xe);
    if ((((cVar4 != '\0') && (cVar4 != -1)) && (cVar1 == '\x02')) && (cVar3 == '\0')) {
      cVar4 = cVar4 + -1;
      *(char *)(iVar7 + 0xe) = cVar4;
    }
    *(char *)(param_1 + 0x5d5a) = cVar4;
    iVar7 = iVar7 + 1;
    param_1 = param_1 + 1;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 10);
  return;
}


// ===== FUN_0000_6f80 @ 0000:6f80

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6f80(void)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int local_6;
  int local_4;
  
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    if ((*(byte *)(g_8482 + local_4 * 0x2c + 0x22) < 3) &&
       (iVar3 = FUN_0000_62f3(0,local_4,*(undefined1 *)(local_4 * 0x248 + 0x5e30),
                              *(undefined1 *)(local_4 * 0x248 + 0x5e31)), iVar3 == 1)) {
      FUN_0000_6efb(local_4);
      FUN_0000_1b81(local_4,1);
      FUN_0000_0827(*(byte *)(local_4 * 0x248 + 0x5e2c) + 8);
    }
  }
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    FUN_0000_6efb(local_4);
  }
  for (local_4 = 0; local_6 = local_4, local_4 < g_69c8 + -1; local_4 = local_4 + 1) {
    while (local_6 = local_6 + 1, local_6 < g_69c8) {
      if ((byte)((undefined1 *)&g_5e2f)[local_6 * 0x248] <
          (byte)((undefined1 *)&g_5e2f)[local_4 * 0x248]) {
        FUN_0000_8795(local_4 * 0x248 + 0x5bf4,local_6 * 0x248 + 0x5bf4,0x248);
        FUN_0000_8795(g_8482 + local_4 * 0x2c,g_8482 + local_6 * 0x2c,0x2c);
        uVar1 = *(undefined2 *)(local_4 * 2 + -0x750e);
        *(undefined2 *)(local_4 * 2 + -0x750e) = *(undefined2 *)(local_6 * 2 + -0x750e);
        *(undefined2 *)(local_6 * 2 + -0x750e) = uVar1;
        uVar1 = *(undefined2 *)(local_4 * 2 + 0x69bc);
        *(undefined2 *)(local_4 * 2 + 0x69bc) = *(undefined2 *)(local_6 * 2 + 0x69bc);
        *(undefined2 *)(local_6 * 2 + 0x69bc) = uVar1;
      }
    }
  }
  local_6 = 0;
  bVar2 = false;
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    if (1 < (byte)((undefined1 *)&g_5e2f)[local_4 * 0x248]) {
      local_6 = local_6 + 1;
    }
    if (*(char *)(g_8482 + local_4 * 0x2c + 0x2b) == '\x02') {
      bVar2 = true;
    }
  }
  if (local_6 == g_69c8) {
    g_905e = 8;
    g_845c = 1;
  }
  else if (bVar2) {
    g_905e = 0x17;
    g_845c = 1;
  }
  return;
}


// ===== FUN_0000_717f @ 0000:717f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_717f(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 *param_6)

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
            FUN_0000_5fdc(param_1,param_3,param_4,0);
            FUN_0000_717f(param_1,param_2,param_3,param_4,0,param_6);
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


// ===== FUN_0000_74a2 @ 0000:74a2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_74a2(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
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
    FUN_0000_43ab(*(int *)(iVar7 * 2 + -0x7b96) + 8,param_9,iVar6,iVar7,0x74a8);
    g_8468 = g_8468 + 1;
    return;
  }
  do {
    FUN_0000_0827(0);
  } while( true );
}


// ===== FUN_0000_75ac @ 0000:75ac

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_75ac(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6,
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
  
  uStack_2 = 0x75b2;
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
  FUN_0000_717f(local_4,local_6,param_1,param_2,param_7,local_1e);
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
  FUN_0000_74a2(local_e,local_8,local_10,local_12,param_5,param_6,local_a,param_4,local_1e);
  return;
}


// ===== FUN_0000_77f2 @ 0000:77f2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_77f2(void)

{
  byte local_10 [3];
  undefined1 local_d;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x77f8;
  if (g_8f20 < 1) goto LAB_0000_78ac;
  local_4 = ((g_82ee - (g_8f20 + -1)) + 6) % 4;
  if (local_4 == 0) {
LAB_0000_781c:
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
LAB_0000_783e:
    local_10[0] = 3;
    local_10[1] = 0;
    local_6 = (uint)(local_4 == 3);
  }
  else {
    if (local_4 == 2) goto LAB_0000_781c;
    if (local_4 == 3) goto LAB_0000_783e;
  }
  FUN_0000_74a2(0x1b,3,*(byte *)((uint)local_10[0] * 2 + local_6 + 0x6e6c) + 1,
                *(byte *)(local_10[0] + 0x6eb5) + 1,0x48,0xf8,local_6,0,local_10);
LAB_0000_78ac:
  if (g_8f20 == -1) {
    local_10[0] = 1;
    local_10[1] = 0;
    FUN_0000_74a2(0x1c,0xc,g_7abc,g_7b04,0x48,0xf8,0,0,local_10);
  }
  return;
}


// ===== FUN_0000_78e7 @ 0000:78e7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_78e7(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = *(int *)(param_1 * 2 + -0x7b96);
  if (*(char *)(iVar1 + 0x14) != -1) {
    puVar2 = (undefined2 *)*(int *)(param_1 * 2 + -0x7b96);
    FUN_0000_4018(*(undefined1 *)((int)puVar2 + 0x15),*puVar2,puVar2[1],puVar2[2],puVar2[3],0x21,
                  0x8e,*(undefined1 *)(puVar2 + 0xb),iVar1 + 8,0,*(undefined1 *)(iVar1 + 0x17),
                  0x78ed);
  }
  return;
}


// ===== FUN_0000_7943 @ 0000:7943

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_7943(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (g_8466 < param_1) {
    return 0xffff;
  }
  iVar2 = 0;
  while( true ) {
    if ((int)(uint)*(byte *)(((undefined2 *)&g_8482)[param_1] + 0x1a1) <= iVar2) {
      return 0xffff;
    }
    if (*(char *)(((undefined2 *)&g_8482)[param_1] + iVar2 * 0x2c + 0x2a) == -1) break;
    iVar2 = iVar2 + 1;
  }
  iVar1 = param_2 * 6 + param_3 * 2;
  *(undefined2 *)(iVar1 + -0x6f42) = 1;
  *(int *)(iVar1 + -0x7bc6) = param_1 * 10 + iVar2;
  *(char *)(((undefined2 *)&g_8482)[param_1] + iVar2 * 0x2c + 0x2a) =
       (char)param_2 * '\n' + (char)param_3;
  FUN_0000_5fdc(param_1,param_2,param_3,0xffff,iVar2,0x7949);
  return 0;
}


// ===== FUN_0000_79e6 @ 0000:79e6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_79e6(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x79ec;
  while( true ) {
    if (3 < param_1) {
      return;
    }
    iVar1 = FUN_0000_7943(param_1,param_2,param_3,uVar2);
    if (iVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  return;
}


// ===== FUN_0000_7a0c @ 0000:7a0c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7a0c(void)

{
  int local_e [7];
  
  local_e[6] = 0x7a12;
  for (local_e[5] = 0; local_e[5] <= g_8454; local_e[5] = local_e[5] + 1) {
    local_e[3] = 0;
    do {
      *(undefined2 *)(local_e[5] * 6 + local_e[3] * 2 + -0x6f42) = 0;
      local_e[local_e[3]] = 0;
      local_e[3] = local_e[3] + 1;
    } while (local_e[3] < 3);
    local_e[3] = 0;
    do {
      do {
        local_e[4] = random(3);
      } while (local_e[local_e[4]] == 1);
      if ((local_e[0] == 0) && ((g_90ba == 1 || (local_e[5] == 0)))) {
        local_e[4] = 0;
      }
      local_e[local_e[4]] = 1;
      if (*(int *)(local_e[5] * 6 + local_e[4] * 2 + -0x7bc6) == 0) {
        if (local_e[5] == 0) {
          FUN_0000_79e6(1,0,local_e[4]);
        }
        else if (local_e[5] == 1) {
          if (g_8466 == 1) {
            FUN_0000_79e6(1,1,local_e[4]);
          }
          else {
            FUN_0000_79e6(2,1,local_e[4]);
          }
        }
        else if (local_e[5] == 2) {
          if (g_8466 == 1) {
            FUN_0000_79e6(1,2,local_e[4]);
          }
          else if (g_8466 == 2) {
            FUN_0000_79e6(2,2,local_e[4]);
          }
          else {
            FUN_0000_79e6(3,2,local_e[4]);
          }
        }
      }
      local_e[3] = local_e[3] + 1;
    } while (local_e[3] < 3);
  }
  return;
}


// ===== FUN_0000_7b60 @ 0000:7b60

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_7b60(void)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  g_9092 = g_908e - g_908a;
  if ((g_9094 < (int)g_90b6 >> 0xf) ||
     (((int)g_90b6 >> 0xf == g_9094 && (g_908e - g_908a < g_90b6)
      ))) {
    return 0;
  }
  g_908c = g_9090;
  g_908a = g_908e;
  return 1;
}


// ===== FUN_0000_7bbf @ 0000:7bbf

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7bbf(void)

{
  int iVar1;
  int local_6;
  int local_4;
  
  if (g_845e == -3) {
    FUN_0000_3921(0x48,0x20,0xf7,0x8f);
  }
  else if (g_845e == -2) {
    iVar1 = (((uint *)g_0002)[1] - g_908c) - (uint)(*g_0002 < g_908a);
    if (((int)g_90b6 >> 0xf <= iVar1) &&
       ((iVar1 != (int)g_90b6 >> 0xf || (g_90b6 <= *g_0002 - g_908a))))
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
    iVar1 = FUN_0000_7b60();
    local_4 = 0;
    do {
      local_6 = 0;
      do {
        FUN_0000_75ac(local_4,local_6,0,100 - *(int *)(local_4 * 6 + local_6 * 2 + 0x580),0x48,0xf8,
                      iVar1);
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      local_4 = local_4 + 1;
    } while (local_4 < 3);
    FUN_0000_77f2();
    if (iVar1 != 0) {
      g_82e8 = (g_82e8 + 1) % 2;
    }
    FUN_0000_2a69();
  }
  else {
    FUN_0000_78e7(g_845e);
  }
  g_845e = g_845e + 1;
  if (g_845e == 0xc) {
    g_845e = -3;
  }
  return;
}


// ===== FUN_0000_7d0e @ 0000:7d0e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7d0e(void)

{
  undefined2 uVar1;
  
  uVar1 = 0x7d14;
  g_845e = -2;
  do {
    FUN_0000_7bbf(uVar1);
  } while (g_845e != -2);
  return;
}


// ===== FUN_0000_7d25 @ 0000:7d25

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7d25(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_5c [80];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7d2b;
  if (g_90b8 != 0) {
    FUN_0000_0582(0x7e9,local_5c);
    FUN_0000_51ab(local_5c,0);
  }
  local_c = 0;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_4 = 0;
  do {
    if (((param_1 == 0) && (local_4 == 1)) && (*(char *)(g_8492 + 0xd8) != '\0')) {
      FUN_0000_0827(0x10);
    }
    do {
      g_845e = 0xfffe;
      FUN_0000_7bbf();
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
          if (((local_6 == 0) && (local_8 == 0)) && (g_90ba == 1)) {
            local_a = 0;
          }
          iVar1 = local_6 * 6 + local_8 * 2;
          iVar2 = 0;
          if (*(int *)(iVar1 + -0x6f42) == 1) {
            iVar2 = local_a;
          }
          FUN_0000_75ac(local_6,local_8,iVar2,100 - *(int *)(iVar1 + 0x580),0x48,0xf8,local_c);
          local_8 = local_8 + 1;
        } while (local_8 < 3);
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      FUN_0000_77f2();
      FUN_0000_2a69();
      g_845e = 0;
      do {
        FUN_0000_7bbf();
      } while (g_845e != -2);
      local_c = FUN_0000_7b60();
    } while (local_c == 0);
    g_906c = (g_906c + 1) % 2;
    g_82e8 = (g_82e8 + 1) % 2;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  local_6 = 0;
  do {
    local_8 = 0;
    do {
      *(undefined2 *)(local_6 * 6 + local_8 * 2 + -0x6f42) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < 3);
    local_6 = local_6 + 1;
  } while (local_6 < 3);
  g_90ba = 0;
  if (g_90b8 != 0) {
    FUN_0000_3921(0x37,0x92,0x109,0xc6);
    g_90b8 = 0;
  }
  return;
}


// ===== FUN_0000_7f0b @ 0000:7f0b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7f0b(void)

{
  int local_6;
  int local_4;
  
  FUN_0000_3f5b(1);
  FUN_0000_3989(g_9064,g_9066,1,0);
  g_9068 = FUN_0000_12ca(0x48,0x21,0xf7,0x8f,0x90a4);
  g_906a = 1;
  FUN_0000_3989(g_9060,g_9062,1,0);
  FUN_0000_1171(0xc);
  FUN_0000_1171(7);
  FUN_0000_270d(5);
  FUN_0000_270d(6);
  FUN_0000_270d(7);
  FUN_0000_270d(10);
  FUN_0000_270d(0xb);
  FUN_0000_270d(0xc);
  if (g_598e != -1) {
    FUN_0000_270d(0x10);
    g_598e = -1;
  }
  FUN_0000_528b(0);
  FUN_0000_1171(1);
  FUN_0000_1171(2);
  FUN_0000_3996(g_8d0a,g_8d0c,1);
  FUN_0000_3996(g_8d0e,g_8d10,1);
  if (g_905e == 0x17) {
    FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
  }
  local_4 = 0;
  do {
    FUN_0000_45e8(*(undefined2 *)(local_4 * 2 + -0x7b70));
    FUN_0000_45e8(((undefined2 *)&g_8482)[local_4]);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_4 = 0;
  do {
    FUN_0000_45e8(*(undefined2 *)(local_4 * 2 + -0x7b96));
    local_4 = local_4 + 1;
  } while (local_4 < 0xc);
  local_6 = 0xf;
  do {
    if (*(char *)(local_6 + 0x5b48) != -1) {
      FUN_0000_1171(local_6);
    }
    local_6 = local_6 + 1;
  } while (local_6 < 0x12);
  FUN_0000_2663(1,0);
  FUN_0000_2663(5,4);
  FUN_0000_2663(7,6);
  return;
}


// ===== FUN_0000_80b1 @ 0000:80b1

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_0000_80b1(void)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  do {
    local_6 = 0;
    do {
      bVar2 = *(byte *)(((undefined2 *)&g_8482)[local_4] + local_6 + 0x18c);
      uVar3 = (uint)bVar2;
      if (bVar2 != 0) {
        switch(local_6) {
        case 0:
          local_8 = uVar3 / 10;
          break;
        case 1:
          local_8 = uVar3 / 10;
          break;
        case 2:
          local_8 = uVar3 / 0xc;
          break;
        case 3:
          local_8 = uVar3 / 0xc;
          break;
        case 4:
          local_8 = uVar3 / 0x14;
          break;
        case 5:
          local_8 = 1;
        }
        if ((int)local_8 < 1) {
          local_8 = 1;
        }
        local_a = uVar3 - local_8;
        if (local_a < 0) {
          local_a = 0;
        }
        *(undefined1 *)(((undefined2 *)&g_8482)[local_4] + local_6 + 0x18c) =
             (undefined1)local_a;
      }
      local_6 = local_6 + 1;
    } while (local_6 < 6);
    local_6 = 0;
    do {
      if (*(char *)(((undefined2 *)&g_8482)[local_4] + local_6 + 0x192) != '\0') {
        pcVar1 = (char *)(((undefined2 *)&g_8482)[local_4] + local_6 + 0x192);
        *pcVar1 = *pcVar1 + -1;
      }
      local_6 = local_6 + 1;
    } while (local_6 < 6);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  if (0 < g_82fa) {
    _DAT_1000_825c = (uint)*(byte *)(g_8482 + 400);
  }
  if ((int)_DAT_1000_825c < 1) {
    g_82fa = 0;
    _DAT_1000_825c = 0;
  }
  return;
}


// ===== FUN_0000_81e8 @ 0000:81e8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_81e8(void)

{
  int iVar1;
  size_t sVar2;
  char local_58 [80];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x81ee;
  FUN_0000_6f80();
  FUN_0000_688b();
  FUN_0000_652d(6);
  FUN_0000_80b1();
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    iVar1 = local_4 * 0x2c;
    if ((*(char *)(g_8482 + iVar1 + 0x1f) == '\0') ||
       (g_8466 < (int)(uint)*(byte *)(g_8482 + iVar1 + 0x1f))) {
      *(undefined1 *)(g_8482 + iVar1 + 0x1f) = 1;
    }
  }
  FUN_0000_528b(1);
  if (g_845c == 1) {
    for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
      if (((g_905e == 0xf) && (g_8458 == 1)) && (g_0e36 == 0xe1)) {
        *(undefined1 *)(g_8482 + local_4 * 0x2c + 0x22) = 0;
        *(undefined2 *)(g_8482 + local_4 * 0x2c + 6) =
             *(undefined2 *)(g_8482 + local_4 * 0x2c + 8);
        *(undefined2 *)(g_8482 + local_4 * 0x2c + 2) =
             *(undefined2 *)(g_8482 + local_4 * 0x2c + 4);
        local_6 = 0;
        do {
          *(undefined1 *)(g_8482 + local_4 * 0x2c + local_6 + 0xe) = 0;
          local_6 = local_6 + 1;
        } while (local_6 < 10);
        FUN_0000_43ab(local_58,local_4 * 0x248 + 0x5bf4);
        FUN_0000_5309(local_58);
        sVar2 = strlen(local_58);
        iVar1 = (int)sVar2;
        local_8 = iVar1;
        local_58[iVar1] = ' ';
        FUN_0000_0582(0xdc6,local_58 + iVar1 + 1);
        FUN_0000_6efb(local_4);
        FUN_0000_1b81(local_4,1);
        FUN_0000_5351(local_58,10);
        FUN_0000_5149(g_905a);
      }
      else {
        FUN_0000_6efb(local_4);
        FUN_0000_1b81(local_4,1);
      }
    }
    FUN_0000_7f0b();
    g_830a = g_905e;
  }
  else {
    g_830a = 0xb;
  }
  return;
}


// ===== FUN_0000_8363 @ 0000:8363

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8363(void)

{
  int local_4;
  
  FUN_0000_434d(0x843a,0x12,0);
  local_4 = 0;
  do {
    FUN_0000_434d(((undefined2 *)&g_8482)[local_4],0x1a4,0);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_4 = 0;
  do {
    *(undefined1 *)(((undefined2 *)&g_8482)[local_4] + 0x1a1) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  g_8466 = 0;
  g_845c = 0;
  g_845e = 0xfffe;
  return;
}


// ===== FUN_0000_83d7 @ 0000:83d7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_83d7(void)

{
  g_84a4 = 0;
  g_84a2 = 0;
  if (g_0e36 == 0xe1) {
    g_845a = 1;
  }
  FUN_0000_8363();
  FUN_0000_57f4(g_0e36,1);
  g_84a0 = (uint)*(byte *)(g_8492 + g_8452 + 0xa8);
  g_849e = 0xffff;
  FUN_0000_675a();
  FUN_0000_5cae();
  return;
}


// ===== FUN_0000_8426 @ 0000:8426

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8426(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  size_t sVar4;
  char local_58 [82];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x842c;
  g_90bc = 1;
  g_8454 = clamp(g_8456,0,2);
  g_8458 = 0;
  if (g_82b6 != -1) {
    do {
      iVar1 = FUN_0000_3fca();
    } while (iVar1 != 0);
    FUN_0000_294e(0);
  }
  FUN_0000_118c();
  FUN_0000_1171(0);
  FUN_0000_1171(4);
  FUN_0000_1171(6);
  FUN_0000_2723(5,5,1);
  FUN_0000_2723(6,6,1);
  FUN_0000_2723(7,7,1);
  FUN_0000_2723(10,10,1);
  FUN_0000_2723(0xb,0xb,1);
  FUN_0000_2723(0xc,0xc,1);
  FUN_0000_2663(9,7);
  FUN_0000_2663(0x52,0xc);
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
    uVar2 = FUN_0000_44ea(0xe8);
    *(undefined2 *)(local_4 * 2 + -0x7b70) = uVar2;
    uVar2 = FUN_0000_44ea(0x1a4);
    ((undefined2 *)&g_8482)[local_4] = uVar2;
    if ((*(int *)(local_4 * 2 + -0x7b70) == 0) || (((undefined2 *)&g_8482)[local_4] == 0)) {
      FUN_0000_01b8(0x1d);
    }
    uVar3 = CONCAT22(g_9066,g_9064);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_4 = 0;
  do {
    uVar2 = FUN_0000_44ea(0x18);
    *(undefined2 *)(local_4 * 2 + -0x7b96) = uVar2;
    if (*(int *)(local_4 * 2 + -0x7b96) == 0) {
      FUN_0000_01b8(0x1d);
    }
    *(undefined1 *)(*(int *)(local_4 * 2 + -0x7b96) + 0x14) = 0xff;
    local_4 = local_4 + 1;
  } while (local_4 < 0xc);
  local_4 = 0xf;
  do {
    *(undefined1 *)(local_4 + 0x5b48) = 0xff;
    *(undefined1 *)(local_4 + 0x5b5a) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 0x12);
  uVar3 = FUN_0000_396f(8,0xa5,0x13a,0xc6);
  g_8d10 = (undefined2)((ulong)uVar3 >> 0x10);
  g_8d0e = (undefined2)uVar3;
  uVar3 = FUN_0000_396f(0x41,0x92,0xff,0xa4);
  g_8d0c = (undefined2)((ulong)uVar3 >> 0x10);
  g_8d0a = (undefined2)uVar3;
  FUN_0000_2663(2,1);
  FUN_0000_2663(3,2);
  FUN_0000_528b(0);
  FUN_0000_83d7();
  g_90b8 = (uint)(g_905e != 0x12);
  g_90ba = (uint)(g_905e == 0x12);
  if ((g_905e == 0x12) && (1 < g_8466)) {
    FUN_0000_528b(1);
    FUN_0000_07a5(1);
    FUN_0000_43ab(local_58,g_8492);
    FUN_0000_5309(local_58);
    sVar4 = strlen(local_58);
    local_6 = (int)sVar4;
    FUN_0000_0582(0xdb8,local_58 + local_6);
    FUN_0000_5351(local_58,0x11);
  }
  FUN_0000_6f80();
  g_908c = ((undefined2 *)g_0002)[1];
  g_908a = *g_0002;
  g_830a = 0xb;
  return;
}


// ===== FUN_0000_86ff @ 0000:86ff

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_86ff(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x8705;
  g_90b6 = 5;
  for (iVar1 = 0; iVar1 < g_69c8; iVar1 = iVar1 + 1) {
    FUN_0000_6efb(iVar1,iVar1,uVar2);
    FUN_0000_5095(iVar1,1);
  }
  FUN_0000_7a0c();
  FUN_0000_7d25(0);
  FUN_0000_7d0e();
  if (g_90bc == 0) {
    FUN_0000_6a5d();
  }
  g_90bc = 0;
  g_830a = 0xc;
  return;
}


// ===== ovl_entry @ 0000:8757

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
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0x8780;
  ovl_main();
  *(int *)(g_90b0 + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x00008791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_90b4)();
  return;
}


// ===== FUN_0000_8795 @ 0000:8795

void __cdecl16near FUN_0000_8795(undefined1 *param_1,undefined1 *param_2,int param_3)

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


