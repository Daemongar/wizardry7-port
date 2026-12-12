// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  g_9114 = 0;
  g_9116 = 0xffff;
  g_9118 = 0;
  g_911a = 0xffff;
  if (g_830a == 0xf) {
    g_830a = 0x16;
    FUN_0000_cfa1();
  }
  else if (g_830a == 0x15) {
    g_830a = 0x16;
    FUN_0000_d0e5();
  }
  else if (g_830a == 0x1a) {
    g_830a = 5;
    FUN_0000_d166();
  }
  else if (g_830a == 0x1c) {
    g_830a = 5;
    FUN_0000_d1fd();
  }
  else if (g_830a == 0x1d) {
    g_830a = 5;
    FUN_0000_d222(0x505b);
  }
  else {
    g_830a = 0x16;
  }
  return 0;
}


// ===== FUN_0000_50d7 @ 0000:50d7

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_50d7(int param_1)

{
  undefined1 local_12;
  undefined1 local_11;
  int local_6;
  undefined2 local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x50dd;
  if ((param_1 < 0) || (6 < param_1)) {
    return -1;
  }
  local_4 = 7;
  local_6 = param_1 + 1;
  local_12 = (undefined1)local_6;
  local_11 = 0;
  FUN_0000_4018(7,*(undefined1 *)(local_6 * 2 + 0x73e4),*(byte *)(param_1 + 0x742e) + 0x20,0x48,0xf8
                ,0x21,0x8f,0,&local_12,0,0);
  return param_1;
}


// ===== FUN_0000_5158 @ 0000:5158

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5158(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 local_112;
  undefined1 local_111;
  uint local_106;
  int local_104;
  int local_102;
  int local_100;
  int local_fe;
  int local_fc;
  uint local_fa;
  undefined2 local_f8;
  int local_f6;
  int local_f4;
  int local_f2;
  int local_f0;
  int local_ee;
  int local_ec [61];
  int local_72 [56];
  undefined2 uStack_2;
  
  uStack_2 = 0x515e;
  local_f8 = 7;
  cVar1 = *(char *)(param_2 * 6 + 0x889);
  if (cVar1 == '\0') {
    local_72[0x30] = 1;
    local_fc = 1;
  }
  else if (cVar1 == '\x01') {
    local_72[0x30] = 1;
    local_fc = 1;
  }
  else if (cVar1 == '\x02') {
    local_72[0x30] = 0;
    local_fc = 4;
  }
  local_fe = 6;
  local_100 = (int)(0xc / (long)local_fc);
  local_fa = (uint)*(byte *)(param_2 * 6 + 0x888);
  local_72[0x32] = 1;
  local_72[0x35] = 5;
  local_72[0x34] = 0;
  local_72[0x33] = -1;
  cVar1 = *(char *)(param_2 * 6 + 0x889);
  if (cVar1 == '\x01') {
    param_2 = param_2 + 1;
    local_fa = local_fa + 1;
  }
  else if (cVar1 == '\x02') {
    local_fa = local_fa + 3;
  }
  if ((param_1 == -1) || (param_1 % 2 == 0)) {
    local_72[0x31] = 0;
    bVar4 = local_72[0x30] != 0;
  }
  else {
    local_72[0x31] = 1;
    bVar4 = local_72[0x30] == 0;
  }
  local_106 = (uint)bVar4;
  param_2 = param_2 * 6;
  local_ec[0] = *(int *)(param_2 + 0x884);
  local_ee = *(int *)(param_2 + 0x886);
  local_ec[1] = 0;
  local_ec[2] = 0;
  local_ec[3] = 0;
  local_ec[4] = 0;
  local_ec[5] = 0;
  local_ec[6] = 0;
  local_ec[7] = 0;
  local_ec[8] = 3;
  local_ec[9] = 3;
  local_ec[10] = 3;
  local_ec[0xb] = 3;
  local_ec[0xc] = 3;
  local_ec[0xd] = 3;
  local_ec[0xe] = 2;
  local_ec[0xf] = 2;
  local_ec[0x10] = 2;
  local_ec[0x11] = 2;
  local_ec[0x12] = 1;
  local_ec[0x13] = 1;
  local_ec[0x14] = 3;
  local_ec[0x15] = 2;
  local_ec[0x16] = 2;
  local_ec[0x17] = 2;
  local_ec[0x18] = 3;
  local_ec[0x19] = 2;
  local_ec[0x1a] = 2;
  local_ec[0x1b] = 2;
  local_ec[0x1c] = 4;
  local_ec[0x1d] = 3;
  local_ec[0x1e] = 3;
  local_ec[0x1f] = 3;
  local_ec[0x20] = 1;
  local_ec[0x21] = 1;
  local_ec[0x22] = 1;
  local_ec[0x23] = 1;
  local_ec[0x24] = 3;
  local_ec[0x25] = 3;
  local_ec[0x26] = 3;
  local_ec[0x27] = 3;
  local_ec[0x28] = 3;
  local_ec[0x29] = 5;
  local_ec[0x2a] = 3;
  local_ec[0x2b] = 5;
  local_ec[0x2c] = 4;
  local_ec[0x2d] = 3;
  local_ec[0x2e] = 3;
  local_ec[0x2f] = 4;
  local_ec[0x30] = 4;
  local_ec[0x31] = 3;
  local_ec[0x32] = 2;
  local_ec[0x33] = 6;
  local_ec[0x34] = 5;
  local_ec[0x35] = 4;
  local_ec[0x36] = 3;
  local_ec[0x37] = 2;
  local_ec[0x38] = 6;
  local_ec[0x39] = 5;
  local_ec[0x3a] = 3;
  local_ec[0x3b] = 3;
  local_72[0x18] = 0x57;
  local_72[0x24] = 0xe8;
  local_72[0x19] = 0x62;
  local_72[0x25] = 0xdd;
  local_72[0x1a] = 0x6c;
  local_72[0x26] = 0xd3;
  local_72[0x1b] = 0x75;
  local_72[0x27] = 0xca;
  local_72[0x1c] = 0x7d;
  local_72[0x28] = 0xc2;
  local_72[0x1d] = 0x84;
  local_72[0x29] = 0xbb;
  local_72[0x1e] = 0x8a;
  local_72[0x2a] = 0xb5;
  local_72[0x1f] = 0x8f;
  local_72[0x2b] = 0xb0;
  local_72[0x20] = 0x93;
  local_72[0x2c] = 0xac;
  local_72[0x21] = 0x96;
  local_72[0x2d] = 0xa9;
  local_72[0x22] = 0x98;
  local_72[0x2e] = 0xa7;
  local_72[0x23] = 0x99;
  local_72[0x2f] = 0xa6;
  local_72[0xc] = 0x49;
  local_72[0xd] = 0x47;
  local_72[0xe] = 0x46;
  local_72[0xf] = 0x45;
  local_72[0x10] = 0x44;
  local_72[0x11] = 0x43;
  local_72[0x12] = 0x42;
  local_72[0x13] = 0x42;
  local_72[0x14] = 0x42;
  local_72[0x15] = 0x41;
  local_72[0x16] = 0x41;
  local_72[0x17] = 0x41;
  local_72[0] = 100;
  local_72[1] = 0x5e;
  local_72[2] = 0x58;
  local_72[3] = 0x52;
  local_72[4] = 0x4c;
  local_72[5] = 0x46;
  local_72[6] = 0x40;
  local_72[7] = 0x3a;
  local_72[8] = 0x34;
  local_72[9] = 0x2e;
  local_72[10] = 0x28;
  local_72[0xb] = 0x22;
  local_104 = 5;
  if (*(char *)(param_2 + 0x889) == '\x02') {
    local_104 = 3;
  }
  local_102 = local_104;
  uVar5 = FUN_0000_397c(0x48,0x21,0xf7,0x8f,2,0);
  g_9116 = FUN_0000_50d7(0,uVar5);
  FUN_0000_3921(0x48,0x21,0xf8,g_911c);
  FUN_0000_0827(5);
  local_72[0x37] = local_72[0x35];
  for (local_72[0x36] = 0; local_72[0x36] < local_fe; local_72[0x36] = local_72[0x36] + 1) {
    iVar2 = *g_0002;
    iVar3 = ((int *)g_0002)[1];
    local_f0 = (local_72[local_72[0x37]] * local_ec[0]) / 100;
    if (local_106 != 0) {
      local_f0 = local_ec[local_fa] * -8 - local_f0;
    }
    local_f2 = (local_ee * local_72[6]) / 100;
    local_112 = (undefined1)local_fa;
    local_111 = 0;
    FUN_0000_3989(uVar5,0,0);
    if (-1 < g_9116) {
      if (local_72[0x36] % 3 == 0) {
        g_9116 = g_9116 + 1;
      }
      g_9116 = FUN_0000_50d7(g_9116);
    }
    local_f4 = local_72[local_72[0x37] + local_72[0x31] * 0xc + 0x18] + local_f0;
    local_f6 = local_72[local_72[0x37] + 0xc] + local_f2;
    FUN_0000_4018(local_f8,local_f4,local_f6 + 0x20,0x48,0xf8,0x21,0x8f,local_106,&local_112,0,
                  100 - local_72[local_102]);
    FUN_0000_3921(0x48,0x21,0xf8,g_911c);
    local_102 = local_102 + local_72[0x33];
    if ((local_72[0x36] + 1) % local_100 == 0) {
      local_fa = local_fa + local_72[0x33];
      local_102 = local_104;
    }
    do {
    } while (((int *)g_0002)[1] == iVar3 && *g_0002 == iVar2);
    local_72[0x37] = local_72[0x37] + local_72[0x33];
  }
  FUN_0000_3989(uVar5,1,0);
  return;
}


// ===== FUN_0000_56c2 @ 0000:56c2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_56c2(void)

{
  byte local_10 [3];
  undefined1 local_d;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x56c8;
  if (g_8f20 < 1) {
    return;
  }
  local_4 = ((g_82ee - (g_8f20 + -1)) + 6) % 4;
  if (local_4 == 0) {
LAB_0000_56ec:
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
      if (local_4 == 2) goto LAB_0000_56ec;
      if (local_4 != 3) goto LAB_0000_573b;
    }
    local_10[0] = 3;
    local_10[1] = 0;
    local_6 = (uint)(local_4 == 3);
  }
LAB_0000_573b:
  FUN_0000_4018(3,*(byte *)((uint)local_10[0] * 2 + local_6 + 0x6e6c) + 1,
                *(byte *)(local_10[0] + 0x6eb5) + 1,0x48,0xf8,0x21,0x8f,local_6,local_10,0,0);
  return;
}


// ===== FUN_0000_5782 @ 0000:5782

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5782(void)

{
  undefined1 local_c;
  char local_b;
  undefined1 local_a;
  undefined2 uStack_2;
  
  uStack_2 = 0x5788;
  local_c = 1;
  local_b = 4;
  local_a = 0;
  FUN_0000_4018(3,g_6e6e + 1,g_6eb6 + 1,0x48,0xf8,0x21,0x8f,0,&local_c,0,0);
  local_c = 1;
  local_b = (char)g_911e + '\x02';
  local_a = 0;
  FUN_0000_4018(0xf,g_7ed6 + 1,g_7f1e + 1,0x48,0xf8,0x21,0x8f,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_5825 @ 0000:5825

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5825(void)

{
  FUN_0000_3989(((undefined2 *)&g_9060)[g_906c * 2],
                ((undefined2 *)&g_9062)[g_906c * 2],0,0,0x582b);
  if (g_9114 == 1) {
    FUN_0000_5782();
  }
  else {
    FUN_0000_56c2();
  }
  FUN_0000_2a69();
  if (-1 < g_911a) {
    FUN_0000_5158(g_9122,g_9120);
    g_911a = -1;
  }
  if (-1 < g_9116) {
    g_9116 = FUN_0000_50d7(g_9116);
  }
  FUN_0000_3921(0x48,0x20,0xf7,g_911c);
  if (g_9118 != 0) {
    FUN_0000_0827(5);
    g_9118 = 0;
  }
  return;
}


// ===== FUN_0000_58b2 @ 0000:58b2

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_58b2(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)g_0002 >> 0x10);
  iVar1 = (((uint *)g_0002)[1] - g_908c) - (uint)(*g_0002 < g_908a);
  if ((iVar1 < (int)g_9124 >> 0xf) ||
     ((iVar1 == (int)g_9124 >> 0xf && (*g_0002 - g_908a < g_9124)))) {
    return 0;
  }
  g_906c = (g_906c + 1) % 2;
  g_82e8 = (g_82e8 + 1) % 2;
  g_911e = (g_911e + 1) % 3;
  if (-1 < g_9116) {
    g_9116 = g_9116 + 1;
  }
  g_908a = *g_0002;
  g_908c = ((uint *)g_0002)[1];
  FUN_0000_5825(0x58b8);
  return 1;
}


// ===== FUN_0000_5932 @ 0000:5932

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5932(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x5938;
  FUN_0000_3c5e();
  uVar2 = param_1 + *g_0002;
  uVar4 = ((int)param_1 >> 0xf) + ((uint *)g_0002)[1] + (uint)CARRY2(param_1,*g_0002);
  while( true ) {
    if (((int)uVar4 < (int)((uint *)g_0002)[1]) ||
       ((((uint *)g_0002)[1] == uVar4 && (uVar2 <= *g_0002)))) {
      return;
    }
    iVar3 = FUN_0000_0b36(uVar2,uVar4,uVar5);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = FUN_0000_3a97(1);
    if ((iVar3 != 0) && (cVar1 = FUN_0000_3b79(1), cVar1 == '\r')) break;
    iVar3 = FUN_0000_58b2();
    if (iVar3 == 0) {
      FUN_0000_d2f0();
    }
  }
  return;
}


// ===== FUN_0000_599b @ 0000:599b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_599b(int param_1)

{
  size_t sVar1;
  undefined2 uVar2;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x59a1;
  FUN_0000_3996(g_8d0e,g_8d10,0);
  FUN_0000_3996(g_8d0a,g_8d0c,0);
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(0xe,0x37,0x9a,0,0x13f,0,199,0,&local_c,0,0);
  if (g_9126 != 0) {
    uVar2 = 0x92;
    sVar1 = strlen((char *)0x9128);
    FUN_0000_3850(0xa1 - ((int)sVar1 * 6) / 2,uVar2);
    FUN_0000_386a(0x17,0);
    FUN_0000_3895(0x9128,0);
  }
  if (param_1 != 0) {
    FUN_0000_3921(0x19,0x92,0x127,0xc6);
  }
  return;
}


// ===== FUN_0000_5a61 @ 0000:5a61

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5a61(int param_1)

{
  int iVar1;
  
  FUN_0000_0b7a(0x37,0x92,0x109,0xc6,0x5a67);
  if (param_1 == 0) {
    while( true ) {
      iVar1 = FUN_0000_0b36();
      if (iVar1 != 0) break;
      FUN_0000_58b2();
    }
  }
  else {
    iVar1 = g_905a;
    if (g_598c != '\0') {
      iVar1 = g_905a << 1;
    }
    FUN_0000_5932(iVar1);
  }
  FUN_0000_599b(0);
  g_9150 = 0;
  return;
}


// ===== FUN_0000_5ab1 @ 0000:5ab1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5ab1(char *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0x5ab7;
  if (3 < g_9150) {
    FUN_0000_5a61(0);
  }
  if (*param_1 == '\0') {
    g_9150 = g_9150 + 1;
    return;
  }
  iVar1 = FUN_0000_38ca(param_1,2);
  iVar1 = 0xa0 - (iVar1 + 1) / 2;
  sVar3 = strlen(param_1);
  iVar2 = (int)sVar3 + -1;
  if (param_1[iVar2] == '$') {
    param_1[iVar2] = '\0';
    iVar1 = 0x44;
  }
  else if (param_1[iVar2] == '^') {
    param_1[iVar2] = '\0';
    iVar1 = g_9152;
  }
  FUN_0000_3850(iVar1,g_9150 * 0xc + 0x92,iVar2,iVar1,uVar4);
  FUN_0000_386a(0x55,0);
  FUN_0000_3895(param_1,2);
  *param_1 = '\0';
  g_9152 = iVar1;
  g_9150 = g_9150 + 1;
  return;
}


// ===== FUN_0000_5b70 @ 0000:5b70

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5b70(undefined1 *param_1)

{
  undefined1 local_92;
  undefined1 local_91;
  undefined1 local_88 [128];
  uint local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5b76;
  while (local_6 = FUN_0000_3e91(0x9098,*param_1), -1 < local_6) {
    switch(local_6) {
    case 0:
      param_1 = param_1 + 1;
      FUN_0000_5ab1((undefined1 *)&g_9154);
      break;
    case 1:
      param_1 = param_1 + 1;
      FUN_0000_5ab1((undefined1 *)&g_9154);
      FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
      FUN_0000_5932(g_905a);
      break;
    case 2:
      param_1 = param_1 + 1;
      FUN_0000_5ab1((undefined1 *)&g_9154);
      FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
      break;
    case 3:
      param_1 = param_1 + 1;
      FUN_0000_599b(0);
      g_9150 = 0;
      break;
    case 4:
      param_1 = param_1 + 1;
      FUN_0000_5ab1((undefined1 *)&g_9154);
      FUN_0000_5a61(0);
      break;
    case 5:
      param_1 = param_1 + 1;
      FUN_0000_2663(10,0x10);
      local_92 = 1;
      local_91 = 0;
      FUN_0000_4018(0x10,0x59,0x92,0,0x13f,0,199,0,&local_92,0,0);
      FUN_0000_1171(0x10);
      break;
    case 6:
      local_8 = (uint)(byte)param_1[1];
      if (local_8 == 99) {
        local_8 = 0x20;
      }
      if (local_8 != 0) {
        if (((local_8 < 5) || (local_8 == 8)) || (local_8 == 9)) {
          FUN_0000_0827(local_8);
        }
        else {
          FUN_0000_27f1(local_8);
          FUN_0000_0827(0x10);
          FUN_0000_270d(0x10);
          g_598e = 0xffff;
        }
      }
      param_1 = param_1 + 2;
    }
  }
  if (g_9154 == '\0') {
    FUN_0000_43ab(local_88,param_1);
  }
  else {
    FUN_0000_43ab(local_88,(undefined1 *)&g_9154);
    FUN_0000_4374(local_88,0x90a0);
    FUN_0000_4374(local_88,param_1);
  }
  local_4 = FUN_0000_38ca(local_88,2);
  if (local_4 < 0xb9) {
    FUN_0000_43ab((undefined1 *)&g_9154,local_88);
  }
  else {
    FUN_0000_5ab1((undefined1 *)&g_9154);
    FUN_0000_43ab((undefined1 *)&g_9154,param_1);
  }
  return;
}


// ===== FUN_0000_5d6b @ 0000:5d6b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5d6b(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5d71;
  while( true ) {
    iVar1 = FUN_0000_3e91(param_1,0x20);
    if (iVar1 == -1) break;
    param_1[iVar1] = '\0';
    while( true ) {
      iVar2 = FUN_0000_3e91(param_1,0x5f);
      if (iVar2 == -1) break;
      param_1[iVar2] = ' ';
    }
    FUN_0000_5b70(param_1,0xffff,iVar1,uVar3);
    param_1 = param_1 + iVar1 + 1;
  }
  if (*param_1 != '\0') {
    FUN_0000_5b70(param_1);
  }
  return;
}


// ===== FUN_0000_5dce @ 0000:5dce

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5dce(int param_1,undefined2 param_2)

{
  undefined1 local_107 [261];
  undefined2 uStack_2;
  
  uStack_2 = 0x5dd4;
  FUN_0000_599b(0);
  g_9152 = 0x44;
  g_9150 = 0;
  g_9154 = '\0';
  do {
    FUN_0000_0582(param_1,local_107);
    if (g_5216 == 0) {
      FUN_0000_5d6b(local_107);
      param_1 = param_1 + 1;
    }
  } while (g_5216 == 0);
  if (g_9154 != '\0') {
    FUN_0000_5ab1((undefined1 *)&g_9154);
  }
  FUN_0000_5a61(param_2);
  FUN_0000_599b(0);
  FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
  return;
}


// ===== FUN_0000_5e4a @ 0000:5e4a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5e4a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5e50;
  iVar2 = 0;
  iVar1 = 0;
  if (0 < param_1) {
    iVar2 = FUN_0000_12ca(0x19,0x9c,0x127,param_1 * 7 + 0x9b,0x90a2,0,0,0x5e50);
  }
  if (param_2 < 4) {
    iVar1 = FUN_0000_12ca(0x19,param_2 * 7 + 0xa2,0x127,0xc4,0x90a9,iVar1,iVar2,uVar3);
  }
  FUN_0000_599b(0);
  if (iVar1 != 0) {
    FUN_0000_14a0(iVar1,1);
  }
  if (iVar2 != 0) {
    FUN_0000_14a0(iVar2,1);
  }
  FUN_0000_3921(0x19,0x92,0x127,0xc2);
  FUN_0000_5932(1);
  return;
}


// ===== FUN_0000_5ef9 @ 0000:5ef9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5ef9(char *param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  size_t sVar2;
  
  FUN_0000_5e4a(param_2,param_2,0x5eff);
  FUN_0000_386a(param_4,0);
  iVar1 = param_2 * 7 + 0x9c;
  sVar2 = strlen(param_1);
  FUN_0000_3850(0xa0 - ((int)sVar2 * 6) / 2,iVar1);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(0x19,param_2 * 7 + 0x9c,0x127,param_2 * 7 + 0xa2);
  if (0 < param_3) {
    FUN_0000_0827(param_3 + -1);
  }
  FUN_0000_5932(g_905a);
  if (param_3 != -1) {
    FUN_0000_5e4a(param_2,param_2);
  }
  return;
}


// ===== FUN_0000_5f9b @ 0000:5f9b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5f9b(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_5fdd @ 0000:5fdd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5fdd(int param_1,char *param_2,char *param_3,char *param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  undefined2 uVar6;
  
  FUN_0000_5e4a(1,1);
  cVar1 = *param_2;
  cVar2 = *param_3;
  cVar3 = *param_4;
  uVar6 = 0xa3;
  sVar5 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
  iVar4 = (int)sVar5;
  sVar5 = strlen(param_2);
  iVar4 = iVar4 + (int)sVar5;
  sVar5 = strlen(param_3);
  iVar4 = iVar4 + (int)sVar5;
  sVar5 = strlen(param_4);
  FUN_0000_3850(0xa0 - (int)((iVar4 + (int)sVar5 +
                             (uint)(cVar1 != '\0') + (uint)(cVar2 != '\0') + (uint)(cVar3 != '\0'))
                            * 6) / 2,uVar6);
  FUN_0000_386a(param_5,0);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_3877(0x20,0);
  if (*param_2 != '\0') {
    FUN_0000_386a(param_6,0);
    FUN_0000_3895(param_2,0);
    FUN_0000_3877(0x20,0);
  }
  if (*param_3 != '\0') {
    FUN_0000_386a(param_7,0);
    FUN_0000_3895(param_3,0);
    FUN_0000_3877(0x20,0);
  }
  if (*param_4 != '\0') {
    FUN_0000_386a(param_8,0);
    FUN_0000_3895(param_4,0);
  }
  FUN_0000_3921(0x19,0xa3,0x127,0xa9);
  return;
}


// ===== FUN_0000_6142 @ 0000:6142

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6142(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0x6148;
  if (((param_3 == 0) ||
      (iVar1 = random(100), (int)(uint)*(byte *)(param_1 * 0x248 + param_3 + 0x5d9c) < iVar1)) &&
     (iVar1 = param_1 * 0x248, (int)(uint)*(byte *)(iVar1 + 0x5e2f) < param_4)) {
    *(undefined1 *)(iVar1 + 0x5e2f) = (undefined1)param_4;
    if (2 < param_4) {
      *(undefined2 *)(iVar1 + 0x5c0c) = 0;
      *(undefined2 *)(iVar1 + 0x5c10) = 0;
    }
    FUN_0000_0582(param_2,local_52);
    FUN_0000_5fdd(param_1,local_52,0x90b0,0x90b1,1,0x41,0,0);
    if (2 < *(byte *)(param_1 * 0x248 + 0x5e2f)) {
      FUN_0000_0827(*(byte *)(param_1 * 0x248 + 0x5e2c) + 8);
    }
    FUN_0000_1b81(param_1,1);
    FUN_0000_5932(g_905a);
  }
  return;
}


// ===== FUN_0000_6203 @ 0000:6203

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6203(int param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 local_40 [20];
  undefined1 local_2c [20];
  undefined1 local_18 [20];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6209;
  puVar3 = (undefined2 *)FUN_0000_2131(param_2,param_3,0);
  local_4 = FUN_0000_2105(*puVar3,puVar3[1]);
  if ((local_4 == 0) || (2 < *(byte *)(param_1 * 0x248 + 0x5e2f))) {
    return 0;
  }
  FUN_0000_02c4(local_4,local_2c);
  FUN_0000_0582(0x146f,local_18);
  FUN_0000_0582(0x1470,local_40);
  iVar2 = *(int *)(param_1 * 0x248 + 0x5c0c);
  if (iVar2 < local_4) {
    local_4 = iVar2;
  }
  piVar1 = (int *)(param_1 * 0x248 + 0x5c0c);
  *piVar1 = *piVar1 - local_4;
  FUN_0000_5fdd(param_1,local_18,local_2c,local_40,1,0x43,0x41,0x43);
  FUN_0000_1b81(param_1,1);
  if (*(int *)(param_1 * 0x248 + 0x5c0c) < 1) {
    FUN_0000_5932(4);
    FUN_0000_6142(param_1,0x1490,0,3);
    return 0;
  }
  FUN_0000_0827(*(byte *)(param_1 * 0x248 + 0x5e2c) + 2);
  FUN_0000_5932(g_905a);
  return 1;
}


// ===== FUN_0000_6313 @ 0000:6313

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_6313(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 local_58 [80];
  int local_8;
  undefined2 uStack_2;
  
  uStack_2 = 0x6319;
  if (1 < *(byte *)(param_1 * 0x248 + 0x5e2f)) {
    return;
  }
  puVar1 = (undefined2 *)FUN_0000_2131(param_5,param_6,param_7);
  local_8 = FUN_0000_2105(*puVar1,puVar1[1]);
  if ((param_3 == 0) ||
     (iVar2 = random(100), (int)(uint)*(byte *)(param_1 * 0x248 + param_3 + 0x5d9c) < iVar2)) {
    if (param_7 == 0xff) {
      *(undefined1 *)(param_1 * 0x248 + param_4 + 0x5d5a) = 0xff;
    }
    else {
      iVar2 = param_1 * 0x248 + param_4;
      if (0xfa < (int)((uint)*(byte *)(iVar2 + 0x5d5a) + local_8)) {
        local_8 = 0xfa - (uint)*(byte *)(iVar2 + 0x5d5a);
      }
      *(char *)(iVar2 + 0x5d5a) = *(char *)(iVar2 + 0x5d5a) + (char)local_8;
    }
    if (param_4 == 5) {
      *(undefined1 *)(param_1 * 0x248 + 0x5e32) = (char)param_5;
    }
    FUN_0000_0582(param_2,local_58);
    FUN_0000_5fdd(param_1,local_58,0x90b2,0x90b3,1,0x41,0,0);
    FUN_0000_1b81(param_1,1);
    FUN_0000_5932(g_905a);
  }
  return;
}


// ===== FUN_0000_6427 @ 0000:6427

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6427(undefined2 param_1,int param_2)

{
  undefined1 local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0x642d;
  if (param_2 < 0) {
    g_9116 = 0;
    g_9118 = 1;
  }
  else {
    g_911a = 1;
    g_9122 = param_1;
    g_9120 = param_2;
  }
  FUN_0000_0582(0x146b,local_52);
  FUN_0000_5ef9(local_52,g_91d4,0,1);
  FUN_0000_5ef9(0x91d6,g_91d4,0,0xb8);
  return;
}


// ===== FUN_0000_648e @ 0000:648e

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_648e(int param_1)

{
  int iVar1;
  int local_6;
  
  local_6 = 0;
  do {
    iVar1 = random(g_69c8);
    local_6 = local_6 + 1;
    if (0x17 < local_6) break;
  } while (*(int *)(param_1 + iVar1 * 2) != 0);
  if (*(int *)(param_1 + iVar1 * 2) != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


// ===== FUN_0000_64d4 @ 0000:64d4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_64d4(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int local_6;
  
  local_6 = random(param_5 + 1);
  local_6 = local_6 + param_4;
  if (g_69c8 < local_6) {
    local_6 = g_69c8;
  }
  iVar1 = random((g_69c8 - local_6) + 1);
  iVar2 = random(local_6);
  *param_1 = iVar1;
  *param_2 = local_6;
  *param_3 = iVar2 + iVar1;
  return;
}


// ===== FUN_0000_652e @ 0000:652e

/* WARNING: Function: __enter replaced with injection: enter_helper */

int * __cdecl16near FUN_0000_652e(int param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int *in_BX;
  int iVar6;
  undefined1 local_ba [80];
  undefined1 local_6a [80];
  int local_1a [6];
  int local_e;
  int local_c;
  int local_a [3];
  int *local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6534;
  FUN_0000_599b(1);
  if (param_1 == 0) {
    FUN_0000_0582(0x146c,local_6a);
    piVar1 = (int *)FUN_0000_5ef9(local_6a,g_91d4,0,1);
    return piVar1;
  }
  FUN_0000_434d(local_1a,0xc,0);
  for (local_4 = (int *)0x0; (int)local_4 < g_69c8; local_4 = (int *)((int)local_4 + 1)) {
    in_BX = (int *)((int)local_4 * 0x248);
    if (2 < *(byte *)((int)in_BX + 0x5e2f)) {
      in_BX = local_a + (int)local_4 + 4;
      local_1a[(int)local_4] = 1;
    }
  }
  switch(param_1) {
  case 1:
    FUN_0000_6427(0,0xc);
    FUN_0000_64d4(local_a,&local_c,&local_e,3,3);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if ((local_1a[(int)local_4] == 0) &&
         ((iVar5 = random(100), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5d9d) < iVar5 ||
          (local_4 == (int *)local_e)))) {
        FUN_0000_6203(local_4,param_3 / 2 + 1,7);
      }
    }
    break;
  case 2:
    FUN_0000_6427(0,6);
    FUN_0000_64d4(local_a,&local_c,&local_e,2,2);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if ((local_1a[(int)local_4] == 0) &&
         (((iVar5 = random(100), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5da3) < iVar5 ||
           (local_4 == (int *)local_e)) && (iVar5 = FUN_0000_6203(local_4,1,6), iVar5 != 0)))) {
        FUN_0000_6313(local_4,0x1487,6,5,param_3 / 2 + 1,10,0x32);
      }
    }
    break;
  case 3:
    in_BX = (int *)FUN_0000_6427(0,0xffff);
    break;
  case 4:
    local_4 = (int *)FUN_0000_648e(local_1a);
    if (local_4 == (int *)0xffff) {
      in_BX = (int *)0xffff;
    }
    else {
      FUN_0000_6427(local_4,0x16);
      FUN_0000_0582(0x1496,local_6a);
      FUN_0000_5ef9(local_6a,g_91d4,1,0xb8);
      FUN_0000_0582(0x1497,local_6a);
      FUN_0000_5fdd(local_4,local_6a,0x90b4,0x90b5,1,0x41,0,0);
      FUN_0000_5932(g_905a);
      iVar5 = FUN_0000_6203(local_4,param_3 + 1,8);
      if ((iVar5 != 0) &&
         (iVar5 = random(0x15), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5d6b) < iVar5)) {
        FUN_0000_0582(0x1498,local_6a);
        FUN_0000_5fdd(local_4,local_6a,0x90b6,0x90b7,1,0x41,0,0);
        FUN_0000_5932(g_905a);
        iVar5 = FUN_0000_6203(local_4,param_3 * 2 + 2,8);
        if ((iVar5 != 0) &&
           (iVar5 = random(0x15), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5d6b) < iVar5)) {
          FUN_0000_6142(local_4,0x1499,0xb,3);
        }
      }
      FUN_0000_0582(0x149a,local_6a);
      in_BX = (int *)FUN_0000_5ef9(local_6a,g_91d4,1,0xb8);
    }
    break;
  case 5:
    FUN_0000_6427(0,0);
    FUN_0000_64d4(local_a,&local_c,&local_e,3,3);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if ((local_1a[(int)local_4] == 0) &&
         ((iVar5 = random(100), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5da3) < iVar5 ||
          (local_4 == (int *)local_e)))) {
        FUN_0000_6203(local_4,param_3 / 2 + 1,6);
      }
    }
    break;
  case 6:
    FUN_0000_6427(0,0x17);
    FUN_0000_64d4(local_a,&local_c,&local_e,6,0);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if (((local_1a[(int)local_4] == 0) &&
          ((iVar5 = random(100), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5da1) < iVar5 ||
           (local_4 == (int *)local_e)))) &&
         (iVar5 = FUN_0000_6203(local_4,param_3 / 2 + 1,4), iVar5 != 0)) {
        FUN_0000_6313(local_4,0x149b,5,8,10,10,0x32);
      }
    }
    break;
  case 7:
    FUN_0000_6427(0,0xe);
    FUN_0000_64d4(local_a,&local_c,&local_e,4,2);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if ((local_1a[(int)local_4] == 0) &&
         (((iVar5 = random(100), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5da6) < iVar5 ||
           (local_4 == (int *)local_e)) &&
          (iVar5 = FUN_0000_6203(local_4,param_3 / 2 + 1,7), iVar5 != 0)))) {
        FUN_0000_6313(local_4,0x1489,0,7,10,10,0x32);
      }
    }
    break;
  case 8:
    FUN_0000_6427(0,0xc);
    FUN_0000_64d4(local_a,&local_c,&local_e,4,2);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if ((local_1a[(int)local_4] == 0) &&
         ((iVar5 = random(100), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5d9e) < iVar5 ||
          (local_4 == (int *)local_e)))) {
        iVar5 = random(6);
        switch(iVar5) {
        case 0:
          FUN_0000_6203(local_4,param_3 + 1,0x18);
          break;
        case 1:
          FUN_0000_6313(local_4,0x1486,0,4,10,10,0x32);
          break;
        case 2:
          FUN_0000_6313(local_4,0x1484,0,2,10,10,0x32);
          break;
        case 3:
          FUN_0000_6313(local_4,0x1485,0,3,10,10,0x32);
          break;
        case 4:
          FUN_0000_6142(local_4,0x148c,0,3);
          break;
        case 5:
          FUN_0000_6142(local_4,0x148f,0,2);
        }
      }
    }
    break;
  case 9:
    FUN_0000_6427(0,8);
    FUN_0000_64d4(local_a,&local_c,&local_e,4,2);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if ((local_1a[(int)local_4] == 0) &&
         ((iVar5 = random(100), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5d9d) < iVar5 ||
          (local_4 == (int *)local_e)))) {
        FUN_0000_6203(local_4,param_3 / 2 + 1,10);
      }
    }
    break;
  case 10:
    FUN_0000_6427(local_4,0xe);
    in_BX = (int *)FUN_0000_648e(local_1a);
    if (in_BX != (int *)0xffff) {
      local_4 = in_BX;
      in_BX = (int *)FUN_0000_6142(in_BX,0x148f,0,2);
    }
    break;
  case 0xb:
    FUN_0000_6427(0,0xc);
    FUN_0000_64d4(local_a,&local_c,&local_e,4,2);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if (local_1a[(int)local_4] == 0) {
        uVar2 = 4;
        if (local_4 == (int *)local_e) {
          uVar2 = 0;
        }
        FUN_0000_6313(local_4,0x1485,uVar2,3,10,10,0x32);
      }
    }
    break;
  case 0xc:
    FUN_0000_6427(0,0x16);
    FUN_0000_64d4(local_a,&local_c,&local_e,6,0);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if ((local_1a[(int)local_4] == 0) &&
         ((iVar5 = random(100), (int)(uint)*(byte *)((int)local_4 * 0x248 + 0x5da8) < iVar5 ||
          (local_4 == (int *)local_e)))) {
        local_a[2] = 0;
        do {
          iVar5 = *(int *)((int)local_4 * 0x248 + local_a[2] * 4 + 0x5c1e);
          iVar6 = 0;
          puVar3 = (undefined2 *)FUN_0000_2131(param_3 + 1,8,param_3);
          iVar4 = FUN_0000_2105(*puVar3,puVar3[1]);
          iVar5 = clamp(*(int *)((int)local_4 * 0x248 + local_a[2] * 4 + 0x5c1c) - iVar4,iVar6,iVar5
                       );
          *(int *)((int)local_4 * 0x248 + local_a[2] * 4 + 0x5c1c) = iVar5;
          local_a[2] = local_a[2] + 1;
        } while (local_a[2] < 6);
        FUN_0000_0582(0x1492,local_6a);
        FUN_0000_0582(0x149c,local_ba);
        FUN_0000_5fdd(local_4,local_6a,local_ba,0x90b8,1,0xb8,0xb8,0);
        FUN_0000_1b81(local_4,1);
        FUN_0000_5932(g_905a);
      }
    }
    break;
  case 0xd:
    in_BX = (int *)FUN_0000_6427(0,0xffff);
    break;
  case 0xe:
    in_BX = (int *)FUN_0000_6427(0,0x16);
    break;
  case 0xf:
    local_4 = (int *)FUN_0000_648e(local_1a);
    if (local_4 == (int *)0xffff) {
      in_BX = (int *)0xffff;
    }
    else {
      FUN_0000_6427(local_4,0xc);
      iVar5 = *(int *)((int)local_4 * 0x248 + 0x5c0e);
      iVar6 = 1;
      iVar4 = random(4);
      iVar5 = clamp((*(int *)((int)local_4 * 0x248 + 0x5c0e) - iVar4) + 1,iVar6,iVar5);
      iVar4 = (int)local_4 * 0x248;
      *(int *)(iVar4 + 0x5c0e) = iVar5;
      if (iVar5 < *(int *)(iVar4 + 0x5c0c)) {
        *(int *)(iVar4 + 0x5c0c) = iVar5;
      }
      FUN_0000_0582(0x1492,local_6a);
      FUN_0000_0582(0x1495,local_ba);
      FUN_0000_5fdd(local_4,local_6a,local_ba,0x90b9,1,0xb8,0xb8,0);
      FUN_0000_5932(g_905a);
      in_BX = (int *)random(100);
      iVar5 = (int)local_4 * 0x248;
      if (((int)(*(byte *)(iVar5 + 0x5da7) + 0x19) < (int)in_BX) && (3 < *(byte *)(iVar5 + 0x5d67)))
      {
        *(char *)(iVar5 + 0x5d67) = *(char *)(iVar5 + 0x5d67) + -1;
        FUN_0000_0582(0x1492,local_6a);
        FUN_0000_0582(0x1494,local_ba);
        FUN_0000_5fdd(local_4,local_6a,local_ba,0x90ba,1,0xb8,0xb8,0);
        in_BX = (int *)FUN_0000_5932(g_905a);
      }
    }
    break;
  case 0x10:
    in_BX = (int *)FUN_0000_6427(0,0xf);
    break;
  case 0x11:
    FUN_0000_6427(0,0x17);
    FUN_0000_64d4(local_a,&local_c,&local_e,6,0);
    for (local_4 = (int *)local_a[0]; in_BX = (int *)(local_a[0] + local_c),
        (int)local_4 < (int)in_BX; local_4 = (int *)((int)local_4 + 1)) {
      if (local_1a[(int)local_4] == 0) {
        FUN_0000_6142(local_4,0x148c,0xb,3);
      }
    }
  }
  return in_BX;
}


// ===== FUN_0000_701c @ 0000:701c

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_701c(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_60 [24];
  int local_30;
  int local_2e [16];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7022;
  g_91fe = 0;
  local_4 = random(100);
  local_4 = local_4 + 1;
  local_6 = 0;
  while ((0 < local_4 && (local_6 < 100))) {
    g_91fe = g_91fe + 1;
    if (0x11 < g_91fe) {
      g_91fe = 0;
      local_6 = local_6 + 1;
    }
    iVar3 = FUN_0000_3cbb(param_1 + 0x30,g_91fe);
    if (iVar3 != 0) {
      local_4 = local_4 + -1;
    }
  }
  FUN_0000_0582(g_91fe + 0x14b4,0x91d6);
  FUN_0000_434d((undefined2 *)&g_9200,0x30,0);
  ((undefined2 *)&g_9200)[g_91fe] = 1;
  FUN_0000_434d(0x9230,0x10,0);
  local_30 = 0;
  FUN_0000_434d(local_2e,0x20,0);
  local_4 = 0;
  do {
    iVar3 = g_91fe * 0x10 + local_4 * 2;
    if (*(int *)(iVar3 + 0x99a) != 0xff) {
      local_2e[*(int *)(iVar3 + 0x99a)] = 1;
      local_30 = local_30 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  local_c = 0;
  do {
    local_e = 1;
    if (local_c == 0) {
      local_e = *(int *)(g_91fe * 2 + 0x96a);
    }
    for (local_4 = local_e; local_4 < 0x12; local_4 = local_4 + 1) {
      if ((((undefined2 *)&g_9200)[local_4] == 0) &&
         ((local_c == 2 || (iVar3 = FUN_0000_3cbb(param_1 + 0x30,local_4), iVar3 != 0)))) {
        aiStack_60[local_4] = 0;
        local_8 = 0;
        do {
          iVar3 = local_4 * 0x10 + local_8 * 2;
          if ((*(int *)(iVar3 + 0x99a) != 0xff) && (local_2e[*(int *)(iVar3 + 0x99a)] == 0)) {
            aiStack_60[local_4] = aiStack_60[local_4] + 1;
          }
          local_8 = local_8 + 1;
        } while (local_8 < 8);
        if (aiStack_60[local_4] + local_30 < 9) {
          ((undefined2 *)&g_9200)[local_4] = 1;
          local_8 = 0;
          do {
            iVar3 = local_4 * 0x10 + local_8 * 2;
            if ((*(int *)(iVar3 + 0x99a) != 0xff) &&
               (iVar3 = *(int *)(iVar3 + 0x99a), local_2e[iVar3] == 0)) {
              local_2e[iVar3] = 1;
              local_30 = local_30 + 1;
            }
            local_8 = local_8 + 1;
          } while (local_8 < 8);
        }
      }
    }
    local_c = local_c + 1;
  } while (local_c < 3);
  if (local_30 < 8) {
    local_4 = 0;
    while (local_30 < 8) {
      if (local_2e[local_4] == 0) {
        local_2e[local_4] = 1;
        local_30 = local_30 + 1;
      }
      local_4 = local_4 + 1;
    }
  }
  local_6 = 0;
  local_4 = 0;
  do {
    if (local_2e[local_4] != 0) {
      *(int *)(local_6 * 2 + -0x6dc0) = local_4;
      local_6 = local_6 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x10);
  local_a = 0;
  g_9200 = 0;
  g_9250 = -1;
  local_4 = 1;
  do {
    if (((undefined2 *)&g_9200)[local_4] != 0) {
      FUN_0000_43ab(local_a * 10 + -0x6dae,(char *)s__________1000_901b);
      local_6 = 0;
      do {
        if (*(int *)(local_4 * 0x10 + local_6 * 2 + 0x99a) != 0xff) {
          local_8 = 0;
          do {
            if (*(int *)(local_4 * 0x10 + local_6 * 2 + 0x99a) == *(int *)(local_8 * 2 + -0x6dc0)) {
              *(char *)(local_a * 10 + local_8 + -0x6dae) = (char)local_6 + '1';
            }
            local_8 = local_8 + 1;
          } while (local_8 < 8);
        }
        local_6 = local_6 + 1;
      } while (local_6 < 8);
      *(int *)(local_a * 2 + -0x6cbe) = local_4;
      if (local_4 == g_91fe) {
        g_9250 = local_a;
      }
      local_a = local_a + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x12);
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    FUN_0000_43ab(local_4 * 10 + -0x6c8e,0x90c4);
    local_8 = -5;
    cVar1 = *(char *)(local_4 * 0x248 + 0x5e2d);
    if (cVar1 == '\x03') {
      local_8 = 0x14;
    }
    else if (((cVar1 == '\x04') || (cVar1 == '\x06')) || (cVar1 == '\r')) {
      local_8 = 0xf;
    }
    iVar3 = clamp(((*(byte *)(local_4 * 0x248 + 0x5d7c) / 2 + *(int *)(local_4 * 0x248 + 0x5c18)) -
                  (uint)*(byte *)(param_1 + 0x34)) + local_8,0,0x5a);
    local_6 = 0;
    do {
      iVar4 = random(100);
      if (iVar4 < iVar3) {
        if ((g_91fe < 1) || (g_9250 == -1)) {
          *(undefined1 *)(local_4 * 10 + local_6 + -0x6c8e) = 0x2d;
        }
        else {
          if (*(char *)(g_9250 * 10 + local_6 + -0x6dae) == '-') {
            uVar2 = 0x2d;
          }
          else {
            uVar2 = 0x2a;
          }
          *(undefined1 *)(local_4 * 10 + local_6 + -0x6c8e) = uVar2;
        }
      }
      local_6 = local_6 + 1;
    } while (local_6 < 8);
  }
  return local_a;
}


// ===== FUN_0000_7473 @ 0000:7473

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7473(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = 0xc0;
  if (param_5 != 0) {
    uVar1 = 0xc2;
  }
  FUN_0000_3948(param_1,param_2,param_3,param_4,uVar1,0x7479);
  FUN_0000_0c03(param_1,param_2,param_3,param_4);
  uVar1 = 0xc5;
  if (param_5 != 0) {
    uVar1 = 0xc6;
  }
  uVar2 = 0xb0;
  if (param_5 != 0) {
    uVar2 = 0xc4;
  }
  FUN_0000_0c82(param_1,param_2,param_3,param_4,uVar2,uVar1);
  FUN_0000_0c82(param_1 + -2,param_2 + -2,param_3 + 2,param_4 + 2,0xc5,0xb4);
  uVar1 = 0x51;
  if (param_5 != 0) {
    uVar1 = 0xc3;
  }
  FUN_0000_393b(param_1,param_2,uVar1);
  uVar1 = 0xb6;
  if (param_5 != 0) {
    uVar1 = 0xc5;
  }
  FUN_0000_393b(param_3,param_2,uVar1);
  uVar1 = 0xb6;
  if (param_5 != 0) {
    uVar1 = 0xc5;
  }
  FUN_0000_393b(param_1,param_4,uVar1);
  uVar1 = 0xc6;
  if (param_5 != 0) {
    uVar1 = 199;
  }
  FUN_0000_393b(param_3,param_4,uVar1);
  return;
}


// ===== FUN_0000_7561 @ 0000:7561

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7561(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x7567;
  FUN_0000_386a(0xb4,0xc3);
  iVar1 = 0;
  do {
    FUN_0000_3850((iVar1 % 4) * 6 + param_2,(iVar1 / 4) * 6 + param_3,iVar1,uVar2);
    if (param_4 == 0) {
      FUN_0000_3877(*(undefined1 *)(param_1 * 10 + iVar1 + -0x6dae),0);
    }
    else {
      FUN_0000_3877(*(undefined1 *)(param_1 * 10 + iVar1 + -0x6c8e),0);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  return;
}


// ===== FUN_0000_75f2 @ 0000:75f2

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_75f2(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  size_t sVar8;
  int local_80;
  int local_7e;
  int local_7c;
  int local_7a;
  char local_76;
  undefined1 local_75 [39];
  char local_4e [40];
  undefined2 local_26;
  undefined2 local_24;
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
  
  uStack_2 = 0x75f8;
  for (local_4 = 0; local_4 < param_5; local_4 = local_4 + 1) {
    FUN_0000_0582(*(int *)(local_4 * 2 + -0x6cbe) + 0x14b4,local_4 * 0x14 + 0xe38);
  }
  g_911c = 0x8d;
  local_7a = 0;
  if (g_9250 != -1) {
    local_6 = 0;
    do {
      if (*(char *)(g_9250 * 10 + local_6 + -0x6dae) != '-') {
        local_7a = local_7a + 1;
      }
      local_6 = local_6 + 1;
    } while (local_6 < 8);
  }
  g_904e = 0xffff;
  local_8 = 0x37;
  local_a = 0x8f;
  local_c = 0x108;
  local_e = 0xc5;
  local_16 = 0x16;
  local_26 = 1;
  uVar3 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90cd);
  FUN_0000_0ce1(local_8,local_a,local_c,local_e);
  FUN_0000_386a(1,0xc2);
  iVar4 = local_a + 6;
  sVar8 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
  FUN_0000_3850((local_8 + 0x1b) - ((int)sVar8 * 6) / 2,iVar4);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_43ab(&local_76,0x90d3);
  FUN_0000_02c4(*(undefined1 *)(param_1 * 0x248 + 0x5d7c),local_75);
  FUN_0000_4374(&local_76,0x90d5);
  iVar4 = local_a + 0xc;
  sVar8 = strlen(&local_76);
  FUN_0000_3850((local_8 + 0x1b) - ((int)sVar8 * 6) / 2,iVar4);
  FUN_0000_3895(&local_76,0);
  FUN_0000_0ddf(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x11);
  FUN_0000_7561(0,local_8 + 0x38,local_a + 6,0);
  FUN_0000_0582(param_2,local_4e);
  FUN_0000_1108(local_8 + 8,local_a + 0x18,0xc,1,param_3,local_4e);
  FUN_0000_0582(param_2 + 1,&local_76);
  FUN_0000_1108(local_8 + 8,local_a + 0x28,0xc,1,param_4,&local_76);
  FUN_0000_386a(0,0xc0);
  local_4 = 0;
  do {
    FUN_0000_7473((local_4 % 4) * 0x1a + local_8 + 0x5d,(local_4 / 4) * 0x20 + local_a + 5,
                  (local_4 % 4) * 0x1a + local_8 + 0x6b,(local_4 / 4) * 0x20 + local_a + 0x11,
                  *(undefined2 *)(local_4 * 2 + -0x6dd0));
    FUN_0000_3850((local_4 % 4) * 0x1a + local_8 + 0x5f,(local_4 / 4) * 0x20 + local_a + 7);
    FUN_0000_3877(*(undefined1 *)(local_4 * 2 + -0x6dc0),1);
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  FUN_0000_0ddf(local_8 + 0x5d,local_a + 0x18,local_8 + 0x61,local_a + 0x1e);
  local_1a = 0;
  local_24 = 0xffff;
  FUN_0000_0fde(local_8 + 0x69,local_a + 0x18,0xd,1,0,0xffff,local_26);
  local_14 = 0;
  FUN_0000_101f(local_8 + 0xc1,local_a + 6,8,7,0);
  FUN_0000_0aed(0,local_8 + 0xc1,local_a + local_14 + 0xe,local_8 + 0xc9,local_a + local_14 + 0x12,0
                ,0);
  FUN_0000_0aed(1,local_8 + 0xc1,local_a + 6,local_8 + 0xc9,local_a + 0xc,9,0);
  FUN_0000_0aed(2,local_8 + 0xc1,local_a + 0x2a,local_8 + 0xc9,local_a + 0x30,0xb,0);
  FUN_0000_0aed(3,local_8 + 8,local_a + 0x18,local_8 + 0x50,local_a + 0x20,0x49,0xd);
  FUN_0000_0aed(4,local_8 + 8,local_a + 0x28,local_8 + 0x50,local_a + 0x30,0x1b,0);
  local_4 = 0;
  do {
    FUN_0000_0aed(local_4 + 5,(local_4 % 4) * 0x1a + local_8 + 0x5d,
                  (local_4 / 4) * 0x20 + local_a + 5,(local_4 % 4) * 0x1a + local_8 + 0x6b,
                  (local_4 / 4) * 0x20 + local_a + 0x11,(int)(char)((char)local_4 + '1'),0);
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  FUN_0000_0aed(0xd,0xffff,0,0,0,0,0);
  FUN_0000_3921(local_8 + -1,local_a + -1,local_c + 1,local_e + 1);
  local_1e = 1;
  iVar4 = param_1 * 0x248;
  local_7e = (uint)*(byte *)(iVar4 + 0x5d7c) + param_6 * -5 + *(byte *)(iVar4 + 0x5d68) / 2 +
             *(int *)(iVar4 + 0x5c18) / 2;
  local_80 = 0;
  if (*(char *)(iVar4 + 0x5e2d) == '\x03') {
    local_7e = local_7e + (uint)*(byte *)(iVar4 + 0x5d68) * 3;
    local_80 = 3;
  }
  else {
    cVar1 = *(char *)(iVar4 + 0x5e2d);
    if (((cVar1 == '\r') || (cVar1 == '\x04')) || (cVar1 == '\x06')) {
      local_7e = local_7e + (uint)*(byte *)(iVar4 + 0x5d68) * 2;
      local_80 = 2;
    }
  }
  iVar4 = clamp(local_7e,5,0x5a);
  do {
    iVar5 = random(100);
    bVar2 = iVar5 <= 100 - (100 - iVar4) / 3;
    if (bVar2) {
      uVar6 = 0x56;
      if (iVar5 < iVar4) {
        uVar6 = 0x37;
      }
    }
    else {
      uVar6 = 0x1a;
    }
    FUN_0000_3948(local_8 + 0x5d,local_a + 0x18,local_8 + 0x61,local_a + 0x1e,uVar6);
    FUN_0000_3921(local_8 + 0x5d,local_a + 0x18,local_8 + 0x61,local_a + 0x1e);
    iVar7 = FUN_0000_58b2();
    if (iVar7 == 0) {
      FUN_0000_34d0(0x19);
    }
    iVar7 = FUN_0000_0954(0x59fe);
    local_1c = iVar7 + -1;
    if (g_5b3e == 1) {
      switch(local_1c) {
      case 0:
        FUN_0000_409a(local_10,&local_12);
        local_18 = clamp(local_12 - (local_a + local_14 + 0xe),0,4);
        do {
          local_20 = FUN_0000_409a(local_10,&local_12);
          local_14 = clamp((local_12 - (local_a + 0xe)) - local_18,0,local_16);
          if (1 < param_5) {
            local_1a = (local_14 * 100) / ((local_16 * 100 + 100) / param_5);
          }
          FUN_0000_0fde(local_8 + 0x69,local_a + 0x18,0xd,1,local_1a,local_24,local_26);
          FUN_0000_0ddf(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x11);
          FUN_0000_7561(local_1a,local_8 + 0x38,local_a + 6,0);
          FUN_0000_101f(local_8 + 0xc1,local_a + 6,8,7,local_14);
          FUN_0000_0aed(0,local_8 + 0xc1,local_a + local_14 + 0xe,local_8 + 0xc9,
                        local_a + local_14 + 0x12,0,0);
          FUN_0000_3921(local_8 + 0x5d,local_a + 6,local_8 + 0xc9,local_a + 0x30);
          FUN_0000_3921(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x12);
        } while (local_20 != 0);
        break;
      case 1:
      case 2:
        if (local_1c == 1) {
          FUN_0000_0eff(local_8 + 0xc1,local_a + 6,local_8 + 0xc9,local_a + 0xc,1);
          if (0 < local_1a) {
            local_1a = local_1a + -1;
          }
        }
        else {
          FUN_0000_0eff(local_8 + 0xc1,local_a + 0x2a,local_8 + 0xc9,local_a + 0x30,1);
          if (local_1a < param_5 + -1) {
            local_1a = local_1a + 1;
          }
        }
        if (1 < param_5) {
          local_14 = clamp((((local_16 * 100 + 100) / (param_5 + -1)) * local_1a) / 100,0,local_16);
        }
        FUN_0000_0fde(local_8 + 0x69,local_a + 0x18,0xd,1,local_1a,local_24,local_26);
        FUN_0000_0ddf(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x11);
        FUN_0000_7561(local_1a,local_8 + 0x38,local_a + 6,0);
        FUN_0000_101f(local_8 + 0xc1,local_a + 6,8,7,local_14);
        FUN_0000_0aed(0,local_8 + 0xc1,local_a + local_14 + 0xe,local_8 + 0xc9,
                      local_a + local_14 + 0x12,0,0);
        FUN_0000_3921(local_8 + 0x5d,local_a + 6,local_8 + 0xc9,local_a + 0x30);
        FUN_0000_3921(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x12);
        break;
      case 3:
        if (param_3 != 0) {
          if (bVar2) {
            FUN_0000_7473(local_8 + 8,local_a + 0x18,local_8 + 0x50,local_a + 0x20,1);
            FUN_0000_386a(0x1a,0xc0);
            FUN_0000_43ab(&local_76,0x90d8);
            FUN_0000_4374(&local_76,local_4e);
            FUN_0000_4374(&local_76,0x90da);
            iVar5 = local_a + 0x1a;
            sVar8 = strlen(&local_76);
            FUN_0000_3850(((0xc - (int)sVar8) * 6) / 2 + local_8 + 9,iVar5);
            FUN_0000_3895(&local_76,0);
            FUN_0000_3921(local_8 + 8,local_a + 0x18,local_8 + 0x50,local_a + 0x20);
            FUN_0000_0ddf(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x11);
            FUN_0000_7561(param_1,local_8 + 0x38,local_a + 6,1);
            FUN_0000_3921(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x12);
            if (g_0e32 == 0) {
              FUN_0000_3b79(1);
            }
            else {
              do {
                iVar5 = FUN_0000_409a(local_10,&local_12);
              } while (iVar5 != 0);
            }
            FUN_0000_0ddf(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x11);
            FUN_0000_7561(local_1a,local_8 + 0x38,local_a + 6,0);
            FUN_0000_3921(local_8 + 0x36,local_a + 5,local_8 + 0x50,local_a + 0x12);
            FUN_0000_7473(local_8 + 8,local_a + 0x18,local_8 + 0x50,local_a + 0x20,0);
            FUN_0000_386a(0x55,0xc0);
            iVar5 = local_a + 0x1a;
            sVar8 = strlen(local_4e);
            FUN_0000_3850(((0xc - (int)sVar8) * 6) / 2 + local_8 + 9,iVar5);
            FUN_0000_3895(local_4e,0);
            FUN_0000_3921(local_8 + 8,local_a + 0x18,local_8 + 0x50,local_a + 0x20);
          }
          else {
            FUN_0000_0827(4);
            g_9050 = 1;
            local_1e = 0;
          }
        }
        break;
      case 4:
        if (param_4 != 0) {
          FUN_0000_0ea6(local_8 + 8,local_a + 0x27,0xc,1,1);
          FUN_0000_0ea6(local_8 + 8,local_a + 0x27,0xc,1,0);
          g_9050 = 2;
          local_1e = 0;
        }
        break;
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        local_4 = iVar7 + -6;
        if (*(int *)(local_4 * 2 + -0x6dd0) == 0) {
          local_7c = 0;
          local_6 = 0;
          do {
            if (*(int *)(local_6 * 2 + -0x6dd0) != 0) {
              local_7c = local_7c + 1;
            }
            local_6 = local_6 + 1;
          } while (local_6 < 8);
          *(undefined2 *)(local_4 * 2 + -0x6dd0) = 1;
          FUN_0000_7473((local_4 % 4) * 0x1a + local_8 + 0x5d,(local_4 / 4) * 0x20 + local_a + 5,
                        (local_4 % 4) * 0x1a + local_8 + 0x6b,(local_4 / 4) * 0x20 + local_a + 0x11,
                        *(undefined2 *)(local_4 * 2 + -0x6dd0));
          FUN_0000_386a(1,0xc2);
          FUN_0000_3850((local_4 % 4) * 0x1a + local_8 + 0x5f,(local_4 / 4) * 0x20 + local_a + 7);
          FUN_0000_3877(*(undefined1 *)(local_4 * 2 + -0x6dc0),1);
          FUN_0000_3921((local_4 % 4) * 0x1a + local_8 + 0x5d,(local_4 / 4) * 0x20 + local_a + 5,
                        (local_4 % 4) * 0x1a + local_8 + 0x6b,(local_4 / 4) * 0x20 + local_a + 0x11)
          ;
          FUN_0000_0827(4);
          if (g_9250 == -1) {
            g_9050 = 1;
            local_1e = 0;
          }
          else if ((bVar2) &&
                  ((uint)*(byte *)(g_9250 * 10 + local_4 + -0x6dae) == local_7c + 0x31U)) {
            if (iVar5 < iVar4) {
              if (local_7a + -1 == local_7c) {
                if (local_80 != 0) {
                  FUN_0000_5f9b(param_1,0x10,local_80);
                }
                g_9050 = 0;
                local_1e = 0;
              }
            }
            else {
              FUN_0000_34d0(200);
              *(undefined2 *)(local_4 * 2 + -0x6dd0) = 0;
              FUN_0000_7473((local_4 % 4) * 0x1a + local_8 + 0x5d,(local_4 / 4) * 0x20 + local_a + 5
                            ,(local_4 % 4) * 0x1a + local_8 + 0x6b,
                            (local_4 / 4) * 0x20 + local_a + 0x11,
                            *(undefined2 *)(local_4 * 2 + -0x6dd0));
              FUN_0000_386a(0x1a,0xc2);
              FUN_0000_3850((local_4 % 4) * 0x1a + local_8 + 0x5f,(local_4 / 4) * 0x20 + local_a + 7
                           );
              FUN_0000_3877(*(undefined1 *)(local_4 * 2 + -0x6dc0),1);
              FUN_0000_3921((local_4 % 4) * 0x1a + local_8 + 0x5d,(local_4 / 4) * 0x20 + local_a + 5
                            ,(local_4 % 4) * 0x1a + local_8 + 0x6b,
                            (local_4 / 4) * 0x20 + local_a + 0x11);
              FUN_0000_0827(4);
            }
          }
          else {
            g_9050 = 1;
            local_1e = 0;
          }
        }
      }
    }
  } while (local_1e != 0);
  FUN_0000_14a0(uVar3,1);
  g_911c = 0x8f;
  FUN_0000_3921(local_8 + -1,local_a + -1,local_c + 1,local_e + 1);
  return g_9050;
}


// ===== FUN_0000_8599 @ 0000:8599

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_8599(int param_1)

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
        if (iVar1 != 0) goto LAB_0000_85fd;
      }
      if (*local_6 == g_830c) {
        local_a = local_4;
      }
      else {
        local_8 = local_4;
      }
    }
LAB_0000_85fd:
    local_6 = local_6 + 8;
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_8625 @ 0000:8625

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8625(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  
  uVar4 = 0x862b;
  iVar2 = FUN_0000_8599(0);
  iVar1 = g_5910;
  if (iVar2 == -1) {
    if (g_5910 < 0x7f) {
      iVar1 = g_5910 + 1;
      iVar2 = g_5910;
    }
    else {
      iVar2 = FUN_0000_8599(1);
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


// ===== FUN_0000_86f6 @ 0000:86f6

/* WARNING: Function: __enter replaced with injection: enter_helper */

byte * __cdecl16near FUN_0000_86f6(void)

{
  byte *local_8;
  int local_4;
  
  local_8 = g_0e0e;
  local_4 = 0;
  while( true ) {
    if (g_5910 <= local_4) {
      return (byte *)0x0;
    }
    if ((*local_8 == g_830c) &&
       (g_8f3e * 0x100 + g_8f42 * 0x10 + g_8f40 == *(int *)(local_8 + 2)))
    break;
    local_8 = local_8 + 8;
    local_4 = local_4 + 1;
  }
  return local_8;
}


// ===== FUN_0000_874d @ 0000:874d

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_874d(void)

{
  int iVar1;
  
  iVar1 = FUN_0000_86f6();
  if (iVar1 == 0) {
    FUN_0000_3c88(0x8bfe,g_8f3e * 0x40 + g_8f40 * 8 + g_8f42,0);
    FUN_0000_3996(g_8d06,g_8d08,0);
    FUN_0000_3921(0x131,0xb9,0x13c,0xc4);
    return 0;
  }
  FUN_0000_3996(g_8d06,g_8d08,0);
  FUN_0000_3850(0x131,0xb9);
  FUN_0000_3877(*(undefined1 *)(iVar1 + 7),4);
  FUN_0000_3921(0x131,0xb9,0x13c,0xc4);
  return 1;
}


// ===== FUN_0000_87fd @ 0000:87fd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_87fd(undefined2 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char local_16 [20];
  undefined2 uStack_2;
  
  uStack_2 = 0x8803;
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


// ===== FUN_0000_88fa @ 0000:88fa

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_88fa(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x8900;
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
    if (*(int *)((param_5 + iVar2) * 2 + -0x6c52) != 0) {
      FUN_0000_3877(99,4);
    }
    FUN_0000_3850(param_1 + 0xf,iVar2 * 0xe + param_2 + 1,uVar1,iVar2,uVar3);
    FUN_0000_3877(*(undefined1 *)((param_5 + iVar2) * 2 + -0x6c2a),4);
    FUN_0000_d247((param_5 + iVar2) * 0x16 + -0x6c02,param_1 + 0x1d,iVar2 * 0xe + param_2 + 2,uVar1)
    ;
    if (0 < *(int *)((param_5 + iVar2) * 2 + -0x6a4a)) {
      FUN_0000_3850(param_1 + 0x47,iVar2 * 0xe + param_2 + 8);
      if (param_5 + iVar2 != param_6) {
        uVar1 = 2;
      }
      FUN_0000_386a(uVar1,0);
      FUN_0000_032e(*(undefined2 *)((param_5 + iVar2) * 2 + -0x6a4a),3,0);
    }
  }
  return;
}


// ===== FUN_0000_8a5c @ 0000:8a5c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8a5c(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6,
             undefined2 param_7)

{
  FUN_0000_0ddf(param_1,param_2,param_3 * 6 + param_1 + 2,param_4 * 6 + param_2,0x8a62);
  FUN_0000_88fa(param_1,param_2,param_3,param_7,param_5,param_6);
  return;
}


// ===== FUN_0000_8a9d @ 0000:8a9d

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_8a9d(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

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
  
  uStack_2 = 0x8aa3;
  g_904e = 0xffff;
  local_6 = 0x37;
  local_8 = 0x8f;
  local_a = 0x108;
  local_c = 0xc5;
  g_911c = 0x8d;
  local_14 = 0x16;
  local_24 = 3;
  if (param_5 < 3) {
    local_24 = param_5;
  }
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90dc);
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
  FUN_0000_8a5c(local_6 + 0x5d,local_8 + 6,0xf,7,0,0xffff,local_24);
  local_12 = 0;
  FUN_0000_101f(local_6 + 0xc1,local_8 + 6,8,7,0);
  FUN_0000_0aed(0,local_6 + 0xc1,local_8 + local_12 + 0xe,local_6 + 0xc9,local_8 + local_12 + 0x12,0
                ,0);
  FUN_0000_0aed(1,local_6 + 0xc1,local_8 + 6,local_6 + 0xc9,local_8 + 0xc,9,0);
  FUN_0000_0aed(2,local_6 + 0xc1,local_8 + 0x2a,local_6 + 0xc9,local_8 + 0x30,0xb,0);
  if (param_2 == 0) {
    FUN_0000_0aed(3,local_6 + 8,local_8 + 7,local_6 + 0x50,local_8 + 0xf,0,0);
    FUN_0000_0aed(4,local_6 + 8,local_8 + 0x17,local_6 + 0x50,local_8 + 0x1f,0x54,0xd);
    FUN_0000_0aed(5,local_6 + 8,local_8 + 0x27,local_6 + 0x50,local_8 + 0x2f,0x4c,0x1b);
  }
  else {
    FUN_0000_0aed(3,local_6 + 8,local_8 + 7,local_6 + 0x50,local_8 + 0xf,0x55,0xd);
    FUN_0000_0aed(4,local_6 + 8,local_8 + 0x17,local_6 + 0x50,local_8 + 0x1f,0x44,0);
    FUN_0000_0aed(5,local_6 + 8,local_8 + 0x27,local_6 + 0x50,local_8 + 0x2f,0x1b,0);
  }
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
  g_9124 = 5;
  do {
    if (param_2 == 0) {
      FUN_0000_58b2();
    }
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
          FUN_0000_8a5c(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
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
        FUN_0000_8a5c(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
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
        FUN_0000_8a5c(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
        FUN_0000_3921(local_6 + 0x5d,local_8 + 6,local_6 + 0xb9,local_8 + 0x30);
      }
    }
  } while (local_1c != 0);
  FUN_0000_14a0(uVar1,1);
  g_911c = 0x8f;
  g_904e = local_22;
  return g_9050;
}


// ===== FUN_0000_929b @ 0000:929b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_929b(undefined2 param_1,int param_2)

{
  undefined1 local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x92a1;
  local_6 = param_2 * 10 + 0x32 + g_95de * -5;
  if (0x5f < local_6) {
    local_6 = 0x5f;
  }
  if (local_6 < 5) {
    local_6 = 5;
  }
  local_4 = random(100);
  if (local_4 < local_6) {
    g_91fe = 0;
    g_95e0 = 1;
    g_9114 = 1;
    FUN_0000_0582(0x1472,local_56);
    FUN_0000_5ef9(local_56,g_91d4,2,1);
  }
  else if (100 - (100 - local_6) / 3 < local_4) {
    g_95e0 = 0xffff;
  }
  else {
    g_95e0 = 0;
    FUN_0000_0582(0x1473,local_56);
    FUN_0000_5ef9(local_56,g_91d4,1,1);
  }
  return;
}


// ===== FUN_0000_935f @ 0000:935f

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_935f(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_93af @ 0000:93af

/* WARNING: Function: __enter replaced with injection: enter_helper */

void FUN_0000_93af(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  int iVar12;
  int lo;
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
      FUN_0000_1b81(param_4,1);
      return;
    }
    if (param_2 != 0x13) {
      if (param_2 == 0x19) {
        if ((int)(0x12 - (uint)*(byte *)(param_4 * 0x248 + 0x5d67)) < param_3 * 3) {
          *(undefined1 *)(param_4 * 0x248 + 0x5d60) = 0;
        }
        FUN_0000_1b81(param_4,1);
        return;
      }
      if (param_2 == 0x21) {
        iVar5 = param_4 * 0x248;
        iStack_4 = (uint)*(byte *)(iVar5 + 0x5e32) - param_3;
        if (iStack_4 < 1) {
          iStack_4 = 0;
          *(undefined1 *)(iVar5 + 0x5d5f) = 0;
        }
        *(undefined1 *)(iVar5 + 0x5e32) = (undefined1)iStack_4;
        iStack_4 = (uint)*(byte *)(iVar5 + 0x5d5f) + param_3 * -5;
        if (iStack_4 < 1) {
          iStack_4 = 0;
          *(undefined1 *)(iVar5 + 0x5e32) = 0;
        }
        *(undefined1 *)(iVar5 + 0x5d5f) = (undefined1)iStack_4;
        FUN_0000_1b81(param_4,1);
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
        FUN_0000_929b(param_1,param_3);
        return;
      }
      if (param_2 == 0x31) {
        g_82f6 = g_82f6 + param_3 * 0x32;
        g_82f8 = FUN_0000_935f((param_3 + -1) / 2 + 1,g_82f8,0);
        return;
      }
      if (param_2 == 0x38) {
        iVar5 = param_4 * 0x248;
        if (*(char *)(iVar5 + 0x5e2f) != '\x02') {
          return;
        }
        if (param_3 * 3 <= (int)(0x15 - (uint)*(byte *)(iVar5 + 0x5d67))) {
          return;
        }
        *(char *)(iVar5 + 0x5d67) = *(char *)(iVar5 + 0x5d67) + -1;
        iVar5 = random(0xb7);
        uVar10 = iVar5 + 0xb7;
        puVar1 = (uint *)(param_4 * 0x248 + 0x5bfc);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + uVar10;
        piVar2 = (int *)(param_4 * 0x248 + 0x5bfe);
        *piVar2 = *piVar2 + ((int)uVar10 >> 0xf) + (uint)CARRY2(uVar3,uVar10);
        iVar5 = random(0x12);
        iVar6 = param_4 * 0x248;
        if ((int)(uint)*(byte *)(iVar6 + 0x5d67) < iVar5) {
          *(undefined1 *)(iVar6 + 0x5e2f) = 3;
          *(undefined2 *)(iVar6 + 0x5c0c) = 0;
          *(undefined2 *)(iVar6 + 0x5c10) = 0;
        }
        else {
          *(undefined1 *)(iVar6 + 0x5e2f) = 0;
        }
        FUN_0000_1b81(param_4,1);
        return;
      }
      if (param_2 == 0x3d) {
        iStack_6 = 1;
        do {
          if ((((iStack_6 == 1) || (iStack_6 == 2)) || (iStack_6 == 4)) ||
             ((iStack_6 == 8 || (iStack_6 == 9)))) {
            iVar5 = param_4 * 0x248 + iStack_6;
            iStack_4 = (uint)*(byte *)(iVar5 + 0x5d5a) - (param_3 * param_3 + 4);
            if (iStack_4 < 0) {
              iStack_4 = 0;
            }
            *(undefined1 *)(iVar5 + 0x5d5a) = (undefined1)iStack_4;
          }
          iStack_6 = iStack_6 + 1;
        } while (iStack_6 < 10);
        FUN_0000_1b81(param_4,1);
        return;
      }
      if (param_2 == 0x3e) {
        iStack_8 = 0;
        do {
          iVar5 = random(100);
          if (iVar5 < param_3 * 10 + 0x23 + g_95de * -2) {
            for (iStack_4 = 0; iStack_4 < g_69c8; iStack_4 = iStack_4 + 1) {
              if ((g_91fe < 1) || (g_9250 == -1)) {
                *(undefined1 *)(iStack_4 * 10 + iStack_8 + -0x6c8e) = 0x2d;
              }
              else {
                if (*(char *)(g_9250 * 10 + iStack_8 + -0x6dae) == '-') {
                  uVar4 = 0x2d;
                }
                else {
                  uVar4 = 0x2a;
                }
                *(undefined1 *)(iStack_4 * 10 + iStack_8 + -0x6c8e) = uVar4;
              }
            }
          }
          iStack_8 = iStack_8 + 1;
        } while (iStack_8 < 8);
        return;
      }
      if (param_2 == 0x3f) {
        g_82fe = g_82fe + param_3 * 0x32;
        g_8300 = FUN_0000_935f(param_3 * 5 + 0x46,g_8300,0);
        return;
      }
      if (param_2 == 0x42) {
        for (iStack_4 = 0; iStack_4 < g_69c8; iStack_4 = iStack_4 + 1) {
          iStack_6 = (uint)*(byte *)(param_4 * 0x248 + 0x5d5c) - (param_3 * param_3 + 4);
          if (iStack_6 < 0) {
            iStack_6 = 0;
          }
          *(undefined1 *)(param_4 * 0x248 + 0x5d5c) = (undefined1)iStack_6;
          FUN_0000_1b81(iStack_4,1);
        }
        return;
      }
      if (param_2 == 0x45) {
        iStack_4 = (uint)*(byte *)(param_4 * 0x248 + 0x5d61) + param_3 * -0x19;
        if (iStack_4 < 0) {
          iStack_4 = 0;
        }
        *(undefined1 *)(param_4 * 0x248 + 0x5d61) = (undefined1)iStack_4;
        FUN_0000_1b81(param_4,1);
        return;
      }
      if (param_2 != 0x4e) {
        if (param_2 == 0x52) {
          g_82f2 = g_82f2 + param_3 * 0x23;
          g_82f4 = FUN_0000_935f((param_3 + -1) / 2 + 1,g_82f4,0);
          return;
        }
        if (param_2 == 0x54) {
          g_82fa = g_82fa + param_3 * 0x32;
          g_82fc = FUN_0000_935f(param_3 * 5,g_82fc,0);
          return;
        }
        if (param_2 != 0x58) {
          if (param_2 != 0x5e) {
            if (param_2 == 0x61) {
              puVar7 = (undefined2 *)FUN_0000_2131(param_3,8,param_3);
              iVar5 = FUN_0000_2105(*puVar7,puVar7[1]);
              iVar6 = param_1 * 0x248;
              *(int *)(iVar6 + 0x5c10) = *(int *)(iVar6 + 0x5c10) + iVar5;
              if (*(int *)(iVar6 + 0x5c12) < *(int *)(iVar6 + 0x5c10)) {
                *(undefined2 *)(iVar6 + 0x5c10) = *(undefined2 *)(iVar6 + 0x5c12);
              }
              puVar7 = (undefined2 *)FUN_0000_2131(param_3,2,0);
              iVar5 = FUN_0000_2105(*puVar7,puVar7[1]);
              iVar6 = param_1 * 0x248;
              *(int *)(iVar6 + 0x5c0c) = *(int *)(iVar6 + 0x5c0c) + iVar5;
              if (*(int *)(iVar6 + 0x5c0e) < *(int *)(iVar6 + 0x5c0c)) {
                *(undefined2 *)(iVar6 + 0x5c0c) = *(undefined2 *)(iVar6 + 0x5c0e);
              }
              FUN_0000_1b81(param_1,1);
              return;
            }
            if (param_2 != 0x62) {
              return;
            }
            iStack_4 = 0;
            do {
              puVar7 = (undefined2 *)FUN_0000_2131(param_3,10,0);
              iVar5 = FUN_0000_2105(*puVar7,puVar7[1]);
              iVar6 = param_1 * 0x248 + iStack_4 * 4;
              *(int *)(iVar6 + 0x5c1c) = *(int *)(iVar6 + 0x5c1c) + iVar5;
              if (*(int *)(iVar6 + 0x5c1e) < *(int *)(iVar6 + 0x5c1c)) {
                *(undefined2 *)(iVar6 + 0x5c1c) = *(undefined2 *)(iVar6 + 0x5c1e);
              }
              iStack_4 = iStack_4 + 1;
            } while (iStack_4 < 6);
            FUN_0000_1b81(param_1,1);
            return;
          }
          iVar5 = param_4 * 0x248;
          if (*(char *)(iVar5 + 0x5e2f) != '\x03') {
            return;
          }
          if ((int)(0x15 - (uint)*(byte *)(iVar5 + 0x5d67)) < param_3 * 3) {
            *(char *)(iVar5 + 0x5d67) = *(char *)(iVar5 + 0x5d67) + -1;
            *(undefined1 *)(iVar5 + 0x5e2f) = 0;
            iVar5 = clamp(*(int *)(iVar5 + 0x5c0e) / 3,1,*(int *)(iVar5 + 0x5c0e));
            iVar6 = param_4 * 0x248;
            *(int *)(iVar6 + 0x5c0c) = iVar5;
            *(int *)(iVar6 + 0x5c10) = *(int *)(iVar6 + 0x5c12) / 10;
            *(int *)(iVar6 + 0x5c1a) = *(int *)(iVar6 + 0x5c1a) + 1;
            iVar5 = random(0xb7);
            uVar10 = iVar5 + 0x16d;
            puVar1 = (uint *)(param_4 * 0x248 + 0x5bfc);
            uVar3 = *puVar1;
            *puVar1 = *puVar1 + uVar10;
            piVar2 = (int *)(param_4 * 0x248 + 0x5bfe);
            *piVar2 = *piVar2 + ((int)uVar10 >> 0xf) + (uint)CARRY2(uVar3,uVar10);
            FUN_0000_1b81(param_4,1);
            return;
          }
          return;
        }
      }
      iStack_4 = 0;
      iVar5 = g_69c8;
      if (param_2 != 0x58) {
        iVar5 = param_4 + 1;
        iStack_4 = param_4;
      }
      uVar11 = 4;
      if (param_2 != 0x58) {
        uVar11 = 7;
      }
      iVar6 = 0;
      if (param_2 != 0x58) {
        iVar6 = param_3;
      }
      for (; iStack_4 < iVar5; iStack_4 = iStack_4 + 1) {
        iVar12 = *(int *)(iStack_4 * 0x248 + 0x5c0e);
        iVar8 = 0;
        puVar7 = (undefined2 *)FUN_0000_2131(param_3,uVar11,iVar6);
        iVar9 = FUN_0000_2105(*puVar7,puVar7[1]);
        iVar12 = clamp(iVar9 + *(int *)(iStack_4 * 0x248 + 0x5c0c),iVar8,iVar12);
        iVar9 = iStack_4 * 0x248;
        *(int *)(iVar9 + 0x5c0c) = iVar12;
        puVar1 = (uint *)(iVar9 + 0x5bfc);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + 1;
        *(int *)(iVar9 + 0x5bfe) = *(int *)(iVar9 + 0x5bfe) + (uint)(0xfffe < uVar3);
        FUN_0000_1b81(iStack_4,1);
      }
      return;
    }
  }
  iStack_4 = 0;
  iVar6 = param_3;
  iVar5 = g_69c8;
  if (param_2 != 0x13) {
    iVar5 = param_4 + 1;
    iVar6 = param_3 << 1;
    iStack_4 = param_4;
  }
  iVar12 = 0;
  if (param_2 != 0x13) {
    iVar12 = param_3;
  }
  for (; iStack_4 < iVar5; iStack_4 = iStack_4 + 1) {
    iVar9 = *(int *)(iStack_4 * 0x248 + 0x5c12);
    lo = 0;
    puVar7 = (undefined2 *)FUN_0000_2131(iVar6,8,iVar12);
    iVar8 = FUN_0000_2105(*puVar7,puVar7[1]);
    iVar9 = clamp(iVar8 + *(int *)(iStack_4 * 0x248 + 0x5c10),lo,iVar9);
    *(int *)(iStack_4 * 0x248 + 0x5c10) = iVar9;
    FUN_0000_1b81(iStack_4,1);
  }
  return;
}


// ===== FUN_0000_9b1f @ 0000:9b1f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9b1f(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = 0x9b25;
  iVar2 = FUN_0000_dd65(param_1,0x7ea,1,1);
  if (iVar2 == 0) {
    iVar2 = g_904e / 0x100;
    iVar4 = g_904e % 0x100;
    if (*(char *)(iVar4 * 6 + 0x624) == '\x01') {
      g_95e2 = FUN_0000_1ef8(iVar2,iVar4,uVar5);
    }
    if (-1 < iVar4) {
      piVar1 = (int *)(param_1 * 0x248 + (uint)*(byte *)(iVar4 * 6 + 0x620) * 4 + 0x5c1c);
      *piVar1 = *piVar1 - (uint)*(byte *)(iVar4 * 6 + 0x622) * iVar2;
      FUN_0000_93af(param_1,iVar4,iVar2,g_95e2);
      iVar2 = random(iVar2);
      iVar3 = param_1 * 0x248;
      *(int *)(iVar3 + 0x5c10) =
           *(int *)(iVar3 + 0x5c10) - (iVar2 * 2 + (uint)*(byte *)(iVar4 * 6 + 0x621));
      if (*(int *)(iVar3 + 0x5c10) < 0) {
        *(undefined2 *)(iVar3 + 0x5c10) = 0;
        iVar2 = random(6);
        *(char *)(param_1 * 0x248 + 0x5d5c) = (char)iVar2 + '\x06';
      }
      FUN_0000_1b81(param_1,1);
    }
  }
  return;
}


// ===== FUN_0000_9c13 @ 0000:9c13

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9c13(int param_1)

{
  int iVar1;
  int local_94;
  int aiStack_92 [30];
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
  
  uStack_2 = 0x9c19;
  local_94 = 0;
  local_50 = 0;
  do {
    local_52 = 0;
    do {
      iVar1 = param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc;
      if (0 < *(int *)(iVar1 + 0x5c34)) {
        FUN_0000_0683(1,local_4c,*(undefined2 *)(iVar1 + 0x5c34),0);
        if ((*(byte *)(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c3b) & 0x80) == 0) {
          FUN_0000_0582(local_13 + 6000,local_94 * 0x16 + -0x6c02);
        }
        else {
          FUN_0000_43ab(local_94 * 0x16 + -0x6c02,local_4c);
        }
        *(uint *)(local_94 * 2 + -0x6c2a) = (uint)local_13;
        *(int *)(local_94 * 2 + -0x6c52) = local_50;
        if (*(char *)(*(byte *)(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c38) + 0x60e
                     ) == '\x01') {
          *(uint *)(local_94 * 2 + -0x6a4a) =
               (uint)*(byte *)(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c3a);
        }
        else {
          *(undefined2 *)(local_94 * 2 + -0x6a4a) = 0;
        }
        aiStack_92[local_94] = local_50 * 0x100 + local_52;
        local_94 = local_94 + 1;
      }
      local_52 = local_52 + 1;
    } while (local_52 < 10);
    local_50 = local_50 + 1;
  } while (local_50 < 2);
  if (local_94 == 0) {
    return;
  }
  local_4e = FUN_0000_8a9d(0x7ee,1,1,1,local_94,0x90e2);
  local_4 = g_904e;
  if ((local_4e == 2) || (g_904e == -1)) {
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
    return;
  }
  local_50 = aiStack_92[g_904e] / 0x100;
  local_52 = aiStack_92[g_904e] % 0x100;
  FUN_0000_87fd(local_4e + 0x7ee,local_4e,0x3f,0x96,0xc,0x10);
  if (local_4e == 0) {
    FUN_0000_0683(1,local_4c,
                  *(undefined2 *)(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c34),0);
    if (local_2a != 0) {
      local_56 = local_2a / 0x100;
      local_54 = local_2a % 0x100;
      if ((*(char *)(local_54 * 6 + 0x624) == '\x01') &&
         (g_95e2 = FUN_0000_1ef8(), g_95e2 == -1)) {
        local_54 = -1;
      }
      FUN_0000_3921(0x36,0x8e,0x109,0xc6);
      if (local_54 != -1) {
        FUN_0000_1a6e(param_1,local_50,local_52);
        FUN_0000_93af(param_1,local_54,local_56,g_95e2);
      }
    }
  }
  else if (local_4e == 1) {
    if ((*(byte *)(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c3b) & 2) == 0) {
      FUN_0000_8625(param_1 * 0x248 + local_50 * 0x78 + local_52 * 0xc + 0x5c34);
      FUN_0000_1a2f(param_1,local_50,local_52);
    }
    else {
      FUN_0000_0827(0);
    }
  }
  FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  FUN_0000_1b81(param_1,1);
  FUN_0000_874d();
  return;
}


// ===== FUN_0000_9f53 @ 0000:9f53

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_9f53(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 local_7a [92];
  undefined2 local_1e [5];
  undefined2 local_14;
  int local_a;
  int local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9f59;
  g_911e = 0;
  uVar1 = FUN_0000_701c(param_1);
  if (*(char *)(param_1 + 0x35) == '\x02') {
    do {
      local_8 = random(g_69c8);
      iVar2 = FUN_0000_1acc(local_8);
    } while (iVar2 == 0);
    g_9114 = 1;
    FUN_0000_0827(1);
    FUN_0000_652e(g_91fe,local_8,*(undefined1 *)(param_1 + 0x34));
    return 0;
  }
  local_4 = 0;
  do {
    local_1e[local_4] = 1;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  local_14 = 0xffff;
  do {
    g_9126 = 1;
    FUN_0000_599b(0);
    g_9126 = 0;
    local_a = FUN_0000_d488(0x1450,0,0x52,0x9c,8,0x34,0xc,2,5,1,0xffff,0,local_1e);
    FUN_0000_0582(local_a + 0x1450,local_7a);
    FUN_0000_d2ff(local_7a,g_9052,0x52,0x9c,8,0x34,0xc,2,0x1a);
    switch(local_a) {
    case 0:
      if (g_0e32 == 0) {
        FUN_0000_599b(1);
      }
      local_8 = FUN_0000_1ef8();
      if ((local_8 != -1) && (iVar2 = FUN_0000_1acc(local_8), iVar2 != 0)) {
        FUN_0000_599b(0);
        local_4 = FUN_0000_75f2(local_8,0x145a,1,1,uVar1,*(undefined1 *)(param_1 + 0x34));
        if (local_4 == 0) {
          g_9114 = 1;
          FUN_0000_0582(0x146d,local_7a);
          FUN_0000_5ef9(local_7a,g_91d4,2,1);
          return 0;
        }
        if (local_4 == 1) {
          g_9114 = 1;
          FUN_0000_0827(1);
          FUN_0000_652e(g_91fe,local_8,*(undefined1 *)(param_1 + 0x34));
          return 0;
        }
      }
      break;
    case 1:
      if (g_0e32 == 0) {
        FUN_0000_599b(1);
      }
      local_8 = FUN_0000_1ef8();
      if ((local_8 != -1) && (iVar2 = FUN_0000_1acc(local_8), iVar2 != 0)) {
        g_9114 = 1;
        FUN_0000_0827(1);
        FUN_0000_652e(g_91fe,local_8,*(undefined1 *)(param_1 + 0x34));
        return 0;
      }
      break;
    case 2:
    case 3:
      if (g_0e32 == 0) {
        FUN_0000_599b(1);
      }
      local_8 = FUN_0000_1ef8();
      if ((local_8 != -1) && (iVar2 = FUN_0000_1acc(local_8), iVar2 != 0)) {
        g_95e0 = 0;
        g_95de = (uint)*(byte *)(param_1 + 0x34);
        if (local_a == 2) {
          FUN_0000_9b1f(local_8);
        }
        else if (local_a == 3) {
          FUN_0000_9c13(local_8);
        }
        if (g_95e0 == 1) {
          g_9114 = 1;
          return 0;
        }
        if (g_95e0 == -1) {
          g_9114 = 1;
          FUN_0000_0827(1);
          FUN_0000_652e(g_91fe,local_8,*(undefined1 *)(param_1 + 0x34));
          return 0;
        }
      }
      break;
    case 4:
      return 0xffff;
    }
  } while( true );
}


// ===== FUN_0000_a21e @ 0000:a21e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_a21e(undefined2 param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5)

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
  
  uStack_2 = 0xa224;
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


// ===== FUN_0000_a333 @ 0000:a333

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_a333(int param_1)

{
  undefined2 uVar1;
  int local_6;
  int local_4;
  
  local_4 = 0;
  do {
    local_6 = 0;
    do {
      uVar1 = (undefined2)((ulong)((long)local_6 * 0xc) >> 0x10);
      if (*(int *)(param_1 * 0x248 + local_4 * 0x78 + (int)((long)local_6 * 0xc) + 0x5c34) == 0) {
        return CONCAT22(uVar1,local_4 * 0x100 + local_6);
      }
      local_6 = local_6 + 1;
    } while (local_6 < 10);
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  return CONCAT22(uVar1,0xffff);
}


// ===== FUN_0000_a38f @ 0000:a38f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a38f(void)

{
  int iVar1;
  undefined1 local_42 [12];
  undefined1 local_36 [40];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa395;
  FUN_0000_0582(0x13ec,local_36);
  do {
    do {
      local_8 = FUN_0000_8a9d(0x13ec,0,1,1,g_95e4,local_36);
      local_4 = g_904e;
    } while (g_904e == -1);
    FUN_0000_87fd(local_8 + 0x13ec,local_8,0x3f,0x96,0xc,0x10);
    if (local_8 == 1) {
      if (g_0e32 == 0) {
        FUN_0000_3921(0x36,0x8e,0x109,0xc6);
      }
      local_a = FUN_0000_1ef8();
      if (local_a == -1) {
        local_4 = -1;
      }
      else {
        local_6 = FUN_0000_a333(local_a);
        if (local_6 == -1) {
          local_4 = -1;
          FUN_0000_0827(0);
        }
        else {
          local_c = local_6 / 0x100;
          local_e = local_6 % 0x100;
          FUN_0000_a21e(local_a,((undefined2 *)&g_960e)[local_4],
                        local_a * 0x248 + local_c * 0x78 + local_e * 0xc + 0x5c34,
                        *(undefined2 *)(local_4 * 2 + -0x6a4a),
                        *(undefined2 *)(local_4 * 2 + -0x6a1a));
        }
      }
    }
    else if (local_8 == 2) {
      FUN_0000_a21e(0,((undefined2 *)&g_960e)[local_4],local_42,
                    *(undefined2 *)(local_4 * 2 + -0x6a4a),*(undefined2 *)(local_4 * 2 + -0x6a1a));
      FUN_0000_8625(local_42);
      FUN_0000_874d();
    }
    if (local_4 != -1) {
      g_95e4 = g_95e4 + -1;
      for (local_6 = local_4; local_6 < g_95e4; local_6 = local_6 + 1) {
        FUN_0000_43ab(local_6 * 0x16 + -0x6c02,local_6 * 0x16 + -0x6bec);
        iVar1 = local_6 * 2;
        ((undefined2 *)&g_960e)[local_6] = *(undefined2 *)(iVar1 + -0x69f0);
        *(undefined2 *)(iVar1 + -0x6a4a) = *(undefined2 *)(iVar1 + -0x6a48);
        *(undefined2 *)(iVar1 + -0x6c52) = *(undefined2 *)(iVar1 + -0x6c50);
        *(undefined2 *)(iVar1 + -0x6c2a) = *(undefined2 *)(iVar1 + -0x6c28);
        *(undefined2 *)(iVar1 + -0x69ca) = *(undefined2 *)(iVar1 + -0x69c8);
        *(undefined2 *)(iVar1 + -0x6a1a) = *(undefined2 *)(iVar1 + -0x6a18);
      }
    }
  } while (0 < g_95e4);
  FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  return;
}


// ===== FUN_0000_a555 @ 0000:a555

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a555(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int local_4;
  
  iVar2 = g_8d12 * 2;
  uVar1 = *(undefined2 *)(g_0e12 + iVar2 + 0x3c0);
  if (0 < *(int *)(g_0e12 + iVar2 + 0x1e0)) {
    FUN_0000_5dce(*(undefined2 *)(g_0e12 + iVar2 + 0x1e0),0);
  }
  if ((((g_830c == 0xe) && (g_8f3e == 8)) && (g_8f42 == 7)) &&
     (g_8f40 == 2)) {
    FUN_0000_599b(1);
    for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
      if ((*(byte *)(local_4 * 0x248 + 0x5e2f) < 3) &&
         (iVar2 = random(200), (int)(uint)*(byte *)(local_4 * 0x248 + 0x5da1) < iVar2)) {
        FUN_0000_6313(local_4,0x149b,5,8,10,10,0x32);
      }
    }
  }
  uVar3 = FUN_0000_3d81(uVar1,0,8);
  FUN_0000_3c88(g_830c * 0x10 + -0x72ec,uVar3,0);
  iVar2 = FUN_0000_3d81(uVar1,0xb,1);
  if (iVar2 == 1) {
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,uVar3,0);
  }
  iVar2 = FUN_0000_3d81(uVar1,9,2);
  if ((0 < iVar2) &&
     (FUN_0000_3c88(g_830c * 0x10 + -0x72ec,
                    *(undefined1 *)(g_0e12 + g_8d12 + 0x960),1), 1 < iVar2)) {
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,
                  *(undefined1 *)(g_0e12 + g_8d12 + 0x960),1);
  }
  return;
}


// ===== FUN_0000_a6d0 @ 0000:a6d0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a6d0(int param_1)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_0000_3e91(param_1,0x2f);
    if (iVar1 == -1) break;
    *(undefined1 *)(param_1 + iVar1) = 0x20;
  }
  return;
}


// ===== FUN_0000_a6f6 @ 0000:a6f6

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_a6f6(int param_1)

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


// ===== FUN_0000_a713 @ 0000:a713

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a713(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xa719;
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


// ===== FUN_0000_a7d0 @ 0000:a7d0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a7d0(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  bool bVar7;
  size_t sVar8;
  char local_1a6 [80];
  undefined1 local_156 [80];
  char local_106 [80];
  undefined1 local_b6 [40];
  undefined4 local_8e;
  undefined4 local_8a;
  int local_86;
  undefined1 local_84 [26];
  undefined2 local_6a;
  undefined2 local_68;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  uint local_3c [2];
  char acStack_38 [49];
  char local_7;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xa7d6;
  FUN_0000_0683(7,local_3c,g_84a0,0);
  g_84a0 = 0xffff;
  if (local_7 != '\0') {
    FUN_0000_3921(0x37,0x92,0x109,0xc6);
    iVar3 = FUN_0000_9f53(local_3c);
    if (iVar3 == -1) {
      FUN_0000_599b(1);
      return;
    }
    FUN_0000_599b(1);
  }
  if (g_905e == 0x15) {
    FUN_0000_a555();
  }
  FUN_0000_599b(1);
  local_8a._2_2_ = 0;
  local_8a._0_2_ = 0;
  local_8e._2_2_ = 0;
  local_8e._0_2_ = 0;
  g_95e4 = 0;
  if ((g_849e != -1) && (*(char *)(g_849e * 0x26 + -0x7b00) < '\x01')) {
    local_4 = 0;
    do {
      iVar3 = FUN_0000_3cbb(g_849e * 0x26 + -0x7afe,local_4);
      if (iVar3 != 0) {
        FUN_0000_a713(0x15,g_849e,local_4);
        ((undefined2 *)&g_960e)[g_95e4] = local_4 + 400;
        g_95e4 = g_95e4 + 1;
      }
      iVar3 = FUN_0000_3cbb(g_849e * 0x26 + -0x7afc,local_4);
      if (iVar3 != 0) {
        FUN_0000_3c88(0x8822,local_4,1);
      }
      local_4 = local_4 + 1;
    } while (local_4 < 0xb);
  }
  local_4 = 0;
  do {
    iVar3 = random(100);
    if (iVar3 < (int)(uint)(byte)acStack_38[local_4 * 6 + 1]) {
      cVar2 = acStack_38[local_4 * 6];
      if (cVar2 == '\x01') {
        uVar4 = random(local_3c[local_4 * 3] - local_3c[local_4 * 3 + 1]);
        uVar5 = local_3c[local_4 * 3 + 1];
        bVar7 = CARRY2((uint)local_8a,uVar4 + uVar5);
        local_8a._0_2_ = (uint)local_8a + uVar4 + uVar5;
        local_8a._2_2_ =
             local_8a._2_2_ + ((int)uVar4 >> 0xf) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar4,uVar5)
             + (uint)bVar7;
      }
      else if (cVar2 == '\x02') {
        iVar3 = random(local_3c[local_4 * 3 + 1]);
        uVar5 = local_3c[local_4 * 3];
        ((undefined2 *)&g_960e)[g_95e4] = iVar3 + uVar5;
        iVar3 = FUN_0000_a6f6(iVar3 + uVar5);
        if (iVar3 != 0) {
          FUN_0000_a713(0x15,0xffff,((undefined2 *)&g_960e)[g_95e4] + -400);
        }
        if (0 < (int)((undefined2 *)&g_960e)[g_95e4]) {
          g_95e4 = g_95e4 + 1;
        }
      }
      else if (cVar2 == '\x04') {
        local_8e = (long)(int)local_3c[local_4 * 3] * (long)(int)local_3c[local_4 * 3 + 1] +
                   local_8e;
      }
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  local_86 = 0;
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    if (*(char *)(local_4 * 0x248 + 0x5e2f) == '\0') {
      local_86 = local_86 + 1;
    }
  }
  if (local_86 == 0) {
    g_830a = 8;
    return;
  }
  local_8a = __ldiv(CONCAT22(local_8a._2_2_,(uint)local_8a),(long)local_86);
  FUN_0000_08f6(g_0e2a,g_0e2c);
  FUN_0000_412b(0x12e,0xa4,0);
  FUN_0000_0582(0x138d,local_b6);
  for (local_4 = 0; local_4 < g_95e4; local_4 = local_4 + 1) {
    if (0 < (int)((undefined2 *)&g_960e)[local_4]) {
      FUN_0000_0683(1,local_84,((undefined2 *)&g_960e)[local_4],0);
      if ((local_4d & 1) == 0) {
        FUN_0000_0582(local_4b + 6000,local_4 * 0x16 + -0x6c02);
      }
      else {
        FUN_0000_43ab(local_4 * 0x16 + -0x6c02,local_84);
      }
      FUN_0000_43ab(local_1a6,local_4 * 0x16 + -0x6c02);
      FUN_0000_a6d0(local_1a6);
      if (*(char *)(local_4c + 0x60e) == '\x01') {
        uVar5 = FUN_0000_2105(local_6a,local_68);
        *(uint *)(local_4 * 2 + -0x6a4a) = uVar5 & 0xff;
      }
      else {
        *(undefined2 *)(local_4 * 2 + -0x6a4a) = 0xffff;
      }
      iVar3 = local_4 * 2;
      *(uint *)(iVar3 + -0x6c2a) = (uint)local_4b;
      *(undefined2 *)(iVar3 + -0x6c52) = 0;
      *(uint *)(iVar3 + -0x69ca) = (uint)((local_4d & 2) != 0);
      *(uint *)(iVar3 + -0x6a1a) = (uint)((local_4d & 1) != 0);
      FUN_0000_43ab(local_106,local_b6);
      if (*(int *)(local_4 * 2 + -0x6a4a) < 1) {
        uVar6 = 1;
      }
      else {
        uVar6 = *(undefined2 *)(local_4 * 2 + -0x6a4a);
      }
      FUN_0000_02c4(uVar6,local_156);
      FUN_0000_0347(local_106,local_156,0x25);
      FUN_0000_0347(local_106,local_1a6 + (local_1a6[0] == '?'),0x24);
      if ((local_4d & 1) != 0) {
        sVar8 = strlen(local_106);
        local_6 = (int)sVar8;
        if (local_4c == 0xc) {
          FUN_0000_0582(0x1398,local_106 + local_6);
        }
        else if (local_4c == 0xd) {
          FUN_0000_0582(0x1399,local_106 + local_6);
        }
        else if (local_4c == 0x10) {
          FUN_0000_0582(0x139a,local_106 + local_6);
        }
      }
      FUN_0000_5ef9(local_106,g_91d4,1,1);
    }
  }
  if ((-1 < local_8a) && (local_8a != 0)) {
    FUN_0000_0582(0x138a,local_106);
    FUN_0000_0222(local_8a,local_156);
    FUN_0000_0347(local_106,local_156,0x24);
    FUN_0000_5ef9(local_106,g_91d4,0,0x55);
  }
  if ((-1 < local_8e) && (local_8e != 0)) {
    FUN_0000_0582(0x138b,local_106);
    FUN_0000_0222(local_8e,local_156);
    FUN_0000_0347(local_106,local_156,0x24);
    FUN_0000_5ef9(local_106,g_91d4,1,0x41);
  }
  FUN_0000_4138(0x12e,0xa4,0);
  FUN_0000_08f6(0,0);
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    iVar3 = local_4 * 0x248;
    if (*(char *)(iVar3 + 0x5e2f) == '\0') {
      puVar1 = (uint *)(iVar3 + 0x5c00);
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + (uint)local_8e;
      *(int *)(iVar3 + 0x5c02) =
           *(int *)(iVar3 + 0x5c02) + local_8e._2_2_ + (uint)CARRY2(uVar5,(uint)local_8e);
      puVar1 = (uint *)(iVar3 + 0x5c08);
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + (uint)local_8a;
      *(int *)(iVar3 + 0x5c0a) =
           *(int *)(iVar3 + 0x5c0a) + local_8a._2_2_ + (uint)CARRY2(uVar5,(uint)local_8a);
    }
  }
  if (0 < g_95e4) {
    FUN_0000_a38f();
  }
  g_9114 = 0;
  FUN_0000_5825();
  FUN_0000_5932(2);
  return;
}


// ===== FUN_0000_adc7 @ 0000:adc7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_adc7(void)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined1 local_aa [80];
  undefined1 local_5a [80];
  undefined4 local_a;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xadcd;
  local_6 = 0;
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    if (*(char *)(local_4 * 0x248 + 0x5e2f) == '\0') {
      local_6 = local_6 + 1;
    }
  }
  local_a = __ldiv(CONCAT22(g_84a4,g_84a2),0x14);
  lVar5 = CONCAT22(g_84a4,g_84a2);
  local_a = local_a * (g_69c8 - local_6);
  lVar3 = local_a + lVar5;
  g_84a2 = (undefined2)lVar3;
  g_84a4 = (undefined2)((ulong)lVar3 >> 0x10);
  lVar5 = __ldiv(local_a + lVar5,(long)local_6);
  local_a = lVar5;
  FUN_0000_0582(0x1389,local_5a);
  FUN_0000_0222(local_a,local_aa);
  FUN_0000_0347(local_5a,local_aa,0x24);
  FUN_0000_5ef9(local_5a,g_91d4,0,0x41);
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    iVar4 = local_4 * 0x248;
    if (*(char *)(iVar4 + 0x5e2f) == '\0') {
      puVar1 = (uint *)(iVar4 + 0x5c00);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (uint)local_a;
      *(int *)(iVar4 + 0x5c02) =
           *(int *)(iVar4 + 0x5c02) + local_a._2_2_ + (uint)CARRY2(uVar2,(uint)local_a);
    }
  }
  return;
}


// ===== FUN_0000_aecf @ 0000:aecf

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_aecf(uint param_1,uint param_2,int param_3,int param_4,int param_5)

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


// ===== FUN_0000_af45 @ 0000:af45

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_af45(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  int local_4;
  
  local_4 = FUN_0000_aecf(param_1,param_2,param_3,param_4,param_5);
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


// ===== FUN_0000_b036 @ 0000:b036

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_b036(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  size_t sVar4;
  char local_6c;
  undefined1 local_6b [39];
  uint auStack_44 [6];
  uint auStack_38 [6];
  int local_2c [6];
  int local_20;
  int local_1e;
  int local_1c;
  undefined2 local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb03c;
  g_911c = 0x8d;
  g_904e = 0xffff;
  local_8 = 0x37;
  local_a = 0x8f;
  local_c = 0x108;
  local_e = 0xc5;
  local_1a = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90e3);
  FUN_0000_0ce1(local_8,local_a,local_c,local_e);
  FUN_0000_0582(param_2,&local_6c);
  FUN_0000_386a(0x1c,0xc2);
  iVar2 = local_a + 9;
  sVar4 = strlen(&local_6c);
  FUN_0000_3850(((0xc - (int)sVar4) * 6) / 2 + local_8 + 9,iVar2);
  FUN_0000_3895(&local_6c,0);
  FUN_0000_386a(1,0xc2);
  iVar2 = local_a + 0x15;
  sVar4 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
  FUN_0000_3850((local_8 + 0x2d) - ((int)sVar4 * 6) / 2,iVar2);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_43ab(&local_6c,0x90e9);
  FUN_0000_02c4(*(undefined1 *)(param_1 * 0x248 + 0x5d7c),local_6b);
  FUN_0000_4374(&local_6c,0x90eb);
  iVar2 = local_a + 0x1b;
  sVar4 = strlen(&local_6c);
  FUN_0000_3850((local_8 + 0x2d) - ((int)sVar4 * 6) / 2,iVar2);
  FUN_0000_3895(&local_6c,0);
  FUN_0000_0582(param_2 + 1,&local_6c);
  FUN_0000_1108(local_8 + 8,local_a + 0x26,0xc,1,param_3,&local_6c);
  local_4 = 0;
  do {
    FUN_0000_0ddf(local_4 * 0x14 + local_8 + 0x59,local_a + 8,local_4 * 0x14 + local_8 + 0x67,
                  local_a + 0xe);
    FUN_0000_0ddf(local_4 * 0x14 + local_8 + 0x5e,local_a + 0x17,local_4 * 0x14 + local_8 + 0x62,
                  local_a + 0x1d);
    FUN_0000_7473(local_4 * 0x14 + local_8 + 0x59,local_a + 0x26,local_4 * 0x14 + local_8 + 0x67,
                  local_a + 0x2e,0);
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  FUN_0000_0aed(0,local_8 + 8,local_a + 0x26,local_8 + 0x50,local_a + 0x2e,0x1b,0);
  for (local_4 = 0; local_4 < param_4; local_4 = local_4 + 1) {
    FUN_0000_0aed(local_4 + 1,local_4 * 0x14 + local_8 + 0x59,local_a + 0x26,
                  local_4 * 0x14 + local_8 + 0x67,local_a + 0x2e,(int)(char)((char)local_4 + '1'),0)
    ;
  }
  FUN_0000_0aed(param_4 + 1,0xffff,0,0,0,0,0);
  FUN_0000_3921(local_8 + -1,local_a + -1,local_c + 1,local_e + 1);
  local_18 = 1;
  local_1e = 0;
  iVar2 = param_1 * 0x248;
  local_1c = (uint)*(byte *)(iVar2 + 0x5d7c) + param_6 * -3 + *(int *)(iVar2 + 0x5c18);
  if (*(char *)(iVar2 + 0x5e2d) == '\x03') {
    local_1c = local_1c + (uint)*(byte *)(iVar2 + 0x5d68);
    local_1e = 2;
  }
  else {
    cVar1 = *(char *)(iVar2 + 0x5e2d);
    if (((cVar1 == '\r') || (cVar1 == '\x04')) || (cVar1 == '\x06')) {
      local_1c = local_1c + *(byte *)(iVar2 + 0x5d68) / 2;
      local_1e = 1;
    }
  }
  local_1c = clamp(local_1c,2,0x5f);
  local_20 = param_4;
  FUN_0000_434d(local_2c,0xc,0);
  do {
    for (local_4 = 0; local_4 < param_4; local_4 = local_4 + 1) {
      if (local_2c[local_4] == 0) {
        local_16 = random(local_1c);
        FUN_0000_40dd(1);
        FUN_0000_386a(0xb4,0xc3);
        FUN_0000_3850(local_4 * 0x14 + local_8 + 0x5b,local_a + 9);
        FUN_0000_032e(local_16,2,0);
        FUN_0000_40dd(0);
        auStack_38[local_4] =
             (uint)(*(int *)(local_4 * 2 + -0x69a2) -
                    (local_1c - *(int *)(local_4 * 2 + -0x69a2)) / 3 < local_16);
        auStack_44[local_4] = (uint)(*(int *)(local_4 * 2 + -0x69a2) < local_16);
        if (auStack_38[local_4] == 0) {
          uVar3 = 0x1a;
        }
        else if (auStack_44[local_4] == 0) {
          uVar3 = 0x56;
        }
        else {
          uVar3 = 0x37;
        }
        FUN_0000_3948(local_4 * 0x14 + local_8 + 0x5e,local_a + 0x17,local_4 * 0x14 + local_8 + 0x62
                      ,local_a + 0x1d,uVar3);
      }
    }
    FUN_0000_3921(local_8 + 0x59,local_a + 8,local_8 + 0xd1,local_a + 0x1f);
    iVar2 = FUN_0000_58b2();
    if (iVar2 == 0) {
      FUN_0000_34d0(0x19);
    }
    iVar2 = FUN_0000_0954(0x59fe);
    local_14 = iVar2 + -1;
    if (g_5b3e == 1) {
      if (iVar2 + -1 == 0) {
        if (param_3 != 0) {
          FUN_0000_0ea6(local_8 + 8,local_a + 0x27,0xc,1,1);
          FUN_0000_0ea6(local_8 + 8,local_a + 0x27,0xc,1,0);
          g_9050 = -1;
          local_18 = 0;
        }
      }
      else {
        iVar2 = iVar2 + -2;
        local_4 = iVar2;
        if (local_2c[iVar2] == 0) {
          local_2c[iVar2] = 1;
          FUN_0000_7473(local_4 * 0x14 + local_8 + 0x59,local_a + 0x26,
                        local_4 * 0x14 + local_8 + 0x67,local_a + 0x2e,local_2c[iVar2]);
          FUN_0000_3921(local_4 * 0x14 + local_8 + 0x59,local_a + 0x26,
                        local_4 * 0x14 + local_8 + 0x67,local_a + 0x2e);
          FUN_0000_0827(4);
          if (auStack_38[local_4] == 0) {
            iVar2 = random(3);
            if (iVar2 == 0) {
              param_5 = 1;
            }
            g_9050 = param_5 + 1;
            local_18 = 0;
          }
          else if (auStack_44[local_4] == 0) {
            FUN_0000_34d0(200);
            iVar2 = local_4;
            local_2c[local_4] = 0;
            FUN_0000_7473(local_4 * 0x14 + local_8 + 0x59,local_a + 0x26,
                          local_4 * 0x14 + local_8 + 0x67,local_a + 0x2e,local_2c[iVar2]);
            FUN_0000_3921(local_4 * 0x14 + local_8 + 0x59,local_a + 0x26,
                          local_4 * 0x14 + local_8 + 0x67,local_a + 0x2e);
            FUN_0000_0827(4);
          }
          else {
            local_20 = local_20 + -1;
            if (local_20 == 0) {
              if (local_1e != 0) {
                FUN_0000_5f9b(param_1,0x10,local_1e);
              }
              g_9050 = 0;
              local_18 = 0;
            }
          }
        }
      }
    }
  } while (local_18 != 0);
  FUN_0000_5932(g_905a);
  g_911c = 0x8f;
  FUN_0000_14a0(local_1a,1);
  FUN_0000_3921(local_8 + -1,local_a + -1,local_c + 1,local_e + 1);
  return g_9050;
}


// ===== FUN_0000_b732 @ 0000:b732

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_b732(undefined2 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  char local_76 [40];
  char local_4e [40];
  undefined2 local_26;
  int local_24;
  int local_22;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb738;
  g_911c = 0x8d;
  g_904e = 0xffff;
  local_8 = 0x37;
  local_a = 0x8f;
  local_c = 0x108;
  local_e = 0xc5;
  local_26 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90ee);
  FUN_0000_0ce1(local_8,local_a,local_c,local_e);
  FUN_0000_0582(param_2,local_4e);
  FUN_0000_386a(0x1c,0xc2);
  iVar2 = local_a + 9;
  sVar6 = strlen(local_4e);
  FUN_0000_3850(((0xc - (int)sVar6) * 6) / 2 + local_8 + 9,iVar2);
  FUN_0000_3895(local_4e,0);
  FUN_0000_0582(param_2 + 1,local_76);
  FUN_0000_1108(local_8 + 8,local_a + 0x16,0xc,1,param_3,local_76);
  FUN_0000_0582(param_2 + 2,local_4e);
  FUN_0000_1108(local_8 + 8,local_a + 0x26,0xc,1,param_4,local_4e);
  FUN_0000_0582(param_2 + 3,local_4e);
  FUN_0000_386a(1,0xc2);
  iVar2 = local_a + 6;
  sVar6 = strlen(local_4e);
  FUN_0000_3850((local_8 + 0x93) - ((int)sVar6 * 6) / 2,iVar2);
  FUN_0000_3895(local_4e,0);
  FUN_0000_0582(param_2 + 4,local_4e);
  FUN_0000_386a(0x9b,0xc2);
  iVar2 = local_a + 0x1e;
  sVar6 = strlen(local_4e);
  FUN_0000_3850((local_8 + 0x93) - ((int)sVar6 * 6) / 2,iVar2);
  FUN_0000_3895(local_4e,0);
  local_4 = 0;
  do {
    FUN_0000_0ddf(local_4 * 8 + local_8 + 0x5c,local_a + 0xf,local_4 * 8 + local_8 + 0x60,
                  local_a + 0x15);
    FUN_0000_3948(local_4 * 8 + local_8 + 0x5c,local_a + 0xf,local_4 * 8 + local_8 + 0x60,
                  local_a + 0x15,0);
    FUN_0000_0ddf(local_4 * 8 + local_8 + 0x5c,local_a + 0x27,local_4 * 8 + local_8 + 0x60,
                  local_a + 0x2d);
    if (local_4 < param_6 / 2 + 4) {
      uVar3 = 0x1a;
    }
    else {
      uVar3 = 0;
    }
    FUN_0000_3948(local_4 * 8 + local_8 + 0x5c,local_a + 0x27,local_4 * 8 + local_8 + 0x60,
                  local_a + 0x2d,uVar3);
    local_4 = local_4 + 1;
  } while (local_4 < 0xe);
  FUN_0000_0aed(0,local_8 + 8,local_a + 0x16,local_8 + 0x50,local_a + 0x1e,0x48,0xd);
  FUN_0000_0aed(1,local_8 + 8,local_a + 0x26,local_8 + 0x50,local_a + 0x2e,0x1b,0);
  FUN_0000_0aed(2,0xffff,0,0,0,0,0);
  FUN_0000_3921(local_8 + -1,local_a + -1,local_c + 1,local_e + 1);
  local_20 = 0x37;
  if (param_5 != 0) {
    local_20 = 0x1a;
  }
  local_1a = 1;
  local_1e = 0;
  do {
    local_24 = 0;
    for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
      iVar2 = FUN_0000_1acc(local_4);
      if (iVar2 != 0) {
        uVar7 = __ldiv((long)*(int *)(local_4 * 0x248 + 0x5c10) * 100,
                       (long)*(int *)(local_4 * 0x248 + 0x5c12));
        uVar4 = (uint)*(byte *)(local_4 * 0x248 + 0x5d64);
        lVar8 = (uVar7 & 0xffff) * (ulong)uVar4;
        lVar8 = __ldiv(CONCAT22((int)((ulong)lVar8 >> 0x10) + (int)(uVar7 >> 0x10) * uVar4,
                                (int)lVar8),100);
        local_22 = (int)lVar8;
        local_24 = *(int *)(local_4 * 0x248 + 0x5c18) / 3 + local_24 + local_22;
      }
    }
    if (local_24 < 1) {
      g_9050 = param_5 + 1;
      local_1a = 0;
    }
    local_4 = local_1e;
    iVar2 = FUN_0000_1acc(local_1e);
    if (iVar2 != 0) {
      piVar1 = (int *)(local_4 * 0x248 + 0x5c10);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0 || SBORROW2(iVar2,1) != *piVar1 < 0) {
        iVar2 = random(6);
        *(char *)(local_4 * 0x248 + 0x5d5c) = (char)iVar2 + '\x06';
        *(undefined2 *)(local_4 * 0x248 + 0x5c10) = 0;
      }
      FUN_0000_1b81(local_4,0);
      iVar2 = (local_4 % 2) * 0xfc;
      local_14 = iVar2 + 5;
      iVar5 = (local_4 / 2) * 0x2d;
      local_16 = iVar5 + 0x12;
      if (local_4 == 4) {
        FUN_0000_3921(5,0x6c,0x40,0x8d);
        FUN_0000_3921(local_14,local_16,0x35,local_16 + 0x2b);
      }
      else if (local_4 == 5) {
        FUN_0000_3921(0x101,0x6c,0x13c,0x8d);
        FUN_0000_3921(0x10a,local_16,local_14 + 0x3b,local_16 + 0x2b);
      }
      else {
        FUN_0000_3921(local_14,local_16,iVar2 + 0x40,iVar5 + 0x3d);
      }
    }
    local_1e = (local_1e + 1) % g_69c8;
    iVar2 = random(local_24);
    iVar5 = random(local_24);
    local_1c = (iVar2 + iVar5 + local_24 * 2) / 4;
    local_4 = 0;
    do {
      if (local_4 < (local_1c + -0x1e) / 6) {
        uVar3 = local_20;
      }
      else {
        uVar3 = 0;
      }
      FUN_0000_3948(local_4 * 8 + local_8 + 0x5c,local_a + 0xf,local_4 * 8 + local_8 + 0x60,
                    local_a + 0x15,uVar3);
      local_4 = local_4 + 1;
    } while (local_4 < 0xe);
    FUN_0000_3921(local_8 + 0x5c,local_a + 0xf,local_8 + 0xcc,local_a + 0x15);
    iVar2 = FUN_0000_58b2();
    if (iVar2 == 0) {
      FUN_0000_34d0(0x19);
    }
    local_18 = FUN_0000_0954(0x59fe);
    local_18 = local_18 + -1;
    if (g_5b3e == 1) {
      if (local_18 == 0) {
        if (param_3 != 0) {
          FUN_0000_7473(local_8 + 8,local_a + 0x16,local_8 + 0x50,local_a + 0x1e,1);
          FUN_0000_386a(0x1a,0);
          iVar2 = local_a + 0x18;
          sVar6 = strlen(local_76);
          FUN_0000_3850(((0xc - (int)sVar6) * 6) / 2 + local_8 + 9,iVar2);
          FUN_0000_3895(local_76,0);
          FUN_0000_3921(local_8 + 8,local_a + 0x16,local_8 + 0x50,local_a + 0x1e);
          FUN_0000_0827(4);
          if ((local_1c + -0x1e) / 6 < param_6 / 2 + 4) {
            g_9050 = param_5 + 1;
            local_1a = 0;
          }
          else {
            g_9050 = 0;
            local_1a = 0;
          }
        }
      }
      else if ((local_18 == 1) && (param_4 != 0)) {
        FUN_0000_0ea6(local_8 + 8,local_a + 0x26,0xc,1,1);
        FUN_0000_0ea6(local_8 + 8,local_a + 0x26,0xc,1,0);
        g_9050 = -1;
        local_1a = 0;
      }
    }
  } while (local_1a != 0);
  FUN_0000_5932(g_905a);
  g_911c = 0x8f;
  FUN_0000_14a0(local_26,1);
  FUN_0000_3921(local_8 + -1,local_a + -1,local_c + 1,local_e + 1);
  return g_9050;
}


// ===== FUN_0000_beb0 @ 0000:beb0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_beb0(int param_1,int param_2)

{
  int local_4;
  
  for (local_4 = param_2; local_4 < param_2 + 2; local_4 = local_4 + 1) {
    *(byte *)(param_1 + local_4 / 8) =
         *(byte *)(param_1 + local_4 / 8) & ~(byte)(1 << ((byte)(local_4 % 8) & 0x1f));
  }
  return;
}


// ===== FUN_0000_bef4 @ 0000:bef4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bef4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = g_0e12 + param_1 * 2 + 0x3c0;
  iVar2 = g_82ee * 2;
  *(byte *)(iVar1 + iVar2 / 8) =
       *(byte *)(iVar1 + iVar2 / 8) & ~(byte)(1 << ((byte)(iVar2 % 8) & 0x1f));
  iVar3 = (iVar2 + 1) / 8;
  *(byte *)(iVar1 + iVar3) =
       *(byte *)(iVar1 + iVar3) | (byte)(1 << ((byte)((iVar2 + 1) % 8) & 0x1f));
  FUN_0000_af45(g_830c,6,param_1,0,0,*(undefined2 *)(g_0e12 + param_1 * 2 + 0x3c0),0,0
                ,0,iVar1,iVar2,0xbefa);
  return;
}


// ===== FUN_0000_bf88 @ 0000:bf88

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bf88(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = g_82ee * 2;
  *(undefined2 *)(iVar1 + -0x7302) = 0;
  FUN_0000_beb0(g_0e12 + param_1 * 2 + 0x3c0,iVar1,0xbf8e);
  FUN_0000_af45(g_830c,6,param_1,0,0,*(undefined2 *)(g_0e12 + param_1 * 2 + 0x3c0),0,0
                ,0);
  if (0 < *(int *)(g_0e12 + param_1 * 2)) {
    FUN_0000_3c88(g_830c * 0x10 + -0x72ec,*(undefined2 *)(g_0e12 + param_1 * 2),0);
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,*(undefined2 *)(g_0e12 + param_1 * 2),0);
    g_8d12 = param_1 + 1;
  }
  if (param_2 != 0) {
    FUN_0000_0827(1);
  }
  return;
}


// ===== FUN_0000_c03c @ 0000:c03c

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_c03c(undefined2 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 local_36 [40];
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc042;
  FUN_0000_3c5e();
  local_8 = *(undefined2 *)(g_0e12 + param_2 * 2 + 0x1e0);
  local_4 = (uint)*(byte *)(g_0e12 + param_2 + 0xa50);
  local_6 = FUN_0000_3d81(local_4,0,5);
  local_c = local_6 / 3 + 1;
  if (6 < local_c) {
    local_c = 6;
  }
  local_e = 0;
  local_4 = *(undefined2 *)(g_0e12 + param_2 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(local_4,g_82ee << 1,2);
  if (iVar1 == 2) {
    *(undefined2 *)(((g_8f46 + g_8f44) % local_c) * 2 + -0x69a2) = 100;
    local_e = 1;
  }
  if (param_3 == 0) {
    local_a = FUN_0000_b036(param_1,0x83c,1,local_c,local_e,local_6);
  }
  else {
    iVar1 = local_6;
    if (local_e != 0) {
      iVar1 = 0x14;
    }
    uVar2 = 0x837;
    if (g_5b6e == 1) {
      uVar2 = 0x844;
    }
    local_a = FUN_0000_b732(param_1,uVar2,1,1,local_e,iVar1);
  }
  if (local_a != -1) {
    if (local_a == 0) {
      FUN_0000_bf88(param_2,1);
    }
    else if (local_a == 2) {
      FUN_0000_bef4(param_2);
    }
    FUN_0000_0582(local_a + 0x841,local_36);
    if (local_a == 0) {
      FUN_0000_5ef9(local_36,1,0,0x55);
    }
    else {
      FUN_0000_5ef9(local_36,1,1,0x16);
    }
  }
  return local_a;
}


// ===== FUN_0000_c198 @ 0000:c198

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c198(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_74 [80];
  undefined2 local_24;
  int local_22;
  uint local_20;
  int local_1e;
  undefined2 local_1c [10];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc19e;
  local_24 = *(undefined2 *)(g_0e12 + param_1 * 2 + 0x1e0);
  local_20 = (uint)*(byte *)(g_0e12 + param_1 + 0xa50);
  local_22 = FUN_0000_3d81(local_20,0,5);
  local_4 = 0;
  do {
    *(undefined2 *)(local_4 * 2 + -0x69a2) = 2;
    for (local_6 = 0; local_6 < local_22; local_6 = local_6 + 1) {
      iVar2 = random(5);
      piVar1 = (int *)(local_4 * 2 + -0x69a2);
      *piVar1 = *piVar1 + iVar2;
    }
    iVar2 = clamp(*(int *)(local_4 * 2 + -0x69a2),0,0x5f);
    *(int *)(local_4 * 2 + -0x69a2) = iVar2;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  local_4 = 0;
  do {
    local_1c[local_4] = 1;
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  local_1c[3] = 0xffff;
  do {
    g_9126 = 1;
    FUN_0000_599b(0);
    g_9126 = 0;
    local_1e = FUN_0000_d488(0x834,0,0x52,0x9c,8,0x34,0xc,1,3,1,0xffff,0,local_1c);
    FUN_0000_0582(local_1e + 0x834,local_74);
    FUN_0000_d2ff(local_74,g_9052,0x52,0x9c,8,0x34,0xc,1,0x1a);
    FUN_0000_599b(0);
    if (local_1e == 0) {
      if (g_0e32 == 0) {
        FUN_0000_599b(1);
      }
      local_8 = FUN_0000_1ef8();
      if (((local_8 != -1) && (iVar2 = FUN_0000_1acc(local_8), iVar2 != 0)) &&
         (iVar2 = FUN_0000_c03c(local_8,param_1,0), iVar2 == 0)) {
        local_1e = 2;
      }
    }
    else if ((local_1e == 1) && (iVar2 = FUN_0000_c03c(0,param_1,1), iVar2 == 0)) {
      local_1e = 2;
    }
  } while (local_1e != 2);
  return;
}


// ===== FUN_0000_c360 @ 0000:c360

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c360(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xc366;
  iVar1 = param_1;
  if (param_3 == 0) {
    iVar1 = param_2;
    param_2 = param_1;
  }
  if (param_2 != 0) {
    FUN_0000_3c88(g_830c * 0x10 + -0x72ec,param_2,0,iVar1,param_2,0xc366);
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,param_2,0);
  }
  if (iVar1 != 0) {
    FUN_0000_3c88(g_830c * 0x10 + -0x72ec,iVar1,1,iVar1,param_2,uVar2);
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,iVar1,1);
  }
  return;
}


// ===== FUN_0000_c3f5 @ 0000:c3f5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c3f5(void)

{
  int iVar1;
  undefined2 uVar2;
  size_t sVar3;
  int local_e8;
  int local_e6;
  undefined2 local_e4 [16];
  byte local_c4 [80];
  char local_74 [80];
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
  int local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc3fb;
  if (*(char *)(g_0e12 + g_8d12 + 0xa50) != '\0') {
    FUN_0000_5dce(*(int *)(g_0e12 + g_8d12 * 2) +
                  (uint)*(byte *)(g_0e12 + g_8d12 + 0xa50),0);
  }
  local_a = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  local_10 = FUN_0000_3d81(local_a,0,4);
  local_12 = FUN_0000_3d81(local_a,4,4);
  local_16 = FUN_0000_3d81(local_a,8,1);
  local_18 = FUN_0000_3d81(local_a,9,1);
  local_1a = FUN_0000_3d81(local_a,0xc,1);
  local_1c = FUN_0000_3d81(local_a,0xd,1);
  local_1e = FUN_0000_3d81(local_a,0xe,1);
  local_24 = FUN_0000_3d81(local_a,0xf,1);
  local_c = *(int *)(g_0e12 + g_8d12 * 2);
  if (local_1c == 0) {
    FUN_0000_0582(local_c,0x9128);
    local_c = local_c + 1;
  }
  FUN_0000_0582(local_c,local_c4);
  local_c = local_c + 1;
  for (local_4 = 0; local_4 < local_10; local_4 = local_4 + 1) {
    local_e4[local_4] = 1;
  }
  local_e4[local_10] = 0xffff;
  g_9126 = 1;
  FUN_0000_599b(0);
  if (local_1c == 1) {
    FUN_0000_0582(local_c,local_74);
    sVar3 = strlen(local_74);
    local_e = (int)sVar3;
    local_8 = FUN_0000_d488(local_c,0,0xa1 - (local_e * 6) / 2,0x9c,local_e,local_e * 6 + 4,0xc,3,
                            local_10,1,0xffff,0,local_e4);
    FUN_0000_0582(local_c + local_8,local_74);
    FUN_0000_d2ff(local_74,g_9052,0xa1 - (local_e * 6) / 2,0x9c,local_e,local_e * 6 + 4,0xc,3
                  ,0x1a);
    FUN_0000_5932(g_905a / 2);
    FUN_0000_599b(0);
    local_14 = (uint)local_c4[local_8 * 2] * 10 + (uint)local_c4[local_8 * 2 + 1] + -0x210;
    if ((0 < local_14) && (local_14 < 0x80)) {
      FUN_0000_3c88(g_830c * 0x10 + -0x72ec,local_14,0);
    }
  }
  else {
    local_20 = 0;
    local_22 = 0;
    for (local_4 = 0; local_4 < local_12; local_4 = local_4 + 1) {
      FUN_0000_0582(local_c,local_74);
      sVar3 = strlen(local_74);
      local_e = (int)sVar3;
      if (local_10 < 7) {
        iVar1 = local_e * 0xc + 0x28;
        local_e8 = (local_10 + -1) / 2;
      }
      else {
        iVar1 = local_e * 0x12 + 0x3e;
        local_e8 = (local_10 + -1) / 3;
      }
      local_e6 = 0xa1 - iVar1 / 2;
      local_e8 = local_e8 + 1;
      local_8 = FUN_0000_d488(local_c,0,local_e6,0x9c,local_e + 3,local_e * 6 + 0x16,0xc,local_e8,
                              local_10,1,0xffff,0,local_e4);
      FUN_0000_0582(local_c + local_8,local_74);
      FUN_0000_d2ff(local_74,g_9052,local_e6,0x9c,local_e + 3,local_e * 6 + 0x16,0xc,local_e8
                    ,0x1a);
      FUN_0000_599b(0);
      if (local_1e == 1) {
        local_e4[local_8] = 0;
      }
      if ((local_18 == 0) && (local_10 + -1 == local_8)) {
        local_4 = local_12;
        if (local_20 == 0) {
          local_22 = 1;
        }
      }
      else {
        if (local_16 != 0) {
          FUN_0000_0827(4);
        }
        local_6 = FUN_0000_3e91(local_c4,local_8 + 0x30U & 0xff);
        if (((local_6 == -1) || ((local_1a == 0 && (local_c4[local_4] - 0x30 != local_8)))) &&
           (local_20 = 1, local_24 == 1)) {
          local_4 = local_12;
        }
      }
    }
    if (local_22 == 0) {
      local_a = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x1e0);
      uVar2 = FUN_0000_3d81(local_a,8,8,local_20);
      uVar2 = FUN_0000_3d81(local_a,0,8,uVar2);
      FUN_0000_c360(uVar2);
    }
  }
  g_9126 = 0;
  g_8d12 = g_8d12 + 1;
  return;
}


// ===== FUN_0000_c872 @ 0000:c872

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c872(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0xc878;
  if (0 < param_1) {
    if (*(char *)(g_0e12 + g_8d12 + 0x960) != '\0') {
      FUN_0000_3c88(g_830c * 0x10 + -0x72ec,
                    *(undefined1 *)(g_0e12 + g_8d12 + 0x960),1,0xc878);
      if (1 < param_1) {
        FUN_0000_3c88(g_830c * 0x10 + 0x5642,
                      *(undefined1 *)(g_0e12 + g_8d12 + 0x960),1,uVar1);
      }
    }
  }
  return;
}


// ===== FUN_0000_c8d6 @ 0000:c8d6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c8d6(int param_1,int param_2)

{
  int iVar1;
  
  if (*(byte *)(param_1 * 0x248 + 0x5e2f) < 3) {
    FUN_0000_0827(*(byte *)(param_1 * 0x248 + 0x5e2c) + 8,0xc8dc);
  }
  iVar1 = param_1 * 0x248;
  *(undefined1 *)(iVar1 + 0x5e2f) = 3;
  *(undefined2 *)(iVar1 + 0x5c0c) = 0;
  *(undefined2 *)(iVar1 + 0x5c10) = 0;
  if (0 < param_2) {
    FUN_0000_1b81(param_1,1);
    if (1 < param_2) {
      FUN_0000_07a5(8);
    }
  }
  return;
}


// ===== FUN_0000_c934 @ 0000:c934

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c934(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  size_t sVar6;
  int lo;
  char local_76 [80];
  int local_26;
  uint local_24;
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
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc93a;
  local_8 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  local_6 = FUN_0000_3d81(local_8,8,4);
  local_c = FUN_0000_3d81(local_8,0,4);
  local_a = FUN_0000_3d81(local_8,4,4);
  local_1a = FUN_0000_3d81(local_8,0xc,1);
  local_26 = 0;
  local_12 = FUN_0000_3d81(local_8,0xf,1);
  if (0 < *(int *)(g_0e12 + g_8d12 * 2)) {
    FUN_0000_5dce(*(undefined2 *)(g_0e12 + g_8d12 * 2),0);
  }
  FUN_0000_599b(1);
  if (local_6 == 4) {
    for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
      FUN_0000_c8d6(local_4,2);
    }
    FUN_0000_5932(g_905a << 1);
    g_830a = 8;
    return;
  }
  if ((local_1a != 0) && (0 < g_8306)) {
    local_12 = 1;
    FUN_0000_0582(0x808,local_76);
    sVar6 = strlen(local_76);
    local_22 = 0xa0 - ((int)sVar6 * 6) / 2;
    FUN_0000_3850(local_22,0xa3);
    FUN_0000_386a(0xb8,0);
    FUN_0000_3895(local_76,0);
    uVar5 = 0xa9;
    sVar6 = strlen(local_76);
    FUN_0000_3921(local_22,0xa3,(int)sVar6 * 6 + local_22,uVar5);
    FUN_0000_27f1(0x11);
    FUN_0000_0827(0x10);
    FUN_0000_270d(0x10);
    g_598e = 0xffff;
    FUN_0000_5932(g_905a);
  }
  bVar1 = *(byte *)(g_0e12 + g_8d12 + 0xa50);
  local_24 = (uint)bVar1;
  if (local_24 != 0) {
    if (((bVar1 < 5) || (local_24 == 8)) || (local_24 == 9)) {
      FUN_0000_0827(local_24);
    }
    else {
      FUN_0000_27f1(local_24);
      FUN_0000_0827(0x10);
      FUN_0000_270d(0x10);
      g_598e = 0xffff;
    }
  }
  local_e = *(int *)(g_0e12 + g_8d12 * 2 + 0x1e0);
  if (local_e == 0xe) {
    local_e = 9;
    local_26 = 1;
  }
  local_16 = 0;
  while (2 < *(byte *)(local_16 * 0x248 + 0x5e2f)) {
    local_16 = local_16 + 1;
  }
  iVar2 = g_69c8;
  if (local_6 == 0xc) {
    iVar2 = local_16 + 1;
  }
  local_18 = g_69c8;
  if (iVar2 < g_69c8) {
    local_18 = iVar2;
  }
  if (((local_6 == 0xc) || (local_26 == 1)) ||
     ((local_e == 0 || ((local_e == 3 || (local_e == 0xd)))))) {
    local_14 = 1;
  }
  else {
    local_14 = 0;
  }
  for (local_4 = local_16; local_4 < local_18; local_4 = local_4 + 1) {
    iVar2 = random(0x36);
    iVar3 = local_4 * 0x248;
    if (((int)((uint)*(byte *)(iVar3 + 0x5d68) - local_a) < iVar2) || (local_14 != 0)) {
      if (local_e == 0xd) {
        local_20 = (uint)*(byte *)(iVar3 + 0x5d77) - local_a;
      }
      else if (local_e == 3) {
        local_20 = (uint)*(byte *)(iVar3 + 0x5d76) - local_a;
      }
      else {
        local_20 = (uint)*(byte *)(iVar3 + local_e + 0x5d9c) + local_a * -3;
      }
      iVar2 = 1;
      if (((local_e != 0) && (local_e != 0xd)) && (local_e != 3)) {
        iVar2 = random(100);
        if (local_20 < iVar2) {
          iVar2 = 1;
        }
        else {
          iVar2 = 0;
        }
      }
      local_1c = local_a;
      local_1e = local_c;
      local_10 = iVar2;
      while ((0 < local_1e && (iVar2 = random(100), iVar2 < local_20))) {
        local_1e = local_1e + -1;
        if ((0 < local_1c) && (iVar2 = random(100), iVar2 < local_20)) {
          local_1c = local_1c + -1;
        }
      }
      if (((local_12 == 0) && (local_10 != 0)) && ((0 < local_1c && (0 < local_1e)))) {
        if ((local_e == 3) && (0 < *(int *)(local_4 * 0x248 + 0x5c10))) {
          iVar2 = *(int *)(local_4 * 0x248 + 0x5c10);
          lo = 1;
          puVar4 = (undefined2 *)FUN_0000_2131(local_1c,local_1e,local_1c);
          iVar3 = FUN_0000_2105(*puVar4,puVar4[1]);
          iVar2 = clamp(*(int *)(local_4 * 0x248 + 0x5c10) - iVar3,lo,iVar2);
          *(int *)(local_4 * 0x248 + 0x5c10) = iVar2;
        }
        FUN_0000_6203(local_4,local_1c,local_1e);
        if (local_e == 3) {
          FUN_0000_5f9b(local_4,10,2);
        }
        if (local_e == 0xd) {
          FUN_0000_5f9b(local_4,0xb,1);
        }
      }
      if (0 < local_6) {
        if (local_6 < 6) {
          FUN_0000_6142(local_4,local_6 + 0x148d,local_e,local_6);
        }
        else {
          iVar2 = local_a;
          if (local_6 == 0xc) {
            iVar2 = 0xff;
          }
          FUN_0000_6313(local_4,local_6 + 0x147c,local_e,local_6 + -6,local_a,10,iVar2);
        }
      }
    }
    if ((local_26 != 0) && (*(char *)(local_4 * 0x248 + 0x5d5c) == '\0')) {
      FUN_0000_5f9b(local_4,0x17,2);
    }
  }
  uVar5 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),0xd,2);
  FUN_0000_c872(uVar5);
  g_8d12 = g_8d12 + 1;
  return;
}


// ===== FUN_0000_cde0 @ 0000:cde0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_cde0(int param_1)

{
  undefined4 uVar1;
  
  FUN_0000_118c(0xcde6);
  FUN_0000_2723(5,5,1);
  FUN_0000_2663(9,7);
  FUN_0000_2663(0xd,0xf);
  uVar1 = FUN_0000_397c(0x48,0x21,0xf7,0x8f,2,0);
  g_9062 = (undefined2)((ulong)uVar1 >> 0x10);
  g_9060 = (undefined2)uVar1;
  if (g_906a != 0) {
    FUN_0000_14a0(g_9068,1);
    uVar1 = CONCAT22(g_9062,g_9060);
    g_906a = 0;
  }
  g_9062 = (undefined2)((ulong)uVar1 >> 0x10);
  g_9060 = (undefined2)uVar1;
  uVar1 = FUN_0000_397c(0x48,0x21,0xf7,0x8f,2,0);
  g_9066 = (undefined2)((ulong)uVar1 >> 0x10);
  g_9064 = (undefined2)uVar1;
  FUN_0000_56c2();
  uVar1 = FUN_0000_396f(0x19,0xa5,0x127,0xc6);
  g_8d10 = (undefined2)((ulong)uVar1 >> 0x10);
  g_8d0e = (undefined2)uVar1;
  uVar1 = FUN_0000_396f(0x41,0x92,0xff,0xa4);
  g_8d0c = (undefined2)((ulong)uVar1 >> 0x10);
  g_8d0a = (undefined2)uVar1;
  FUN_0000_2663(2,1);
  FUN_0000_2663(3,2);
  g_91d4 = 1;
  g_9124 = 5;
  g_911c = 0x8f;
  FUN_0000_3c5e();
  g_9126 = 0;
  if (0 < param_1) {
    FUN_0000_0582(param_1,0x9128);
  }
  return;
}


// ===== FUN_0000_cf01 @ 0000:cf01

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_cf01(void)

{
  FUN_0000_3989(g_9064,g_9066,1,0,52999);
  FUN_0000_3989(g_9060,g_9062,1,0);
  FUN_0000_56c2();
  FUN_0000_1171(0xf);
  FUN_0000_1171(7);
  FUN_0000_270d(5);
  FUN_0000_599b(0);
  FUN_0000_1171(1);
  FUN_0000_1171(2);
  FUN_0000_3996(g_8d0a,g_8d0c,1);
  FUN_0000_3996(g_8d0e,g_8d10,1);
  FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
  return;
}


// ===== FUN_0000_cfa1 @ 0000:cfa1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_cfa1(void)

{
  int iVar1;
  undefined1 local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0xcfa7;
  FUN_0000_cde0(0x138c);
  FUN_0000_599b(1);
  FUN_0000_08f6(g_0e2a,g_0e2c);
  FUN_0000_412b(0x12e,0xa4,0);
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    FUN_0000_282e(3,0);
    FUN_0000_282e(2,1);
    g_844e = g_0112;
    g_844c = FUN_0000_29ab(0,g_0112,0);
  }
  FUN_0000_0582(5000,local_52);
  FUN_0000_5ef9(local_52,g_91d4,0xffff,0xa9);
  if (g_8450 != 0) {
    do {
      iVar1 = FUN_0000_3fca();
    } while (iVar1 != 0);
    FUN_0000_34d0(400);
    FUN_0000_5e4a(g_91d4,g_91d4);
    g_844e = g_0110;
    g_844c = FUN_0000_29ab(1,g_0110,1);
  }
  if ((-1 < g_84a4) && ((g_84a4 != 0 || (g_84a2 != 0)))) {
    FUN_0000_adc7();
  }
  FUN_0000_4138(0x12e,0xa4,0);
  FUN_0000_08f6(0,0);
  if (g_84a0 != -1) {
    g_905e = 0xf;
    FUN_0000_a7d0();
  }
  if (g_8450 != 0) {
    FUN_0000_2962(g_844e,g_844c);
    FUN_0000_294e(1);
    FUN_0000_294e(0);
  }
  FUN_0000_cf01();
  return;
}


// ===== FUN_0000_d0e5 @ 0000:d0e5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d0e5(void)

{
  g_849e = 0xffff;
  FUN_0000_cde0(0x138c,0xd0eb);
  FUN_0000_599b(0);
  if (g_84a0 != -1) {
    g_8450 = FUN_0000_29ed();
    if (g_8450 != 0) {
      FUN_0000_282e(2,1);
      g_844e = g_0110;
      g_844c = FUN_0000_29ab(1,g_0110,1);
    }
    g_905e = 0x15;
    FUN_0000_a7d0();
    if (g_8450 != 0) {
      FUN_0000_2962(g_844e,g_844c);
      FUN_0000_294e(1);
    }
  }
  g_8d12 = g_8d12 + 1;
  FUN_0000_cf01();
  return;
}


// ===== FUN_0000_d166 @ 0000:d166

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d166(void)

{
  undefined2 uVar1;
  
  uVar1 = 0x138e;
  if (g_5b6e == 1) {
    uVar1 = 0x138f;
  }
  FUN_0000_cde0(uVar1,0xd16c);
  FUN_0000_599b(0);
  FUN_0000_3921(0x37,0x92,0x109,0xc6);
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    FUN_0000_282e(2,1);
    g_844e = g_0110;
    g_844c = FUN_0000_29ab(1,g_0110,1);
  }
  FUN_0000_c198(g_84a0);
  FUN_0000_599b(1);
  if (g_8450 != 0) {
    FUN_0000_2962(g_844e,g_844c);
    FUN_0000_294e(1);
  }
  FUN_0000_cf01();
  return;
}


// ===== FUN_0000_d1fd @ 0000:d1fd

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d1fd(void)

{
  FUN_0000_cde0(0x7f6,0xd203);
  FUN_0000_599b(0);
  FUN_0000_c3f5();
  FUN_0000_599b(1);
  FUN_0000_cf01();
  return;
}


// ===== FUN_0000_d222 @ 0000:d222

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d222(void)

{
  FUN_0000_cde0(0,0xd228);
  FUN_0000_599b(0);
  FUN_0000_c934();
  FUN_0000_599b(1);
  FUN_0000_cf01();
  return;
}


// ===== FUN_0000_d247 @ 0000:d247

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_d247(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  size_t sVar2;
  char local_2c [11];
  undefined1 auStack_21 [29];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xd24d;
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


// ===== FUN_0000_d2f0 @ 0000:d2f0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d2f0(void)

{
  FUN_0000_34d0(10,0xd2f6);
  return;
}


// ===== FUN_0000_d2ff @ 0000:d2ff

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_d2ff(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8,undefined2 param_9)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0xd305;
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


// ===== FUN_0000_d40d @ 0000:d40d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d40d(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_3 + 1,param_2 + -1,param_5,0xd413);
  FUN_0000_3948(param_3 + 1,param_2 + -1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_4 + 1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_1 + -1,param_4 + 1,param_5);
  return;
}


// ===== FUN_0000_d488 @ 0000:d488

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_d488(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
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
  
  uStack_2 = 0xd48e;
  local_8 = (((param_9 + -1) / param_8 + 1) * param_6 + param_3) - (param_6 + param_5 * -6);
  local_a = (param_7 * param_8 + param_4) - (param_7 + -9);
  if (param_2 == 0) {
    local_1aa = FUN_0000_12ca(param_3 + -1,param_4 + -1,local_8 + 1,local_a + 1,0x90fa);
  }
  else {
    local_1aa = FUN_0000_12ca(param_3 + -6,param_4 + -0x15,local_8 + 6,local_a + 6,0x90f4);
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
      FUN_0000_d40d(param_3 + local_c,param_4 + local_e,param_5 * 6 + param_3 + local_c,
                    param_4 + local_e + 8,0x16);
      FUN_0000_3921(param_3 + -1,param_4 + -1,local_8 + 1,local_a + 1);
      FUN_0000_d40d(param_3 + local_c,param_4 + local_e,param_5 * 6 + param_3 + local_c,
                    param_4 + local_e + 8,0);
      while (iVar3 = FUN_0000_3a97(1), iVar3 == 0) {
        FUN_0000_58b2();
      }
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
      if (g_5b3e == 0) {
        FUN_0000_58b2();
      }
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


// ===== FUN_0000_d985 @ 0000:d985

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d985(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_e;
  undefined1 local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xd98b;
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


// ===== FUN_0000_da04 @ 0000:da04

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_da04(int param_1)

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


// ===== FUN_0000_da5f @ 0000:da5f

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_da5f(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0xda65;
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(byte *)(iVar3 * 6 + 0x620) == param_2) {
      iVar1 = FUN_0000_3cbb(param_1 * 0x248 + 0x5e12,iVar3,iVar2,iVar3,uVar4);
      if (iVar1 != 0) {
        FUN_0000_0582(iVar3 + 4000,iVar2 * 0x14 + 0xe38);
        *(int *)(iVar2 * 2 + -0x6996) = iVar3;
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x66);
  return iVar2;
}


// ===== FUN_0000_dad0 @ 0000:dad0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dad0(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0xdad6;
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(1,0x32,0x73,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_db0e @ 0000:db0e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_db0e(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  
  uVar1 = 0xdb14;
  FUN_0000_3850(param_3 * 10 + param_1 + -1,param_2,0xdb14);
  FUN_0000_3877((param_4 != 0) + '\x10',7);
  FUN_0000_3850(param_3 * 10 + param_1,param_2,uVar1);
  FUN_0000_386a(0,0);
  FUN_0000_3877(param_3 + 1U & 0xff,2);
  if ((param_3 == 0) && (param_4 == 0)) {
    FUN_0000_3948(param_1 + -1,param_2,param_1 + -1,param_2 + 8,0xc2);
  }
  return;
}


// ===== FUN_0000_db9a @ 0000:db9a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_db9a(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_0ddf(param_1,param_2,param_1 + 0x14,param_2 + 6,0xdba0);
  FUN_0000_3948(param_1,param_2,param_1 + 0x14,param_2 + 6,*(undefined2 *)(param_3 * 4 + 8));
  FUN_0000_3850(param_1 + 2,param_2 + 1);
  if ((param_4 < 1) || (param_5 < param_4)) {
    FUN_0000_386a(0,0);
    FUN_0000_3895(0x9100,0);
  }
  else {
    FUN_0000_386a(1,0);
    FUN_0000_032e(param_4,3,0);
  }
  return;
}


// ===== FUN_0000_dc3b @ 0000:dc3b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dc3b(int param_1)

{
  size_t sVar1;
  undefined2 uVar2;
  char local_e [10];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xdc41;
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


// ===== FUN_0000_dcd4 @ 0000:dcd4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dcd4(undefined2 param_1,undefined2 param_2)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_9124 >> 0xf <= g_9094) &&
     (((int)g_9124 >> 0xf != g_9094 || (g_9124 <= g_9092)))) {
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_dad0(0xdcda);
    FUN_0000_dc3b(param_1);
    FUN_0000_da04(param_2);
    FUN_0000_d985(0x32,0x73,1);
    FUN_0000_3921(0x32,0x73,0x93,0xc5);
  }
  return;
}


// ===== FUN_0000_dd65 @ 0000:dd65

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_dd65(int param_1,int param_2,int param_3,int param_4)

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
  
  uStack_2 = 0xdd6b;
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
  uVar1 = FUN_0000_12ca(0x31,0x72,0x10e,0xc6,0x9104);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c);
  FUN_0000_0ce1(0x95,local_8,local_a,local_c);
  FUN_0000_dad0();
  FUN_0000_dc3b(param_1);
  FUN_0000_d985(0x32,0x73,1);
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
    FUN_0000_db0e(local_e + 0xc,local_8 + 0x14,local_4,local_4 == 0);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_44 = 0;
  FUN_0000_db9a(local_e + 0x5e,local_8 + 0x15,0,0,0);
  local_46 = FUN_0000_da5f(param_1,0);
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
  g_9124 = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_1e = 1;
  do {
    FUN_0000_dcd4(param_1,local_44);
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
              local_3e = *(int *)(local_24 * 2 + -0x6996);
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
              FUN_0000_db9a(local_e + 0x5e,local_8 + 0x15,local_44,
                            (uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1),iVar3);
              FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
              FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
            }
          }
          else {
            local_44 = local_1c + -0xc;
            local_3e = -1;
            local_46 = FUN_0000_da5f(param_1,local_44);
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
            FUN_0000_db9a(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
            FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
            FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
          }
        }
        else {
          FUN_0000_db0e(local_e + 0xc,local_8 + 0x14,local_40,0);
          iVar3 = local_1c;
          local_40 = local_1c + -5;
          FUN_0000_db0e(local_e + 0xc,local_8 + 0x14,local_40,1);
          if (local_3e < 0) {
            FUN_0000_db9a(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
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
            FUN_0000_db9a(local_e + 0x5e,local_8 + 0x15,local_44,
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


// ===== ovl_entry @ 0000:ea0c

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
  
  g_910e = &param_2;
  puVar3 = (undefined2 *)&g_9114;
  g_910a = unaff_SI;
  g_910c = unaff_DI;
  g_9110 = unaff_BP;
  g_9112 = in_stack_00000000;
  for (iVar2 = 0x2d3; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xea35;
  ovl_main();
  *(int *)(g_910e + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000ea46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_9112)();
  return;
}


