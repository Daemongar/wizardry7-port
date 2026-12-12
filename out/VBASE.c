// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  if (g_830a == 7) {
    FUN_0000_b79d(0x505b);
  }
  if (g_830a == 4) {
    FUN_0000_ba56();
  }
  if (g_830a == 0x18) {
    FUN_0000_b904();
  }
  return 0;
}


// ===== FUN_0000_507d @ 0000:507d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_507d(undefined2 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5083;
  FUN_0000_3f5b(0);
  uVar1 = FUN_0000_21a8((char *)s_PCFILE_DBS_1000_8ff8,0,2);
  uVar1 = FUN_0000_4950(uVar1);
  uVar2 = param_2 * g_906e;
  FUN_0000_4e04(uVar1,uVar2 + g_9072,
                ((int)uVar2 >> 0xf) + g_9074 + (uint)CARRY2(uVar2,g_9072),0,uVar1,
                uVar3);
  if (param_3 == 0) {
    FUN_0000_4db6(uVar1,param_1,g_906e);
  }
  else if (param_3 == 1) {
    FUN_0000_4dbd(uVar1,param_1,g_906e);
  }
  FUN_0000_4dec(uVar1);
  return;
}


// ===== FUN_0000_50fc @ 0000:50fc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_50fc(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             undefined2 param_7)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0x5102;
  uVar2 = FUN_0000_396f(param_3 + 7,param_2 * param_6 + param_4 + 6,param_5 * 6 + param_3 + 9,
                        param_2 * param_6 + param_4 + 0x10);
  FUN_0000_0d2a(param_3 + 8,param_2 * param_6 + param_4 + 7,param_5 * 6 + param_3 + 8,
                param_2 * param_6 + param_4 + 0xf,0,uVar2,uVar4);
  FUN_0000_386a(param_7,0xc0);
  iVar1 = param_2 * param_6 + param_4 + 9;
  sVar3 = strlen(param_1);
  FUN_0000_3850(((param_5 - (int)sVar3) * 6) / 2 + param_3 + 9,iVar1);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(param_3 + 7,param_2 * param_6 + param_4 + 6,param_5 * 6 + param_3 + 9,
                param_2 * param_6 + param_4 + 0x10);
  FUN_0000_3996(uVar2,1);
  return;
}


// ===== FUN_0000_5206 @ 0000:5206

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5206(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_3 + 1,param_2 + -1,param_5,0x520c);
  FUN_0000_3948(param_3 + 1,param_2 + -1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_4 + 1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_1 + -1,param_4 + 1,param_5);
  return;
}


// ===== FUN_0000_5281 @ 0000:5281

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_5281(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             undefined2 param_7,int param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  size_t sVar5;
  char local_154 [300];
  int aiStack_28 [15];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5287;
  iVar2 = param_4 * 6 + param_2;
  local_8 = iVar2 + 0x10;
  iVar3 = param_5 * param_6 + param_3;
  local_a = iVar3 + 0x10;
  uVar4 = FUN_0000_12ca(param_2 + -1,param_3 + -1,iVar2 + 0x11,iVar3 + 0x11,0x90a3);
  local_4 = 0;
  local_6 = 0;
  while (*(int *)(param_8 + local_6 * 2) != -1) {
    if (*(int *)(param_8 + local_6 * 2) == 1) {
      FUN_0000_0582(param_1 + local_6,local_154 + local_4 * 0x14);
      FUN_0000_0d2a(param_2 + 8,local_4 * param_5 + param_3 + 7,param_4 * 6 + param_2 + 8,
                    local_4 * param_5 + param_3 + 0xf,0);
      FUN_0000_386a(param_7,0xc0);
      iVar2 = local_4 * param_5 + param_3 + 9;
      sVar5 = strlen(local_154 + local_4 * 0x14);
      FUN_0000_3850(((param_4 - (int)sVar5) * 6) / 2 + param_2 + 9,iVar2);
      FUN_0000_3895(local_154 + local_4 * 0x14,0);
      FUN_0000_0aed(local_4,param_2 + 8,local_4 * param_5 + param_3 + 7,param_4 * 6 + param_2 + 8,
                    local_4 * param_5 + param_3 + 0xf,0,0);
      aiStack_28[local_4] = local_6;
      local_4 = local_4 + 1;
    }
    local_6 = local_6 + 1;
  }
  FUN_0000_0aed(local_4,0xffff,0,0,0,0,0);
  FUN_0000_3921(param_2 + -1,param_3 + -1,local_8 + 1,local_a + 1);
  if (g_0e32 == 0) {
    local_6 = 0;
    do {
      FUN_0000_5206(param_2 + 8,local_6 * param_5 + param_3 + 7,param_4 * 6 + param_2 + 8,
                    local_6 * param_5 + param_3 + 0xf,0x16);
      FUN_0000_3921(param_2 + -1,param_3 + -1,local_8 + 1,local_a + 1);
      FUN_0000_5206(param_2 + 8,local_6 * param_5 + param_3 + 7,param_4 * 6 + param_2 + 8,
                    local_6 * param_5 + param_3 + 0xf,0);
      do {
        iVar2 = FUN_0000_3a97(1);
      } while (iVar2 == 0);
      cVar1 = FUN_0000_3b79(1);
      if (cVar1 == '\t') {
        local_6 = (local_6 + local_4 + -1) % local_4;
      }
      else if (cVar1 == '\v') {
        local_6 = (local_6 + 1) % local_4;
      }
    } while (cVar1 != '\r');
    local_6 = local_6 + 1;
    FUN_0000_3921(param_2 + -1,param_3 + -1,local_8 + 1,local_a + 1);
  }
  else {
    do {
      local_6 = FUN_0000_0954(0x59fe);
    } while (g_5b3e == 0);
  }
  local_6 = local_6 + -1;
  FUN_0000_0ea6(param_2 + 8,local_6 * param_5 + param_3 + 7,param_4,1,1);
  FUN_0000_0ea6(param_2 + 8,local_6 * param_5 + param_3 + 7,param_4,1,0);
  FUN_0000_14a0(uVar4,1);
  g_9052 = local_6;
  return aiStack_28[local_6];
}


// ===== FUN_0000_55a0 @ 0000:55a0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_55a0(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined1 local_18 [20];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x55a6;
  FUN_0000_43ab(local_18,(char *)s_PORTDATA_VGA_1000_9009);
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


// ===== FUN_0000_55fd @ 0000:55fd

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_55fd(int param_1)

{
  bool bVar1;
  int local_6;
  int local_4;
  
  local_4 = 0;
  while( true ) {
    bVar1 = false;
    for (local_6 = 0; local_6 < param_1; local_6 = local_6 + 1) {
      if (((undefined2 *)&g_69bc)[local_6] == local_4) {
        bVar1 = true;
      }
    }
    if (!bVar1) break;
    local_4 = local_4 + 1;
    if (5 < local_4) {
      return 0;
    }
  }
  return local_4;
}


// ===== FUN_0000_564d @ 0000:564d

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_564d(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  
  uStack_2 = 0x5653;
  g_904e = 0xffff;
  local_6 = 0x37;
  local_8 = 0x8f;
  local_a = 0x108;
  local_c = 0xc5;
  local_14 = 0x16;
  local_24 = 7;
  if (param_5 < 7) {
    local_24 = param_5;
  }
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90b6);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c,uVar1);
  FUN_0000_0582(param_1,local_38);
  FUN_0000_1108(local_6 + 8,local_8 + 7,0xc,1,param_2,local_38);
  FUN_0000_0582(param_1 + 1,local_38);
  FUN_0000_1108(local_6 + 8,local_8 + 0x17,0xc,1,param_3,local_38);
  FUN_0000_0582(param_1 + 2,local_38);
  FUN_0000_1108(local_6 + 8,local_8 + 0x27,0xc,1,param_4,local_38);
  local_18 = 0;
  local_22 = -1;
  FUN_0000_0fde(local_6 + 0x5d,local_8 + 6,0xf,7,0,0xffff,local_24);
  local_12 = 0;
  FUN_0000_101f(local_6 + 0xc1,local_8 + 6,8,7,0);
  FUN_0000_0aed(0,local_6 + 0xc1,local_8 + local_12 + 0xe,local_6 + 0xc9,local_8 + local_12 + 0x12,0
                ,0);
  FUN_0000_0aed(1,local_6 + 0xc1,local_8 + 6,local_6 + 0xc9,local_8 + 0xc,9,0);
  FUN_0000_0aed(2,local_6 + 0xc1,local_8 + 0x2a,local_6 + 0xc9,local_8 + 0x30,0xb,0);
  FUN_0000_0aed(3,local_6 + 8,local_8 + 7,local_6 + 0x50,local_8 + 0xf,0,0);
  FUN_0000_0aed(4,local_6 + 8,local_8 + 0x17,local_6 + 0x50,local_8 + 0x1f,0xd,0);
  FUN_0000_0aed(5,local_6 + 8,local_8 + 0x27,local_6 + 0x50,local_8 + 0x2f,0x1b,0);
  local_20 = 7;
  if (param_5 < 7) {
    local_20 = param_5;
  }
  for (local_4 = 0; local_4 < local_20; local_4 = local_4 + 1) {
    FUN_0000_0aed(local_4 + 6,local_6 + 0x5d,local_4 * 6 + local_8 + 6,local_6 + 0xb9,
                  local_4 * 6 + local_8 + 0xc,0,0);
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
          if (7 < param_5) {
            local_18 = (local_12 * 100) / ((local_14 * 100 + 100) / (param_5 + -6));
          }
          FUN_0000_0fde(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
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
          if (local_18 < param_5 + -7) {
            local_18 = local_18 + 1;
          }
        }
        if (7 < param_5) {
          local_12 = clamp((((local_14 * 100 + 100) / (param_5 + -7)) * local_18) / 100,0,local_14);
        }
        FUN_0000_0fde(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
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
        FUN_0000_0fde(local_6 + 0x5d,local_8 + 6,0xf,7,local_18,local_22,local_24);
        FUN_0000_3921(local_6 + 0x5d,local_8 + 6,local_6 + 0xb9,local_8 + 0x30);
      }
    }
  } while (local_1c != 0);
  FUN_0000_14a0(uVar1,1);
  g_904e = local_22;
  return g_9050;
}


// ===== FUN_0000_5d86 @ 0000:5d86

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5d86(char *param_1,int param_2,int param_3,int param_4,undefined2 param_5,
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


// ===== FUN_0000_5f3e @ 0000:5f3e

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_5f3e(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char local_26 [20];
  int local_12;
  int local_10;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5f44;
  g_904e = 0xffff;
  iVar4 = -1;
  local_4 = 0x37;
  local_6 = 0x8f;
  local_8 = 0x108;
  local_a = 0xc5;
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90bc);
  FUN_0000_0ce1(local_4,local_6,local_8,local_a,iVar4,uVar1);
  FUN_0000_0582(param_1,local_26);
  FUN_0000_1108(local_4 + 8,local_6 + 7,0xc,1,param_2,local_26);
  FUN_0000_0582(param_1 + 1,local_26);
  FUN_0000_1108(local_4 + 8,local_6 + 0x17,0xc,1,param_3,local_26);
  FUN_0000_0582(param_1 + 2,local_26);
  FUN_0000_1108(local_4 + 8,local_6 + 0x27,0xc,1,param_4,local_26);
  FUN_0000_0582(0x5aa,local_26);
  FUN_0000_386a(0x9b,0xc2);
  iVar2 = local_6 + 6;
  sVar3 = strlen(local_26);
  FUN_0000_3850(((0x11 - (int)sVar3) * 6 + 2) / 2 + local_4 + 0x5d,iVar2);
  FUN_0000_3895(local_26,0);
  FUN_0000_43ab(0xe38,param_5);
  FUN_0000_0fde(local_4 + 0x5d,local_6 + 0xf,0x11,1,0,0xffff,1);
  FUN_0000_0aed(0,local_4 + 0x5d,local_6 + 0xf,local_4 + 0xc5,local_6 + 0x15,0x44,0);
  FUN_0000_0582(0x5ab,local_26);
  FUN_0000_386a(0x9b,0xc2);
  iVar2 = local_6 + 0x1e;
  sVar3 = strlen(local_26);
  FUN_0000_3850(((0x11 - (int)sVar3) * 6 + 2) / 2 + local_4 + 0x5d,iVar2);
  FUN_0000_3895(local_26,0);
  FUN_0000_43ab(0xe4c,param_6);
  FUN_0000_0fde(local_4 + 0x5d,local_6 + 0x27,0x11,1,1,0xffff,1);
  FUN_0000_0aed(1,local_4 + 0x5d,local_6 + 0x27,local_4 + 0xc5,local_6 + 0x2d,0x46,0);
  FUN_0000_0aed(2,local_4 + 8,local_6 + 7,local_4 + 0x50,local_6 + 0xf,0,0);
  FUN_0000_0aed(3,local_4 + 8,local_6 + 0x17,local_4 + 0x50,local_6 + 0x1f,0xd,0);
  FUN_0000_0aed(4,local_4 + 8,local_6 + 0x27,local_4 + 0x50,local_6 + 0x2f,0x1b,0);
  FUN_0000_0aed(5,0xffff,0,0,0,0,0);
  FUN_0000_3921(local_4 + -1,local_6 + -1,local_8 + 1,local_a + 1);
  local_12 = 1;
  do {
    iVar2 = FUN_0000_0954(0x59fe);
    local_10 = iVar2 + -1;
    if (g_59fc != 0) {
      iVar4 = iVar4 + 1;
      if (1 < iVar4) {
        iVar4 = 0;
      }
      g_5b3e = 1;
      local_10 = iVar4;
    }
    if (g_5b3e == 1) {
      switch(local_10) {
      case 0:
        FUN_0000_3c5e();
        FUN_0000_0fde(local_4 + 0x5d,local_6 + 0xf,0x11,1,0,0,1);
        FUN_0000_3921(local_4 + 0x5d,local_6 + 0xf,local_4 + 0xc5,local_6 + 0x16);
        FUN_0000_5d86(0xe38,local_4 + 0x5f,local_6 + 0x10,0x10,0,1,0);
        FUN_0000_43ab(param_5,0xe38);
        FUN_0000_0fde(local_4 + 0x5d,local_6 + 0xf,0x11,1,0,0xffff,1);
        FUN_0000_3921(local_4 + 0x5d,local_6 + 0xf,local_4 + 0xc5,local_6 + 0x16);
        break;
      case 1:
        FUN_0000_3c5e();
        FUN_0000_0fde(local_4 + 0x5d,local_6 + 0x27,0x11,1,1,1,1);
        FUN_0000_3921(local_4 + 0x5d,local_6 + 0x27,local_4 + 0xc5,local_6 + 0x2e);
        FUN_0000_5d86(0xe4c,local_4 + 0x5f,local_6 + 0x28,0x10,0,1,0);
        FUN_0000_43ab(param_6,0xe4c);
        FUN_0000_0fde(local_4 + 0x5d,local_6 + 0x27,0x11,1,1,0xffff,1);
        FUN_0000_3921(local_4 + 0x5d,local_6 + 0x27,local_4 + 0xc5,local_6 + 0x2e);
        break;
      case 2:
        if (param_2 != 0) {
          FUN_0000_0ea6(local_4 + 8,local_6 + 7,0xc,1,1);
          FUN_0000_0ea6(local_4 + 8,local_6 + 7,0xc,1,0);
          g_9050 = 0;
          local_12 = 0;
        }
        break;
      case 3:
        if (param_3 != 0) {
          FUN_0000_0ea6(local_4 + 8,local_6 + 0x17,0xc,1,1);
          FUN_0000_0ea6(local_4 + 8,local_6 + 0x17,0xc,1,0);
          g_9050 = 1;
          local_12 = 0;
        }
        break;
      case 4:
        if (param_4 != 0) {
          FUN_0000_0ea6(local_4 + 8,local_6 + 0x27,0xc,1,1);
          FUN_0000_0ea6(local_4 + 8,local_6 + 0x27,0xc,1,0);
          g_9050 = 2;
          local_12 = 0;
        }
      }
    }
  } while (local_12 != 0);
  FUN_0000_14a0(uVar1,1);
  g_904e = 0xffff;
  return g_9050;
}


// ===== FUN_0000_6554 @ 0000:6554

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6554(undefined2 param_1)

{
  FUN_0000_3921(0,0,0x13f,199,0x655a);
  FUN_0000_50fc(param_1,3,0x61,0x24,0x12,0xd,0x1a);
  FUN_0000_3c5e();
  FUN_0000_0827(0);
  FUN_0000_07a5(0x28);
  FUN_0000_3921(0,0,0x13f,199);
  return;
}


// ===== FUN_0000_65b5 @ 0000:65b5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_65b5(undefined2 param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5)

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
  
  uStack_2 = 0x65bb;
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


// ===== FUN_0000_66ca @ 0000:66ca

/* WARNING: Function: __enter replaced with injection: enter_helper */

int FUN_0000_66ca(int param_1)

{
  if ((((((((param_1 == 0x1c) || (param_1 == 0x26)) || (param_1 == 0x36)) ||
         ((param_1 == 0x38 || (param_1 == 0x39)))) || (param_1 == 0x3d)) ||
       (((param_1 == 0x42 || (param_1 == 0x43)) ||
        ((param_1 == 0x46 || (((param_1 == 0x47 || (param_1 == 0x48)) || (param_1 == 0x49)))))))) ||
      (((param_1 == 0x4a || (param_1 == 0x4e)) ||
       ((param_1 == 0x4f ||
        (((param_1 == 0x52 || (param_1 == 0x54)) ||
         ((param_1 == 0x5a || (((param_1 == 0x5c || (param_1 == 0x62)) || (param_1 == 100)))))))))))
      ) || (((param_1 == 0x65 || (param_1 == 0x75)) ||
            ((param_1 == 0x76 ||
             (((((param_1 == 0x77 || (param_1 == 0x97)) ||
                ((param_1 == 0xae ||
                 ((((param_1 == 0xb2 || (param_1 == 0xb5)) || (param_1 == 0xbd)) ||
                  ((param_1 == 0xc2 || (param_1 == 0xc5)))))))) ||
               ((param_1 == 0xca || ((param_1 == 0xcb || (param_1 == 0xd2)))))) ||
              ((param_1 == 0xd3 || (param_1 == 0x14b)))))))))) {
    return 0;
  }
  if ((0x3b < param_1) && (param_1 < 0x78)) {
    return -param_1;
  }
  if ((0xb7 < param_1) && (param_1 < 0xe3)) {
    return -param_1;
  }
  if (param_1 < 0xe3) {
    return param_1;
  }
  if (param_1 == 0x145) {
    return 0x13a;
  }
  if (param_1 == 0x146) {
    return 0x14b;
  }
  if ((0x13b < param_1) && (param_1 < 0x14d)) {
    return param_1;
  }
  if (param_1 == 0x1ab) {
    return -0x52;
  }
  if (param_1 == 0x1d8) {
    return 0xf5;
  }
  if (param_1 == 0x1d9) {
    return 0xf4;
  }
  if ((((((((param_1 != 0xea) && (param_1 != 0xec)) && (param_1 != 0xf1)) &&
         (((param_1 != 0xf5 && (param_1 != 0xfc)) &&
          ((param_1 != 0xfd && ((param_1 != 0x104 && (param_1 != 0x105)))))))) && (param_1 != 0x106)
        ) && (((param_1 != 0x107 && (param_1 != 0x116)) && (param_1 != 0x11c)))) &&
      (((param_1 != 0x12d && (param_1 != 0x131)) &&
       (((param_1 != 0x132 && ((param_1 != 0x133 && (param_1 != 0x134)))) && (param_1 != 0x135))))))
     && (param_1 != 0x139)) {
    return 0;
  }
  if ((param_1 < 0xe3) || (0xfd < param_1)) {
    return param_1;
  }
  return -param_1;
}


// ===== FUN_0000_6867 @ 0000:6867

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6867(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  switch(param_1) {
  case 5:
    uVar1 = 0xc;
    if (param_2 == 0) {
      uVar1 = 0xd;
    }
    return uVar1;
  case 6:
    return 0x1a;
  case 7:
    return 0x18;
  case 8:
    uVar1 = 8;
    if (param_2 == 0) {
      uVar1 = 3;
    }
    return uVar1;
  case 9:
    uVar1 = 7;
    if (param_2 == 0) {
      uVar1 = 5;
    }
    return uVar1;
  case 10:
    return 0x16;
  }
  if (param_3 == 0xd) {
    return 0x12;
  }
  if (param_1 == 1) {
    switch(param_3) {
    case 0:
    case 8:
    case 10:
      uVar1 = 10;
      if (param_2 == 0) {
        uVar1 = 0x20;
      }
      return uVar1;
    case 1:
    case 2:
    case 5:
    case 7:
      uVar1 = 0x1f;
      if (param_2 == 0) {
        uVar1 = 0x1c;
      }
      return uVar1;
    case 3:
    case 4:
    case 6:
      return 1;
    case 9:
    case 0xc:
      uVar1 = 0xf;
      if (param_2 == 0) {
        uVar1 = 0x1c;
      }
      return uVar1;
    case 0xb:
      uVar1 = 0x1b;
      if (param_2 == 0) {
        uVar1 = 6;
      }
      return uVar1;
    }
  }
  if (((param_1 == 2) || (param_1 == 4)) || (param_1 == 3)) {
    switch(param_3) {
    case 0:
    case 8:
    case 10:
      uVar1 = 0x1d;
      if (param_2 == 0) {
        uVar1 = 4;
      }
      return uVar1;
    case 1:
    case 2:
    case 5:
    case 7:
    case 9:
      uVar1 = 0x11;
      if (param_2 == 0) {
        uVar1 = 0xb;
      }
      return uVar1;
    case 3:
    case 4:
    case 0xc:
      uVar1 = 0x1d;
      if (param_2 == 0) {
        uVar1 = 0x10;
      }
      return uVar1;
    case 6:
      uVar1 = 0xe;
      if (param_2 == 0) {
        uVar1 = 0x10;
      }
      return uVar1;
    case 0xb:
      uVar1 = 0x1b;
      if (param_2 == 0) {
        uVar1 = 6;
      }
      return uVar1;
    }
  }
  switch(param_3) {
  default:
    uVar1 = 0x13;
    if (param_2 == 0) {
      uVar1 = 0x17;
    }
    break;
  case 1:
  case 5:
    uVar1 = 0;
    if (param_2 == 0) {
      uVar1 = 2;
    }
    return uVar1;
  case 2:
  case 7:
    uVar1 = 0;
    if (param_2 == 0) {
      uVar1 = 0x1e;
    }
    return uVar1;
  case 3:
  case 6:
    uVar1 = 0xe;
    if (param_2 == 0) {
      uVar1 = 0x15;
    }
    return uVar1;
  case 4:
    uVar1 = 0x13;
    if (param_2 == 0) {
      uVar1 = 9;
    }
    return uVar1;
  case 8:
  case 10:
    uVar1 = 10;
    if (param_2 == 0) {
      uVar1 = 0x14;
    }
    return uVar1;
  case 9:
    uVar1 = 0xf;
    if (param_2 == 0) {
      uVar1 = 0x19;
    }
    return uVar1;
  case 0xb:
    uVar1 = 0x1b;
    if (param_2 == 0) {
      uVar1 = 6;
    }
    return uVar1;
  case 0xc:
    uVar1 = 0xf;
    if (param_2 == 0) {
      uVar1 = 0x1e;
    }
    return uVar1;
  }
  return uVar1;
}


// ===== FUN_0000_6a59 @ 0000:6a59

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6a59(undefined2 param_1)

{
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    return 1;
  case 2:
    return 3;
  case 3:
    return 4;
  case 4:
    return 6;
  case 5:
    return 7;
  case 6:
    return 8;
  case 7:
    return 9;
  case 8:
    return 10;
  case 9:
    return 0xb;
  case 10:
    return 0xc;
  case 0xb:
    return 0xd;
  case 0xc:
    return 0xe;
  case 0xd:
    return 0xf;
  case 0xe:
    return 0x10;
  case 0xf:
    return 0x11;
  case 0x10:
    return 0x12;
  case 0x11:
    return 0x14;
  case 0x12:
    return 0x15;
  case 0x13:
    return 0x17;
  case 0x14:
    return 0x1a;
  case 0x15:
    return 0x1b;
  case 0x16:
    return 0x1d;
  case 0x17:
    return 0x1e;
  case 0x18:
    return 0x1f;
  case 0x19:
    return 0x20;
  case 0x1a:
    return 0x21;
  case 0x1b:
    return 0x22;
  case 0x1c:
    return 0x23;
  case 0x1d:
    return 0x24;
  case 0x1e:
    return 0x25;
  case 0x1f:
    return 0x26;
  case 0x20:
    return 0x27;
  case 0x21:
    return 0x28;
  case 0x22:
    return 0x29;
  case 0x23:
    return 0x2b;
  case 0x24:
    return 0x2c;
  case 0x25:
    return 0x2d;
  case 0x26:
    return 0x2e;
  case 0x27:
    return 0x2f;
  case 0x28:
    return 0x30;
  case 0x29:
    return 0x31;
  case 0x2a:
    return 0x32;
  case 0x2b:
    return 0x34;
  case 0x2c:
    return 0x35;
  case 0x2d:
    return 0x37;
  case 0x2e:
    return 0x38;
  case 0x2f:
    return 0x39;
  case 0x30:
    return 0x3a;
  case 0x31:
    return 0x3b;
  case 0x32:
    return 0x3c;
  case 0x33:
    return 0x3d;
  case 0x34:
    return 0x3e;
  case 0x35:
    return 0x3f;
  case 0x36:
    return 0x40;
  case 0x37:
    return 0x43;
  case 0x38:
    return 0x44;
  case 0x39:
    return 0x45;
  case 0x3a:
    return 0x46;
  case 0x3b:
    return 0x47;
  case 0x3c:
    return 0x48;
  case 0x3d:
    return 0x4a;
  case 0x3e:
    return 0x4b;
  case 0x3f:
    return 0x4c;
  case 0x40:
    return 0x4e;
  case 0x41:
    return 0x4f;
  case 0x42:
    return 0x50;
  case 0x43:
    return 0x51;
  case 0x44:
    return 0x52;
  case 0x45:
    return 0x53;
  case 0x46:
    return 0x54;
  case 0x47:
    return 0x55;
  case 0x48:
    return 0x56;
  case 0x49:
    return 0x57;
  case 0x4a:
    return 0x59;
  case 0x4b:
    return 0x5a;
  case 0x4c:
    return 0x5d;
  case 0x4d:
    return 0x5e;
  case 0x4e:
    return 0x5f;
  default:
    return 0xffff;
  }
}


// ===== FUN_0000_6c50 @ 0000:6c50

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_6c50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined1 uVar1;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  param_1 = param_1 * 0x248;
  *(undefined1 *)(param_1 + 0x5d54) = (char)param_2;
  uVar1 = (undefined1)param_3;
  if (param_3 < 1) {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x5d55) = uVar1;
  uVar1 = (undefined1)param_4;
  if (param_4 < 1) {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x5d56) = uVar1;
  uVar1 = (undefined1)param_5;
  if (param_5 < 1) {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x5d57) = uVar1;
  uVar1 = (undefined1)param_6;
  if (param_6 < 1) {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x5d58) = uVar1;
  uVar1 = (undefined1)param_7;
  if (param_7 < 1) {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x5d59) = uVar1;
  return;
}


// ===== FUN_0000_6cc7 @ 0000:6cc7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6cc7(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = param_1 * 0x248;
  uVar2 = ((uint)(byte)((undefined1 *)&g_5d67)[iVar1] + (uint)*(byte *)(iVar1 + 0x5d66) * 2)
          / 3;
  uVar3 = (uint)(0xd < uVar2);
  if (0x10 < uVar2) {
    uVar3 = uVar3 + 1;
  }
  if (((undefined1 *)&g_5e2b)[iVar1] == '\x05') {
    uVar3 = uVar3 + 1;
  }
  if (((undefined1 *)&g_5e2b)[iVar1] == '\x06') {
    uVar3 = uVar3 - 1;
  }
  switch(((undefined1 *)&g_5e2d)[iVar1]) {
  case 0:
  case 3:
    iVar1 = uVar3 + 1;
    FUN_0000_6c50(param_1,iVar1,iVar1,iVar1,iVar1,iVar1,iVar1,uVar3,uVar2,0x6ccd);
    break;
  case 1:
    *(undefined1 *)(param_1 * 0x248 + 0x5d50) = 2;
    iVar1 = uVar3 + 2;
    FUN_0000_6c50(param_1,uVar3 + 3,uVar3 + 3,iVar1,iVar1,iVar1,uVar3 + 3,uVar3,uVar2,0x6ccd);
    break;
  case 2:
    *(undefined1 *)(param_1 * 0x248 + 0x5d51) = 2;
    FUN_0000_6c50(param_1,uVar3 + 2,uVar3 + 3,uVar3 + 2,uVar3 + 2,uVar3 + 3,uVar3 + 3,uVar3,uVar2,
                  0x6ccd);
    break;
  case 4:
    iVar1 = uVar3 + 2;
    FUN_0000_6c50(param_1,uVar3 + 1,uVar3 + 1,iVar1,iVar1,iVar1,uVar3 + 1,uVar3,uVar2,0x6ccd);
    break;
  case 5:
    *(undefined1 *)(param_1 * 0x248 + 0x5d52) = 2;
    FUN_0000_6c50(param_1,uVar3 + 3,uVar3 + 2,uVar3 + 3,uVar3 + 3,uVar3 + 2,uVar3 + 2,uVar3,uVar2,
                  0x6ccd);
    break;
  case 6:
    FUN_0000_6c50(param_1,uVar3 + 2,uVar3 + 2,uVar3 + 1,uVar3 + 1,uVar3 + 2,uVar3 + 1,uVar3,uVar2,
                  0x6ccd);
    break;
  case 7:
    *(undefined1 *)(param_1 * 0x248 + 0x5d53) = 2;
    iVar1 = uVar3 + 2;
    FUN_0000_6c50(param_1,uVar3 + 3,iVar1,iVar1,iVar1,uVar3 + 4,uVar3 + 2,uVar3,uVar2,0x6ccd);
    break;
  case 8:
    FUN_0000_6c50(param_1,uVar3 + 1,uVar3 + 2,uVar3 + 2,uVar3 + 1,uVar3 + 1,uVar3 + 2,uVar3,uVar2,
                  0x6ccd);
    break;
  case 9:
    *(undefined1 *)(param_1 * 0x248 + 0x5d50) = 1;
    *(undefined1 *)(param_1 * 0x248 + 0x5d51) = 1;
    iVar1 = uVar3 + 2;
    FUN_0000_6c50(param_1,iVar1,iVar1,iVar1,iVar1,iVar1,uVar3 + 3,uVar3,uVar2,0x6ccd);
    break;
  case 10:
    FUN_0000_6c50(param_1,uVar3 + 1,uVar3 + 2,uVar3 + 2,uVar3 + 1,uVar3 + 1,uVar3 + 2,uVar3,uVar2,
                  0x6ccd);
    break;
  case 0xb:
    iVar1 = uVar3 + 1;
    FUN_0000_6c50(param_1,uVar3 + 2,uVar3 + 2,iVar1,iVar1,iVar1,uVar3 + 2,uVar3,uVar2,0x6ccd);
    break;
  case 0xc:
    iVar1 = uVar3 + 1;
    FUN_0000_6c50(param_1,uVar3 + 2,iVar1,iVar1,iVar1,uVar3 + 3,uVar3 + 1,uVar3,uVar2,0x6ccd);
    break;
  case 0xd:
    FUN_0000_6c50(param_1,uVar3 + 2,uVar3 + 1,uVar3 + 2,uVar3 + 2,uVar3 + 1,uVar3 + 1,uVar3,uVar2,
                  0x6ccd);
  }
  return;
}


// ===== FUN_0000_6f55 @ 0000:6f55

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_6f55(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
             undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
             undefined1 param_9,undefined1 param_10)

{
  g_89df = param_1;
  g_89ea = param_1;
  g_89e0 = param_2;
  g_89f6 = param_2;
  g_89e1 = param_3;
  g_8a02 = param_3;
  g_89e2 = param_4;
  g_8a0e = param_4;
  g_89e3 = param_5;
  g_8a1a = param_5;
  g_89e4 = param_6;
  g_8a26 = param_6;
  g_89e5 = param_7;
  g_8a32 = param_7;
  g_89e6 = param_8;
  g_8a3e = param_8;
  g_89e7 = param_9;
  g_8a4a = param_9;
  g_89e8 = param_10;
  g_8a56 = param_10;
  return;
}


// ===== FUN_0000_6fb6 @ 0000:6fb6

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined1 * __cdecl16near FUN_0000_6fb6(undefined2 param_1,int param_2)

{
  undefined1 *apuStack_4a [4];
  undefined1 local_42 [64];
  undefined2 uStack_2;
  
  uStack_2 = 0x6fbc;
  apuStack_4a[3] = (undefined1 *)0x0;
  apuStack_4a[2] = (undefined1 *)param_1;
  apuStack_4a[1] = local_42;
  apuStack_4a[0] = (undefined1 *)0x0;
  FUN_0000_0683();
  if ((param_2 < 2) || (0xf < param_2)) {
    return (undefined1 *)0x0;
  }
  return (undefined1 *)CONCAT22(apuStack_4a[param_2 * 2 + 1],apuStack_4a[param_2 * 2]);
}


// ===== FUN_0000_6ff6 @ 0000:6ff6

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6ff6(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined1 local_74 [20];
  undefined1 local_60 [20];
  undefined1 local_4c [20];
  undefined1 local_38 [20];
  int local_24;
  int local_22;
  int local_20;
  uint local_1e;
  uint local_1c;
  int local_1a;
  int local_18;
  undefined2 *local_16;
  uint local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6ffc;
  local_10 = 0;
  if ((g_5987 == 5) && (0 < g_5218)) {
    local_12 = g_5218 + 2;
  }
  else {
    local_12 = g_5218;
  }
  FUN_0000_3f5b(0);
  FUN_0000_0582(0x58c,local_60);
  FUN_0000_0582(0x58d,local_74);
  FUN_0000_43ab(local_38,(char *)s_SAVEGAME_BCF_1000_9022);
  FUN_0000_43ab(local_4c,0x593a);
  local_14 = 1;
  iVar3 = FUN_0000_5f3e(0x587,0,1,1,local_4c,local_38);
  if (iVar3 == 2) {
    return 0xffff;
  }
  FUN_0000_2159(0x91c6,0x5912,0x3a);
  FUN_0000_2159(0x91da,local_4c,0x3a);
  FUN_0000_43ab(0x91ee,local_4c);
  sVar6 = strlen((char *)0x91ee);
  if (0 < (int)sVar6) {
    sVar6 = strlen((char *)0x91ee);
    iVar3 = (int)sVar6;
    local_4 = iVar3 + -1;
    if (*(char *)(iVar3 + -0x6e13) != '\\') {
      *(undefined1 *)(iVar3 + -0x6e12) = 0x5c;
      *(undefined1 *)(iVar3 + -0x6e11) = 0;
    }
  }
  FUN_0000_4374(0x91ee,local_38);
  if ((g_5987 != 1) || (iVar3 = FUN_0000_e3cd(0x91c6,0x91da), iVar3 != 0)) {
    sVar6 = strlen((char *)0x91da);
    if ((int)sVar6 < 1) {
      if (1 < g_5987) {
        local_10 = 1;
        FUN_0000_21ef(0x91c6,0xffff,1,0);
        local_14 = (uint)(local_10 == 0);
      }
    }
    else {
      iVar3 = FUN_0000_e3cd(0x91c6,0x91da);
      if ((iVar3 == 0) || (g_5987 == 5)) {
        local_10 = 1;
      }
      FUN_0000_21ef(0x91da,0xffff,local_10,0);
      local_14 = (uint)(local_10 == 0);
    }
  }
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_50fc(local_74,3,0x61,0x24,0x12,0xd,1);
  local_c = FUN_0000_4950(0x91ee,0);
  if (local_c == -1) {
    FUN_0000_6554(local_60);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  FUN_0000_4e04(local_c,0,0,0);
  local_e = FUN_0000_4db6(local_c,0x9220,0x19e);
  if (local_e < 1) {
    FUN_0000_6554(local_60);
    FUN_0000_4dec(local_c);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  g_93be = FUN_0000_44ea(0x6d6);
  if (g_93be == 0) {
    FUN_0000_01b8(0x1d);
  }
  local_a = 0;
  while( true ) {
    local_e = FUN_0000_4db6(local_c,g_93be,0x542);
    if (local_e < 1) {
      FUN_0000_45e8(g_93be);
      FUN_0000_6554(local_60);
      FUN_0000_4dec(local_c);
      if (local_10 != 0) {
        FUN_0000_21ef(0x91c6,local_12,local_14,1);
      }
      return 0xffff;
    }
    local_e = FUN_0000_4db6(local_c,g_93be,0x6cc);
    if (local_e < 1) break;
    local_a = local_a + 1;
    if (0xf < local_a) {
      FUN_0000_45e8(g_93be);
      local_e = FUN_0000_4db6(local_c,0x93c0,0x42);
      if (local_e < 1) {
        FUN_0000_6554(local_60);
        FUN_0000_4dec(local_c);
        if (local_10 != 0) {
          FUN_0000_21ef(0x91c6,local_12,local_14,1);
        }
        return 0xffff;
      }
      g_69c8 = 0;
      local_4 = 0;
      while( true ) {
        if (g_9400 <= local_4) {
          FUN_0000_4dec(local_c);
          local_1c = -1;
          for (local_6 = 0; local_6 < g_69c8; local_6 = local_6 + 1) {
            local_8 = 0;
            do {
              iVar3 = FUN_0000_3cbb(local_6 * 0x248 + 0x5e26,local_8);
              if (iVar3 != 0) {
                local_1c = local_8;
              }
              local_8 = local_8 + 1;
            } while (local_8 < 3);
          }
          if (local_1c == -1) {
            g_95b2 = 4;
          }
          else if (local_1c == 0) {
            g_8f46 = 0x5c;
            g_8f44 = 0x4f;
            g_8f42 = 4;
            g_8f40 = 7;
            g_8f3e = 3;
            g_82ee = 2;
            g_830c = 0;
            g_5c0a = 0;
            g_5c08 = 5000;
            FUN_0000_6f55(0xffa6,0xffec,10,10,0,0,0xffec,0x14,0x5a,0);
            g_95b2 = 1;
          }
          else if (local_1c == 1) {
            g_8f46 = 0x8c;
            g_8f44 = 0x7d;
            g_8f42 = 4;
            g_8f40 = 5;
            g_8f3e = 0xb;
            g_82ee = 3;
            g_830c = 6;
            g_5c0a = 0;
            g_5c08 = 10000;
            FUN_0000_6f55(0xffce,0xffa6,0x28,0xffd8,10,0,10,10,0,0x5a);
            g_95b2 = 2;
          }
          else if (local_1c == 2) {
            g_8f46 = 0x6e;
            g_8f44 = 0x8e;
            g_8f42 = 6;
            g_8f40 = 6;
            g_8f3e = 1;
            g_82ee = 2;
            g_830c = 2;
            FUN_0000_6f55(0,0x23,0xffa1,0x19,0xffce,0xffec,0x14,0,0xffa6,0xffa6);
            g_95b2 = 3;
          }
          if (local_1c != -1) {
            FUN_0000_3c88((undefined2 *)&g_5642,1,1);
            FUN_0000_3c88((undefined2 *)&g_5642,2,1);
            FUN_0000_3c88((undefined2 *)&g_5642 + g_830c * 8,0x14,0);
            FUN_0000_3c88((undefined2 *)&g_5642 + g_830c * 8,0x15,0);
            g_8f3a = g_8f46;
            g_8f38 = g_8f44;
            g_8f36 = g_8f42;
            g_8f34 = g_8f40;
            g_8f32 = g_8f3e;
            g_8f30 = g_82ee;
            g_8f3c = g_830c;
          }
          return 0;
        }
        local_e = FUN_0000_4db6(local_c,0x9402,0x1b0);
        if (local_e < 1) break;
        uVar4 = FUN_0000_55fd(g_69c8);
        ((undefined2 *)&g_69bc)[g_69c8] = uVar4;
        local_16 = (undefined2 *)&g_5bf4 + g_69c8 * 0x124;
        uVar5 = g_9426;
        if (5 < (int)g_9426) {
          uVar5 = 5;
        }
        ((undefined2 *)&g_5c18)[g_69c8 * 0x124] = uVar5;
        FUN_0000_43ab(local_16,0x9402);
        uVar4 = g_940a;
        local_16[5] = g_940c;
        local_16[4] = uVar4;
        local_16[9] = 0;
        local_16[8] = 0;
        local_16[0xb] = 0;
        local_16[10] = 0;
        local_6 = 0;
        do {
          *(undefined1 *)((int)local_16 + local_6 + 0x170) = *(undefined1 *)(local_6 + -0x6ad2);
          if ((5 < (int)g_9426) && (0xe < *(byte *)((int)local_16 + local_6 + 0x170))) {
            cVar2 = *(char *)((int)local_16 + local_6 + 0x170);
            iVar3 = random(4);
            *(char *)((int)local_16 + local_6 + 0x170) = cVar2 - (char)iVar3;
          }
          local_6 = local_6 + 1;
        } while (local_6 < 8);
        local_16[0xd] = (g_941c / (int)g_9426) * local_16[0x12];
        if ((int)local_16[0xd] < 7) {
          local_16[0xd] = 7;
        }
        if (local_16[0x12] * 8 + 8 < (int)local_16[0xd]) {
          iVar3 = random(8);
          local_16[0xd] = iVar3 + local_16[0x12] * 8;
        }
        local_16[0xc] = local_16[0xd];
        local_1c = (uint)*(byte *)(local_16 + 0xb8);
        local_1e = (uint)*(byte *)((int)local_16 + 0x173);
        local_20 = (local_1e * 2 + local_1c) * 3;
        local_22 = (local_1c * 2 + local_1e) * 3;
        if (0xf < local_1e) {
          local_20 = local_20 + local_1e;
        }
        if (0x11 < local_1e) {
          local_20 = local_20 + local_1e;
        }
        if (0xf < local_1c) {
          local_22 = local_22 + local_1c;
        }
        if (0x11 < local_1c) {
          local_22 = local_22 + local_1c;
        }
        local_20 = local_20 + local_16[0x12] * 5;
        local_16[0xe] = local_20;
        local_16[0xf] = local_20;
        local_16[0x10] = 0;
        local_16[0x11] = local_22 * 0xf;
        if (*(char *)((int)local_16 + 0x237) == '\x05') {
          local_16[0x11] = (int)(local_16[0x11] << 1) / 3;
        }
        local_16[0x13] = g_9428;
        local_6 = 0;
        do {
          local_16[local_6 * 2 + 0x15] =
               (*(int *)(local_6 * 4 + -0x6bd4) / (int)g_9426) * local_16[0x12];
          if (local_16[0x12] * 7 + 7 < (int)local_16[local_6 * 2 + 0x15]) {
            iVar3 = random(7);
            local_16[local_6 * 2 + 0x15] = iVar3 + local_16[0x12] * 7;
          }
          local_16[local_6 * 2 + 0x14] = local_16[local_6 * 2 + 0x15];
          local_6 = local_6 + 1;
        } while (local_6 < 6);
        local_6 = 0;
        do {
          local_1c = local_6;
          switch(local_6) {
          case 0xb:
            local_1c = 0xc;
            break;
          case 0xc:
            local_1c = 0xd;
            break;
          case 0xd:
            local_1c = 0xe;
            break;
          case 0xe:
            local_1c = 0xf;
            break;
          case 0xf:
            local_1c = 0x10;
            break;
          case 0x10:
            local_1c = 0x11;
            break;
          case 0x11:
            local_1c = -1;
            break;
          case 0x12:
            local_1c = -1;
            break;
          case 0x13:
            local_1c = -1;
            break;
          case 0x14:
            local_1c = -1;
            break;
          case 0x15:
            local_1c = -1;
            break;
          case 0x16:
            local_1c = 0x18;
            break;
          case 0x17:
            local_1c = -1;
            break;
          case 0x18:
            local_1c = 0x1b;
            break;
          case 0x19:
            local_1c = 0x1d;
            break;
          case 0x1a:
            local_1c = 0x1e;
            break;
          case 0x1b:
            local_1c = 0x1f;
            break;
          case 0x1c:
            local_1c = 0x20;
            break;
          case 0x1d:
            local_1c = 0x21;
          }
          if (-1 < (int)local_1c) {
            local_1e = g_9426;
            if (0x12 < (int)g_9426) {
              local_1e = 0x12;
            }
            while ((0 < (int)local_1e &&
                   (*(byte *)((int)local_16 + local_1c + 0x178) < *(byte *)(local_6 + -0x6aca)))) {
              cVar2 = *(char *)((int)local_16 + local_1c + 0x178);
              iVar3 = random(3);
              *(char *)((int)local_16 + local_1c + 0x178) = (char)iVar3 + cVar2 + '\x01';
              local_1e = local_1e - 1;
            }
            if (*(byte *)(local_6 + -0x6aca) < *(byte *)((int)local_16 + local_1c + 0x178)) {
              *(byte *)((int)local_16 + local_1c + 0x178) = *(byte *)(local_6 + -0x6aca);
            }
          }
          local_6 = local_6 + 1;
        } while (local_6 < 0x1e);
        local_6 = 0;
        do {
          *(char *)((int)local_16 + local_6 + 0x1a8) =
               (char)((long)(ulong)*(byte *)(local_6 + -0x6aac) / (long)(int)g_9426) *
               (char)local_16[0x12];
          *(undefined1 *)((int)local_16 + local_6 + 0x19a) =
               *(undefined1 *)((int)local_16 + local_6 + 0x1a8);
          local_6 = local_6 + 1;
        } while (local_6 < 0xe);
        local_6 = 0;
        do {
          iVar3 = FUN_0000_3cbb(0x958a,local_6);
          if ((((iVar3 != 0) && (local_8 = FUN_0000_6a59(local_6), -1 < local_8)) &&
              (*(byte *)(local_8 * 6 + 0x621) < 4)) &&
             (iVar3 = random(6), (int)(uint)*(byte *)(local_8 * 6 + 0x621) <= iVar3)) {
            FUN_0000_3c88(local_16 + 0x10f,local_8,1);
          }
          local_6 = local_6 + 1;
        } while (local_6 < 0x4f);
        local_6 = 0;
        do {
          *(undefined1 *)((int)local_16 + local_6 + 0x22e) = *(undefined1 *)(local_6 + -0x6a6a);
          *(undefined1 *)((int)local_16 + local_6 + 0x232) = *(undefined1 *)(local_6 + -0x6a66);
          local_6 = local_6 + 1;
        } while (local_6 < 4);
        *(char *)((int)local_16 + 0x237) = g_959f;
        *(undefined1 *)(local_16 + 0x11c) = g_95a0;
        *(undefined1 *)((int)local_16 + 0x239) = g_95a1;
        uVar7 = FUN_0000_6fb6(*(undefined1 *)((int)local_16 + 0x239),local_16[0x12]);
        local_16[7] = (int)((ulong)uVar7 >> 0x10);
        local_16[6] = (int)uVar7;
        uVar1 = FUN_0000_6867(*(undefined1 *)((int)local_16 + 0x237),
                              *(undefined1 *)(local_16 + 0x11c),
                              *(undefined1 *)((int)local_16 + 0x239));
        *(undefined1 *)(local_16 + 0x11b) = uVar1;
        *(undefined1 *)(local_16 + 0x11d) = g_95a2;
        *(undefined1 *)((int)local_16 + 0x23b) = 0;
        *(undefined1 *)((int)local_16 + 0x23f) = 0;
        *(undefined1 *)(local_16 + 0x120) = 1;
        *(undefined1 *)((int)local_16 + 0x241) = 10;
        *(undefined1 *)((int)local_16 + 0x243) = 1;
        *(undefined1 *)(local_16 + 0x122) = 1;
        *(char *)((int)local_16 + 0x245) = *(char *)((int)local_16 + 0x175) + (char)local_16[0x12];
        local_6 = g_9426 * 3 + (int)g_95b0 + local_16[0x12] * -3;
        if (local_6 < local_16[0x12] * -8 + 100) {
          local_6 = random(5);
          local_6 = local_6 + local_16[0x12] * -8 + 100;
        }
        if (100 < local_6) {
          local_6 = 100;
        }
        *(undefined1 *)(local_16 + 0x123) = (undefined1)local_6;
        local_6 = 0;
        do {
          FUN_0000_164f(g_69c8,local_6);
          local_6 = local_6 + 1;
        } while (local_6 < 2);
        *(undefined1 *)(local_16 + 0xdb) = 10;
        cVar2 = *(char *)(local_16 + 0xdb) - (0xf < *(byte *)((int)local_16 + 0x175));
        *(char *)(local_16 + 0xdb) = cVar2;
        *(char *)(local_16 + 0xdb) = cVar2 - (0x11 < *(byte *)((int)local_16 + 0x175));
        cVar2 = '\0';
        if (*(char *)((int)local_16 + 0x237) == '\x05') {
          cVar2 = '\x02';
        }
        *(char *)(local_16 + 0xdb) = *(char *)(local_16 + 0xdb) - cVar2;
        if ((*(char *)((int)local_16 + 0x239) == '\r') || (*(char *)((int)local_16 + 0x239) == '\f')
           ) {
          *(byte *)(local_16 + 0xdb) =
               *(char *)(local_16 + 0xdb) - *(byte *)((int)local_16 + 0x189) / 10;
        }
        *(undefined1 *)((int)local_16 + 0x1b7) = 0;
        *(undefined1 *)(local_16 + 0xdc) = 0;
        local_6 = 3;
        do {
          *(undefined1 *)((int)local_16 + local_6 + 0x1b6) = *(undefined1 *)(local_16 + 0xdb);
          local_6 = local_6 + 1;
        } while (local_6 < 8);
        local_6 = 0;
        do {
          if (*(byte *)((int)local_16 + 0x177) < 9) {
            cVar2 = -(*(byte *)((int)local_16 + 0x177) - 9);
          }
          else {
            cVar2 = *(char *)((int)local_16 + 0x177) + -9;
          }
          *(char *)((int)local_16 + local_6 + 0x1be) = cVar2 * -4 + '(';
          local_6 = local_6 + 1;
        } while (local_6 < 0x60);
        local_6 = 0;
        do {
          *(undefined1 *)((int)local_16 + local_6 + 0x154) = 0xff;
          local_6 = local_6 + 1;
        } while (local_6 < 8);
        FUN_0000_6cc7(g_69c8);
        local_18 = 0;
        local_1a = 0;
        if (g_69c8 == 0) {
          FUN_0000_65b5(0,0x19b,local_16 + 0x20,0xfffe,1);
          local_1a = local_1a + 1;
        }
        local_6 = 0;
        local_8 = 0;
        switch(g_95a1) {
        case 0:
          local_6 = 8;
          break;
        case 1:
          local_6 = 0x12;
          break;
        case 2:
          local_6 = 0x18;
          break;
        case 3:
          local_6 = 6;
          break;
        case 4:
          local_6 = 0x1f;
          local_8 = 0x21;
          break;
        case 5:
          local_6 = 0x12;
          break;
        case 6:
          local_6 = 0x1d;
          local_8 = 0x1e;
          break;
        case 7:
          local_6 = 1;
          break;
        case 8:
          local_6 = 0x16;
          break;
        case 9:
          local_6 = 0x18;
          break;
        case 10:
          local_6 = 9;
          break;
        case 0xb:
          local_6 = 10;
          break;
        case 0xc:
          local_6 = 0x19;
          break;
        case 0xd:
          local_6 = 0x2f;
        }
        if (g_959f == '\x05') {
          local_6 = 0x18d;
          local_8 = 0;
        }
        if (local_6 != 0) {
          FUN_0000_65b5(g_69c8,local_6,local_16 + local_1a * 6 + local_18 * 0x3c + 0x20,
                        0xfffe,1);
          local_1a = local_1a + 1;
        }
        if (0 < local_8) {
          FUN_0000_65b5(g_69c8,local_8,local_16 + local_1a * 6 + local_18 * 0x3c + 0x20,
                        0xfffe,1);
          local_1a = local_1a + 1;
        }
        local_24 = -1;
        for (local_6 = 0; local_6 < (int)(uint)g_95ae; local_6 = local_6 + 1) {
          local_8 = *(int *)(local_6 * 8 + -0x6bbe);
          if (0 < local_8) {
            local_8 = FUN_0000_66ca(local_8);
            if (local_8 < 0) {
              if (((local_24 == -1) || (iVar3 = random(3), iVar3 == 0)) &&
                 ((*(byte *)(local_6 * 8 + -0x6bb7) & 1) != 0)) {
                local_24 = local_6;
              }
            }
            else if ((0 < local_8) && (local_18 < 2)) {
              FUN_0000_65b5(g_69c8,local_8,local_16 + local_1a * 6 + local_18 * 0x3c + 0x20,
                            *(undefined1 *)(local_6 * 8 + -0x6bb8),1);
              local_1a = local_1a + 1;
              if (9 < local_1a) {
                local_1a = 0;
                local_18 = local_18 + 1;
              }
            }
          }
        }
        for (local_6 = 0; local_6 < (int)(uint)g_95af; local_6 = local_6 + 1) {
          local_8 = *(int *)(local_6 * 8 + -0x6b6e);
          if (0 < local_8) {
            local_8 = FUN_0000_66ca(local_8);
            if (local_8 < 0) {
              if (((local_24 == -1) || (iVar3 = random(3), iVar3 == 0)) &&
                 ((*(byte *)(local_6 * 8 + -0x6b67) & 1) != 0)) {
                local_24 = local_6 + 10;
              }
            }
            else if ((0 < local_8) && (local_18 < 2)) {
              FUN_0000_65b5(g_69c8,local_8,local_16 + local_1a * 6 + local_18 * 0x3c + 0x20,
                            *(undefined1 *)(local_6 * 8 + -0x6b68),1);
              local_1a = local_1a + 1;
              if (9 < local_1a) {
                local_1a = 0;
                local_18 = local_18 + 1;
              }
            }
          }
        }
        if ((local_24 != -1) && (local_18 < 2)) {
          local_8 = FUN_0000_66ca(*(undefined2 *)(local_24 * 8 + -0x6bbe));
          if ((local_8 < 0) && (local_8 < 0)) {
            local_8 = -local_8;
          }
          if (0 < local_8) {
            FUN_0000_65b5(g_69c8,local_8,local_16 + local_1a * 6 + local_18 * 0x3c + 0x20,
                          *(undefined1 *)(local_24 * 8 + -0x6bb8),1);
          }
        }
        g_69c8 = g_69c8 + 1;
        local_4 = local_4 + 1;
      }
      FUN_0000_6554(local_60);
      FUN_0000_4dec(local_c);
      if (local_10 != 0) {
        FUN_0000_21ef(0x91c6,local_12,local_14,1);
      }
      return 0xffff;
    }
  }
  FUN_0000_45e8(g_93be);
  FUN_0000_6554(local_60);
  FUN_0000_4dec(local_c);
  if (local_10 != 0) {
    FUN_0000_21ef(0x91c6,local_12,local_14,1);
  }
  return 0xffff;
}


// ===== FUN_0000_8036 @ 0000:8036

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_8036(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  size_t sVar7;
  undefined1 local_3a [20];
  undefined1 local_26 [20];
  uint local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x803c;
  local_e = 0;
  if ((g_5987 == 5) && (0 < g_5218)) {
    local_10 = g_5218 + 2;
  }
  else {
    local_10 = g_5218;
  }
  FUN_0000_3f5b(0);
  FUN_0000_0582(0x58c,local_26);
  FUN_0000_0582(0x58d,local_3a);
  local_12 = 1;
  if ((param_1 == 0) || (param_1 == 2)) {
    g_95b2 = 4;
    uVar3 = FUN_0000_21a8((char *)s_NEWGAME_DBS_1000_902f,1);
    FUN_0000_43ab(0x91ee,uVar3);
  }
  else {
    g_95b2 = 0;
    iVar4 = FUN_0000_5f3e(0x578,0,1,1,0x593a,0x594e);
    if (iVar4 == 2) {
      return 0xffff;
    }
    FUN_0000_2159(0x91c6,0x5912,0x3a);
    FUN_0000_2159(0x91da,0x593a,0x3a);
    FUN_0000_43ab(0x91ee,0x593a);
    sVar7 = strlen((char *)0x91ee);
    if (0 < (int)sVar7) {
      sVar7 = strlen((char *)0x91ee);
      iVar4 = (int)sVar7;
      local_4 = iVar4 + -1;
      if (*(char *)(iVar4 + -0x6e13) != '\\') {
        *(undefined1 *)(iVar4 + -0x6e12) = 0x5c;
        *(undefined1 *)(iVar4 + -0x6e11) = 0;
      }
    }
    FUN_0000_4374(0x91ee,0x594e);
    if ((g_5987 != 1) || (iVar4 = FUN_0000_e3cd(0x91c6,0x91da), iVar4 != 0)) {
      sVar7 = strlen((char *)0x91da);
      if ((int)sVar7 < 1) {
        if (1 < g_5987) {
          local_e = 1;
          FUN_0000_21ef(0x91c6,0xffff,1,0);
          local_12 = (uint)(local_e == 0);
        }
      }
      else {
        iVar4 = FUN_0000_e3cd(0x91c6,0x91da);
        if ((iVar4 == 0) || (g_5987 == 5)) {
          local_e = 1;
        }
        FUN_0000_21ef(0x91da,0xffff,local_e,0);
        local_12 = (uint)(local_e == 0);
      }
    }
  }
  if (param_1 != 2) {
    FUN_0000_3921(0,0,0x13f,199);
  }
  local_c = FUN_0000_4950(0x91ee,0);
  if (local_c == -1) {
    FUN_0000_6554(local_26);
    if (local_e != 0) {
      FUN_0000_21ef(0x91c6,local_10,local_12,1);
    }
    return 0xffff;
  }
  if ((param_1 != 0) && (param_1 != 2)) {
    FUN_0000_3921(0,0,0x13f,199);
    FUN_0000_50fc(local_3a,3,0x61,0x24,0x12,0xd,1);
  }
  puVar5 = (undefined2 *)&g_5642;
  puVar6 = (undefined2 *)&g_95b4;
  for (iVar4 = 0x1a6; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  FUN_0000_4e04(local_c,0,0,0);
  local_a = FUN_0000_4db6(local_c,(undefined2 *)&g_5642,0x34c);
  if (local_a < 1) {
    FUN_0000_6554(local_26);
    FUN_0000_4dec(local_c);
    if (local_e != 0) {
      FUN_0000_21ef(0x91c6,local_10,local_12,1);
    }
    return 0xffff;
  }
  local_4 = 0;
  do {
    FUN_0000_43ab(local_4 * 0x14 + 0x5912,local_4 * 0x14 + -0x677c);
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  g_5962 = g_98d4;
  g_5963 = g_98d5;
  FUN_0000_43ab((undefined1 *)&g_5964,0x98d6);
  g_5978 = g_98ea;
  g_5979 = g_98eb;
  local_4 = 0;
  do {
    ((undefined1 *)&g_597c)[local_4] = *(undefined1 *)(local_4 + -0x6712);
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  g_5984 = g_98f6;
  g_5985 = g_98f7;
  g_5980 = g_98f2;
  g_5982 = g_98f4;
  g_5986 = g_98f8;
  g_5987 = g_98f9;
  g_5988 = g_98fa;
  g_5989 = g_98fb;
  g_598a = g_98fc;
  g_598b = g_98fd;
  g_598c = g_98fe;
  g_9058 = (uint)g_98f8;
  local_8 = g_590e * 6;
  if ((0 < local_8) && (local_a = FUN_0000_4db6(local_c,g_0e10,local_8), local_a < 1)) {
    FUN_0000_6554(local_26);
    FUN_0000_4dec(local_c);
    if (local_e != 0) {
      FUN_0000_21ef(0x91c6,local_10,local_12,1);
    }
    return 0xffff;
  }
  local_8 = g_5910 * 8;
  if ((0 < local_8) && (local_a = FUN_0000_4db6(local_c,g_0e0e,local_8), local_a < 1)) {
    FUN_0000_6554(local_26);
    FUN_0000_4dec(local_c);
    if (local_e != 0) {
      FUN_0000_21ef(0x91c6,local_10,local_12,1);
    }
    return 0xffff;
  }
  local_6 = 0;
  do {
    local_a = FUN_0000_4db6(local_c,0x9900,0x80);
    if (local_a < 1) {
      FUN_0000_6554(local_26);
      FUN_0000_4dec(local_c);
      if (local_e != 0) {
        FUN_0000_21ef(0x91c6,local_10,local_12,1);
      }
      return 0xffff;
    }
    local_a = FUN_0000_4db6(local_c,0x9980,0x80);
    if (local_a < 1) {
      FUN_0000_6554(local_26);
      FUN_0000_4dec(local_c);
      if (local_e != 0) {
        FUN_0000_21ef(0x91c6,local_10,local_12,1);
      }
      return 0xffff;
    }
    FUN_0000_0013(0x9900,0xff6,g_0e1a + local_6 * 0x80,g_0e1c,0x80);
    FUN_0000_0013(0x9980,0xff6,g_0e16 + local_6 * 0x80,g_0e18,0x80);
    local_6 = local_6 + 1;
  } while (local_6 < 0x20);
  local_a = FUN_0000_4db6(local_c,(undefined2 *)&g_9a00,0x4c);
  if (local_a < 1) {
    FUN_0000_6554(local_26);
    FUN_0000_4dec(local_c);
    if (local_e != 0) {
      FUN_0000_21ef(0x91c6,local_10,local_12,1);
    }
    return 0xffff;
  }
  if (g_9a00 == -1) {
    FUN_0000_6554(local_26);
    FUN_0000_4dec(local_c);
    if (local_e != 0) {
      FUN_0000_21ef(0x91c6,local_10,local_12,1);
    }
    return 0xffff;
  }
  g_8f46 = g_9a02;
  g_8f44 = g_9a04;
  g_8f42 = g_9a06;
  g_8f40 = g_9a08;
  g_8f3e = g_9a0a;
  g_82ee = g_9a0c;
  g_830c = g_9a00;
  g_8f3a = g_9a10;
  g_8f38 = g_9a12;
  g_8f36 = g_9a14;
  g_8f34 = g_9a16;
  g_8f32 = g_9a18;
  g_8f30 = g_9a1a;
  g_8f3c = g_9a0e;
  g_8f2e = g_9a1c;
  g_8f2c = g_9a1e;
  g_8f2a = g_9a20;
  g_8f28 = g_9a22;
  g_8f26 = g_9a24;
  local_4 = 0;
  do {
    iVar4 = local_4 * 4;
    *(undefined2 *)(iVar4 + -0x7d0e) = *(undefined2 *)(iVar4 + -0x65ce);
    *(undefined2 *)(iVar4 + -0x7d0c) = *(undefined2 *)(iVar4 + -0x65cc);
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  g_8f1e = g_9a28;
  g_8f1c = g_9a26;
  g_8f1a = g_9a2c;
  g_8f18 = g_9a2a;
  g_8f16 = g_9a30;
  g_8f14 = g_9a2e;
  local_a = FUN_0000_4db6(local_c,0x8a6e,0x80);
  local_a = FUN_0000_4db6(local_c,0x89de,0x90);
  local_a = FUN_0000_4db6(local_c,0x8976,0x68);
  local_a = FUN_0000_4db6(local_c,0x882c,0x14a);
  local_a = FUN_0000_4db6(local_c,0x84e8,0x344);
  local_a = FUN_0000_4db6(local_c,0x84a6,0x42);
  if (local_a < 1) {
    FUN_0000_6554(local_26);
    FUN_0000_4dec(local_c);
    if (local_e != 0) {
      FUN_0000_21ef(0x91c6,local_10,local_12,1);
    }
    return 0xffff;
  }
  local_4 = 0;
  do {
    iVar4 = random(100);
    ((undefined1 *)&g_5990)[local_4] = (char)iVar4;
    local_4 = local_4 + 1;
  } while (local_4 < 100);
  if (param_1 == 1) {
    local_a = FUN_0000_4db6(local_c,(undefined1 *)&g_5990,100);
    if (local_a < 1) {
      FUN_0000_6554(local_26);
      FUN_0000_4dec(local_c);
      if (local_e != 0) {
        FUN_0000_21ef(0x91c6,local_10,local_12,1);
      }
      return 0xffff;
    }
    g_69c8 = 0;
    for (local_4 = 0; local_4 < g_9a4a; local_4 = local_4 + 1) {
      local_a = FUN_0000_4db6(local_c,(undefined2 *)&g_9a4c,0x248);
      if (local_a < 1) {
        FUN_0000_6554(local_26);
        FUN_0000_4dec(local_c);
        if (local_e != 0) {
          FUN_0000_21ef(0x91c6,local_10,local_12,1);
        }
        return 0xffff;
      }
      uVar3 = FUN_0000_55fd(g_69c8);
      ((undefined2 *)&g_69bc)[g_69c8] = uVar3;
      puVar5 = (undefined2 *)&g_9a4c;
      puVar6 = (undefined2 *)&g_5bf4 + g_69c8 * 0x124;
      for (iVar4 = 0x124; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar1;
      }
      g_69c8 = g_69c8 + 1;
    }
  }
  FUN_0000_4dec(local_c);
  if (local_e != 0) {
    FUN_0000_21ef(0x91c6,local_10,local_12,1);
  }
  if (param_1 == 2) {
    local_4 = 0;
    do {
      FUN_0000_434d((undefined2 *)&g_5bf4 + local_4 * 0x124,0x248,0);
      local_4 = local_4 + 1;
    } while (local_4 < 6);
    iVar4 = FUN_0000_6ff6();
    if (iVar4 == -1) {
      return 0xffff;
    }
  }
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    FUN_0000_55a0(((undefined1 *)&g_5e2a)[local_4 * 0x248],
                  ((undefined2 *)&g_69bc)[local_4]);
    if (param_1 != 2) {
      FUN_0000_1b81(local_4,0);
    }
  }
  FUN_0000_3921(0,0,0x13f,199);
  return 0;
}


// ===== FUN_0000_88d3 @ 0000:88d3

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_88d3(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  size_t sVar6;
  undefined1 local_50 [20];
  undefined1 local_3c [20];
  undefined1 local_28 [20];
  uint local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x88d9;
  local_10 = 0;
  if ((g_5987 == 5) && (0 < g_5218)) {
    local_12 = g_5218 + 2;
  }
  else {
    local_12 = g_5218;
  }
  FUN_0000_3f5b(0);
  FUN_0000_0582(0x58c,local_3c);
  FUN_0000_0582(0x58e,local_50);
  local_14 = 1;
  if (param_1 == 1) {
    FUN_0000_43ab(local_28,(char *)s_CRUSADER_END_1000_903b);
    local_e = 0x591;
  }
  else {
    FUN_0000_43ab(local_28,0x594e);
    local_e = 0x582;
  }
  iVar3 = FUN_0000_5f3e(local_e,0,1,1,0x593a,local_28);
  if (iVar3 == 2) {
    return 0xffff;
  }
  if (param_1 == 0) {
    FUN_0000_43ab(0x594e,local_28);
  }
  FUN_0000_2159(0x91c6,0x5912,0x3a);
  FUN_0000_2159(0x91da,0x593a,0x3a);
  FUN_0000_43ab(0x91ee,0x593a);
  sVar6 = strlen((char *)0x91ee);
  if (0 < (int)sVar6) {
    sVar6 = strlen((char *)0x91ee);
    iVar3 = (int)sVar6;
    local_4 = iVar3 + -1;
    if (*(char *)(iVar3 + -0x6e13) != '\\') {
      *(undefined1 *)(iVar3 + -0x6e12) = 0x5c;
      *(undefined1 *)(iVar3 + -0x6e11) = 0;
    }
  }
  FUN_0000_4374(0x91ee,local_28);
  if ((g_5987 != 1) || (iVar3 = FUN_0000_e3cd(0x91c6,0x91da), iVar3 != 0)) {
    sVar6 = strlen((char *)0x91da);
    if ((int)sVar6 < 1) {
      if (1 < g_5987) {
        local_10 = 1;
        FUN_0000_21ef(0x91c6,0xffff,1,0);
        local_14 = (uint)(local_10 == 0);
      }
    }
    else {
      iVar3 = FUN_0000_e3cd(0x91c6,0x91da);
      if ((iVar3 == 0) || (g_5987 == 5)) {
        local_10 = 1;
      }
      FUN_0000_21ef(0x91da,0xffff,local_10,0);
      local_14 = (uint)(local_10 == 0);
    }
  }
  FUN_0000_3921(0,0,0x13f,199);
  local_c = FUN_0000_4950(0x91ee,0x301);
  if (local_c == -1) {
    FUN_0000_6554(local_3c);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  if (-1 < g_830c) {
    FUN_0000_50fc(local_50,3,0x61,0x24,0x12,0xd,1);
    FUN_0000_0013(0x8b7e,0xff6,g_0e1a + g_830c * 0x80,g_0e1c,0x80);
    FUN_0000_0013(0x8afe,0xff6,g_0e16 + g_830c * 0x80,g_0e18,0x80);
    FUN_0000_4f23(g_830c * 0x10 + -0x72ec,(undefined2 *)&g_5642 + g_830c * 8,
                  0x10);
  }
  FUN_0000_4e04(local_c,0,0,0);
  local_a = FUN_0000_4dbd(local_c,(undefined2 *)&g_5642,0x34c);
  if (local_a < 1) {
    FUN_0000_6554(local_3c);
    FUN_0000_4dec(local_c);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  local_8 = g_590e * 6;
  if ((0 < local_8) && (local_a = FUN_0000_4dbd(local_c,g_0e10,local_8), local_a < 1)) {
    FUN_0000_6554(local_3c);
    FUN_0000_4dec(local_c);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  local_8 = g_5910 * 8;
  if ((0 < local_8) && (local_a = FUN_0000_4dbd(local_c,g_0e0e,local_8), local_a < 1)) {
    FUN_0000_6554(local_3c);
    FUN_0000_4dec(local_c);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  local_6 = 0;
  do {
    FUN_0000_0013(g_0e1a + local_6 * 0x80,g_0e1c,0x9900,0xff6,0x80);
    FUN_0000_0013(g_0e16 + local_6 * 0x80,g_0e18,0x9980,0xff6,0x80);
    local_a = FUN_0000_4dbd(local_c,0x9900,0x80);
    if (local_a < 1) {
      FUN_0000_6554(local_3c);
      FUN_0000_4dec(local_c);
      if (local_10 != 0) {
        FUN_0000_21ef(0x91c6,local_12,local_14,1);
      }
      return 0xffff;
    }
    local_a = FUN_0000_4dbd(local_c,0x9980,0x80);
    if (local_a < 1) {
      FUN_0000_6554(local_3c);
      FUN_0000_4dec(local_c);
      if (local_10 != 0) {
        FUN_0000_21ef(0x91c6,local_12,local_14,1);
      }
      return 0xffff;
    }
    local_6 = local_6 + 1;
  } while (local_6 < 0x20);
  g_9a02 = g_8f46;
  g_9a04 = g_8f44;
  g_9a06 = g_8f42;
  g_9a08 = g_8f40;
  g_9a0a = g_8f3e;
  g_9a0c = g_82ee;
  g_9a00 = g_830c;
  g_9a10 = g_8f3a;
  g_9a12 = g_8f38;
  g_9a14 = g_8f36;
  g_9a16 = g_8f34;
  g_9a18 = g_8f32;
  g_9a1a = g_8f30;
  g_9a0e = g_8f3c;
  g_9a1c = g_8f2e;
  g_9a1e = g_8f2c;
  g_9a20 = g_8f2a;
  g_9a22 = g_8f28;
  g_9a24 = g_8f26;
  local_4 = 0;
  do {
    iVar3 = local_4 * 4;
    *(undefined2 *)(iVar3 + -0x65ce) = *(undefined2 *)(iVar3 + -0x7d0e);
    *(undefined2 *)(iVar3 + -0x65cc) = *(undefined2 *)(iVar3 + -0x7d0c);
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  g_9a28 = g_8f1e;
  g_9a26 = g_8f1c;
  g_9a2c = g_8f1a;
  g_9a2a = g_8f18;
  g_9a30 = g_8f16;
  g_9a2e = g_8f14;
  g_9a4a = g_69c8;
  local_a = FUN_0000_4dbd(local_c,(undefined2 *)&g_9a00,0x4c);
  if (local_a < 1) {
    FUN_0000_6554(local_3c);
    FUN_0000_4dec(local_c);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  local_a = FUN_0000_4dbd(local_c,0x8a6e,0x80);
  local_a = FUN_0000_4dbd(local_c,0x89de,0x90);
  local_a = FUN_0000_4dbd(local_c,0x8976,0x68);
  local_a = FUN_0000_4dbd(local_c,0x882c,0x14a);
  local_a = FUN_0000_4dbd(local_c,0x84e8,0x344);
  local_a = FUN_0000_4dbd(local_c,0x84a6,0x42);
  if (local_a < 1) {
    FUN_0000_6554(local_3c);
    FUN_0000_4dec(local_c);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  local_a = FUN_0000_4dbd(local_c,(undefined1 *)&g_5990,100);
  if (local_a < 1) {
    FUN_0000_6554(local_3c);
    FUN_0000_4dec(local_c);
    if (local_10 != 0) {
      FUN_0000_21ef(0x91c6,local_12,local_14,1);
    }
    return 0xffff;
  }
  local_4 = 0;
  while( true ) {
    if (g_69c8 <= local_4) {
      FUN_0000_4dec(local_c);
      if (local_10 != 0) {
        FUN_0000_21ef(0x91c6,local_12,local_14,1);
      }
      return 0;
    }
    puVar4 = (undefined2 *)&g_5bf4 + local_4 * 0x124;
    puVar5 = (undefined2 *)&g_9a4c;
    for (iVar3 = 0x124; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    local_a = FUN_0000_4dbd(local_c,(undefined2 *)&g_9a4c,0x248);
    if (local_a < 1) break;
    local_4 = local_4 + 1;
  }
  FUN_0000_6554(local_3c);
  FUN_0000_4dec(local_c);
  if (local_10 != 0) {
    FUN_0000_21ef(0x91c6,local_12,local_14,1);
  }
  return 0xffff;
}


// ===== FUN_0000_8ff3 @ 0000:8ff3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8ff3(void)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_0000_21a8((char *)s_SCENARIO_HDR_1000_9048,0,2);
  g_9088 = FUN_0000_4950(uVar1);
  if (g_9088 == -1) {
    FUN_0000_01b8(0x14);
  }
  FUN_0000_4e04(g_9088,0,0,0);
  iVar2 = FUN_0000_4dbd(g_9088,(undefined2 *)&g_5642,0x34c);
  if (iVar2 == -1) {
    FUN_0000_01b8(0x14,0xffff);
  }
  FUN_0000_4dec(g_9088);
  g_9058 = (uint)g_5986;
  FUN_0000_3f5b(1);
  if (((g_9056 & 0x1000) == 0) || (g_5989 != '\x01')) {
    if (g_0e32 == 1) {
      FUN_0000_4080();
    }
    g_0e32 = 0;
  }
  else {
    if (g_0e32 == 0) {
      FUN_0000_4073();
    }
    g_0e32 = 1;
  }
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_90a7 @ 0000:90a7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_90a7(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_6;
  int local_4;
  
  local_4 = 0;
  do {
    local_6 = 0;
    do {
      uVar1 = clamp((uint)*(byte *)(local_4 * 3 + local_6 + -0x636c) + param_1,0,0x3f);
      iVar2 = local_4 * 3 + local_6;
      *(byte *)(iVar2 + -0x606c) = (byte)uVar1;
      if ((byte)uVar1 < 0x21) {
        iVar2 = local_4 * 3 + local_6;
        if (*(byte *)(iVar2 + -0x606c) < 0x20) {
          iVar2 = clamp((uint)*(byte *)(iVar2 + -0x606c) -
                        (int)((0x20 - (uint)*(byte *)(iVar2 + -0x606c)) * param_2) / 0x20,0,0x3f);
          *(undefined1 *)(local_4 * 3 + local_6 + -0x606c) = (char)iVar2;
        }
      }
      else {
        iVar2 = clamp((uint)*(byte *)(iVar2 + -0x606c) +
                      (int)(((uVar1 & 0xff) - 0x20) * param_2) / 0x20,0,0x3f);
        *(undefined1 *)(local_4 * 3 + local_6 + -0x606c) = (char)iVar2;
      }
      local_6 = local_6 + 1;
    } while (local_6 < 3);
    local_4 = local_4 + 1;
  } while (local_4 < 0x100);
  FUN_0000_434d(0xa294,0x200,0xff);
  local_4 = 0;
  do {
    iVar2 = local_4 * 3;
    *(undefined1 *)
     ((*(byte *)(iVar2 + -0x606c) / 8) * 0x40 + (*(byte *)(iVar2 + -0x606b) / 8) * 8 +
      *(byte *)(iVar2 + -0x606a) / 8 + -0x5d6c) = (undefined1)local_4;
    local_4 = local_4 + 1;
  } while (local_4 < 0x100);
  FUN_0000_4152(0x9f94,0xa294);
  FUN_0000_411e(0xffff,0xffff,0xffff);
  return;
}


// ===== FUN_0000_922e @ 0000:922e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_922e(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  size_t sVar1;
  char local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0x9234;
  FUN_0000_0582(param_1,local_52);
  FUN_0000_386a(param_4,0xc2);
  if (param_2 < 0) {
    sVar1 = strlen(local_52);
    param_2 = 0xa0 - ((int)sVar1 * 6) / 2;
  }
  FUN_0000_3850(param_2,param_3);
  FUN_0000_3895(local_52,0);
  return;
}


// ===== FUN_0000_928c @ 0000:928c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_928c(int param_1,undefined2 param_2,int param_3)

{
  FUN_0000_386a(1,0,0x9292);
  FUN_0000_3850(param_1,param_2);
  FUN_0000_3877(5,0);
  FUN_0000_3850(param_1 + param_3,param_2);
  FUN_0000_3877(6,0);
  return;
}


// ===== FUN_0000_92d9 @ 0000:92d9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_92d9(undefined2 param_1,int param_2,int param_3)

{
  FUN_0000_0ddf(param_2,param_3,param_2 + 0xe,param_3 + 6,0x92df);
  FUN_0000_3850(param_2 + 2,param_3 + 1);
  FUN_0000_386a(0xb4,0xc3);
  FUN_0000_032e(param_1,2,0);
  return;
}


// ===== FUN_0000_932a @ 0000:932a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_932a(undefined2 param_1,int param_2,int param_3,int param_4)

{
  FUN_0000_0ddf(param_2,param_3,param_4 * 6 + param_2 + 2,param_3 + 6,0x9330);
  FUN_0000_3850(param_2 + 2,param_3 + 1);
  FUN_0000_386a(0xb4,0xc3);
  FUN_0000_3895(param_1,0);
  return;
}


// ===== FUN_0000_937c @ 0000:937c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_937c(undefined2 param_1,int param_2,int param_3)

{
  undefined1 local_54 [80];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9382;
  switch(param_1) {
  case 0:
    FUN_0000_0582(g_5989 + 0x92e,local_54);
    FUN_0000_1108(param_2 + 0x5c,param_3 + 0x19,8,1,1,local_54);
    break;
  case 1:
    FUN_0000_92d9(g_5986,param_2 + 0x39,param_3 + 0x26);
    break;
  case 2:
    FUN_0000_932a(0x593a,param_2 + 0x27,param_3 + 0x38,0x12);
    break;
  case 3:
    FUN_0000_932a(0x594e,param_2 + 0x27,param_3 + 0x44,0x12);
    break;
  case 4:
    FUN_0000_0582(g_5984 + 0x931,local_54);
    FUN_0000_932a(local_54,param_2 + 0x3f,param_3 + 0x56,0xe);
    break;
  case 5:
  case 6:
  case 7:
    FUN_0000_0ddf(param_2 + 0x69,param_3 + 0x62,param_2 + 0x77,param_3 + 0x74);
    FUN_0000_386a(0xb4,0xc3);
    FUN_0000_3850(param_2 + 0x6b,param_3 + 99);
    FUN_0000_032e(g_597c,2,0);
    FUN_0000_3850(param_2 + 0x6b,param_3 + 0x69);
    FUN_0000_032e(g_597d,2,0);
    FUN_0000_3850(param_2 + 0x6b,param_3 + 0x6f);
    FUN_0000_032e(g_597e,2,0);
    break;
  case 8:
    FUN_0000_0582(g_5985 + 0x946,local_54);
    FUN_0000_932a(local_54,param_2 + 0x3f,param_3 + 0x7a,0xe);
    break;
  case 9:
    FUN_0000_92d9(g_597f,param_2 + 0x69,param_3 + 0x86);
    break;
  case 10:
    FUN_0000_0582(g_5988 + 0x938,local_54);
    FUN_0000_1108(param_2 + 0xe6,param_3 + 0x19,6,1,1,local_54);
    break;
  case 0xb:
    FUN_0000_0582(g_598c + 0x93b,local_54);
    FUN_0000_1108(param_2 + 0xc2,param_3 + 0x25,3,1,1,local_54);
    break;
  case 0xc:
    local_4 = 1;
    if ((g_5962 != '\x01') && (local_4 = 0, g_5963 == '\x01')) {
      local_4 = 2;
    }
    FUN_0000_0582(local_4 + 0x93d,local_54);
    FUN_0000_932a(local_54,param_2 + 0xd5,param_3 + 0x38,10);
    break;
  case 0xd:
    FUN_0000_932a((undefined1 *)&g_5964,param_2 + 0xd5,param_3 + 0x44,10);
    break;
  case 0xe:
    FUN_0000_0582(g_598a + 0x93f,local_54);
    FUN_0000_932a(local_54,param_2 + 0xd5,param_3 + 0x56,10);
    break;
  case 0xf:
  case 0x10:
    FUN_0000_0ddf(param_2 + 0xe7,param_3 + 0x62,param_2 + 0xfb,param_3 + 0x6e);
    FUN_0000_386a(0xb4,0xc3);
    FUN_0000_3850(param_2 + 0xe9,param_3 + 99);
    FUN_0000_032e((int)g_5978,3,0);
    FUN_0000_3850(param_2 + 0xe9,param_3 + 0x69);
    FUN_0000_032e((int)g_5979,3,0);
  }
  return;
}


// ===== FUN_0000_96ff @ 0000:96ff

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_96ff(undefined2 param_1,int param_2,int param_3)

{
  FUN_0000_3948(param_2,param_3,param_2 + 0xe,param_3 + 6,1,0x9705);
  FUN_0000_3850(param_2 + 2,param_3 + 1);
  FUN_0000_386a(0,1);
  FUN_0000_032e(param_1,2,0);
  FUN_0000_3921(param_2,param_3,param_2 + 0xe,param_3 + 6);
  return;
}


// ===== FUN_0000_976e @ 0000:976e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_976e(undefined2 param_1,int param_2,int param_3,int param_4)

{
  FUN_0000_0ddf(param_2,param_3,param_4 * 6 + param_2 + 2,param_3 + 6,0x9774);
  FUN_0000_3948(param_2,param_3,param_4 * 6 + param_2 + 2,param_3 + 6,1);
  FUN_0000_3850(param_2 + 2,param_3 + 1);
  FUN_0000_386a(0,1);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(param_2,param_3,param_4 * 6 + param_2 + 2,param_3 + 6);
  return;
}


// ===== FUN_0000_9802 @ 0000:9802

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9802(int param_1,int param_2,int param_3)

{
  FUN_0000_5206(param_1,param_2,param_3 * 6 + param_1,param_2 + 8,0x16,0x9808);
  FUN_0000_3921(param_1 + -1,param_2 + -1,param_3 * 6 + param_1 + 1,param_2 + 9);
  FUN_0000_5206(param_1,param_2,param_3 * 6 + param_1,param_2 + 8,0);
  return;
}


// ===== FUN_0000_986d @ 0000:986d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_986d(undefined2 param_1,int param_2,int param_3)

{
  switch(param_1) {
  case 0:
    FUN_0000_9802(param_2 + 0x5c,param_3 + 0x19,8);
    break;
  case 1:
    FUN_0000_96ff(g_5986,param_2 + 0x39,param_3 + 0x26);
    break;
  case 2:
    FUN_0000_976e(0x593a,param_2 + 0x27,param_3 + 0x38,0x12);
    break;
  case 3:
    FUN_0000_976e(0x594e,param_2 + 0x27,param_3 + 0x44,0x12);
    break;
  case 4:
    FUN_0000_9802(param_2 + 8,param_3 + 0x55,7);
    break;
  case 5:
    FUN_0000_96ff(g_597c,param_2 + 0x69,param_3 + 0x62);
    break;
  case 6:
    FUN_0000_96ff(g_597d,param_2 + 0x69,param_3 + 0x68);
    break;
  case 7:
    FUN_0000_96ff(g_597e,param_2 + 0x69,param_3 + 0x6e);
    break;
  case 8:
    FUN_0000_9802(param_2 + 8,param_3 + 0x79,7);
    break;
  case 9:
    FUN_0000_96ff(g_597f,param_2 + 0x69,param_3 + 0x86);
    break;
  case 10:
    FUN_0000_9802(param_2 + 0xe6,param_3 + 0x19,6);
    break;
  case 0xb:
    FUN_0000_9802(param_2 + 0xc2,param_3 + 0x25,3);
    break;
  case 0xc:
    FUN_0000_9802(param_2 + 0xa1,param_3 + 0x37,6);
    break;
  case 0xd:
    FUN_0000_976e((undefined1 *)&g_5964,param_2 + 0xd5,param_3 + 0x44,10);
    break;
  case 0xf:
    FUN_0000_3948(param_2 + 0xe7,param_3 + 0x62,param_2 + 0xfb,param_3 + 0x68,1);
    FUN_0000_3850(param_2 + 0xe9,param_3 + 99);
    FUN_0000_386a(0,1);
    FUN_0000_032e((int)g_5978,3,0);
    FUN_0000_3921(param_2 + 0xe7,param_3 + 0x62,param_2 + 0xfb,param_3 + 0x68);
    break;
  case 0x10:
    FUN_0000_3948(param_2 + 0xe7,param_3 + 0x68,param_2 + 0xfb,param_3 + 0x6e,1);
    FUN_0000_3850(param_2 + 0xe9,param_3 + 0x69);
    FUN_0000_386a(0,1);
    FUN_0000_032e((int)g_5979,3,0);
    FUN_0000_3921(param_2 + 0xe7,param_3 + 0x68,param_2 + 0xfb,param_3 + 0x6e);
    break;
  case 0x11:
    FUN_0000_9802(param_2 + 0xb2,param_3 + 0x7f,6);
    break;
  case 0x12:
    FUN_0000_9802(param_2 + 0xe6,param_3 + 0x7f,6);
  }
  return;
}


// ===== FUN_0000_9b70 @ 0000:9b70

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9b70(int param_1,int param_2,int param_3)

{
  if (param_2 < 0) {
    if (((undefined1 *)&g_597c)[param_1] != '\0') {
      ((undefined1 *)&g_597c)[param_1] = ((undefined1 *)&g_597c)[param_1] + -1;
    }
  }
  else if ((0 < param_2) && ((int)(uint)(byte)((undefined1 *)&g_597c)[param_1] < param_3)) {
    ((undefined1 *)&g_597c)[param_1] = ((undefined1 *)&g_597c)[param_1] + '\x01';
  }
  return;
}


// ===== FUN_0000_9ba5 @ 0000:9ba5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9ba5(int param_1,int param_2,int param_3)

{
  if (param_2 < 0) {
    if (param_3 < (char)((undefined1 *)&g_5978)[param_1]) {
      ((undefined1 *)&g_5978)[param_1] = ((undefined1 *)&g_5978)[param_1] + -1;
    }
  }
  else if ((0 < param_2) && ((char)((undefined1 *)&g_5978)[param_1] < param_3)) {
    ((undefined1 *)&g_5978)[param_1] = ((undefined1 *)&g_5978)[param_1] + '\x01';
  }
  return;
}


// ===== FUN_0000_9bdc @ 0000:9bdc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9bdc(int param_1)

{
  undefined2 uVar1;
  size_t sVar2;
  int iVar3;
  char local_60;
  undefined1 local_5f [79];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9be2;
  local_4 = 0;
  iVar3 = 0;
  do {
    FUN_0000_0582(param_1 + local_4,&local_60);
    if (g_5216 == 0) {
      sVar2 = strlen(&local_60);
      if (iVar3 < (int)sVar2 + -1) {
        sVar2 = strlen(&local_60);
        iVar3 = (int)sVar2 + -1;
      }
      local_4 = local_4 + 1;
    }
  } while (g_5216 == 0);
  local_6 = iVar3 * 6 + 0xc;
  local_8 = local_4 * 6 + 0xc;
  local_a = -(local_6 / 2) + 0xa0;
  local_c = -(local_8 / 2) + 100;
  local_e = local_a + local_6 + -1;
  local_10 = local_c + local_8 + -1;
  uVar1 = FUN_0000_12ca(-(local_6 / 2) + 0x9f,-(local_8 / 2) + 99,local_a + local_6,
                        local_c + local_8,0x90f5);
  FUN_0000_0ce1(local_a,local_c,local_e,local_10,iVar3,uVar1);
  local_4 = 0;
  do {
    FUN_0000_0582(param_1 + local_4,&local_60);
    if (g_5216 == 0) {
      iVar3 = local_4 * 6 + local_c + 6;
      sVar2 = strlen(&local_60);
      FUN_0000_3850(0xa0 - ((int)sVar2 * 6 + -6) / 2,iVar3);
      FUN_0000_386a(local_60,0);
      FUN_0000_3895(local_5f,0);
      local_4 = local_4 + 1;
    }
  } while (g_5216 == 0);
  FUN_0000_3921(local_a + -1,local_c + -1,local_e + 1,local_10 + 1);
  FUN_0000_07a5(g_905a << 1);
  FUN_0000_14a0(uVar1,1);
  return;
}


// ===== FUN_0000_9d55 @ 0000:9d55

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_9d55(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  size_t sVar7;
  undefined2 local_3b8 [417];
  byte local_76;
  byte local_75;
  undefined2 local_6c;
  undefined1 local_6a [80];
  int local_1a;
  int local_18;
  int local_16;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9d5b;
  puVar5 = (undefined2 *)&g_5642;
  puVar6 = local_3b8;
  for (iVar4 = 0x1a6; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  uVar3 = FUN_0000_21a8((char *)s_PALETTE_DEF_1000_905b,0,0);
  local_8 = FUN_0000_4950(uVar3);
  if (local_8 == -1) {
    FUN_0000_01b8(0x1a);
  }
  FUN_0000_4db6(local_8,0x9c94,0x300);
  FUN_0000_4dec(local_8);
  local_a = 0x12;
  local_c = 0x2b;
  local_e = 0x12d;
  local_10 = 0xbe;
  g_9050 = 0xffff;
  local_6c = FUN_0000_12ca(0x11,0x2a,0x12e,0xbf,0x9107);
  FUN_0000_0ce1(local_a,local_c,local_e,local_10);
  FUN_0000_922e(0x8fc,0xffff,local_c + 5,0x1c);
  FUN_0000_922e(0x8fd,local_a + 0xf5,local_c + 5,1);
  FUN_0000_032e(g_597a / 100,1,0);
  FUN_0000_3877(0x2e,0);
  local_4 = g_597a % 100;
  if (local_4 < 10) {
    FUN_0000_3877(0x30,0);
    FUN_0000_032e(local_4,1,0);
  }
  else {
    FUN_0000_032e(local_4,2,0);
  }
  FUN_0000_922e(0x8fe,0xffff,local_c + 0xe,0x5f);
  FUN_0000_922e(0x8ff,local_a + 0xb,local_c + 0x1b,1);
  FUN_0000_922e(0x900,local_a + 0xb,local_c + 0x27,1);
  FUN_0000_928c(local_a + 0x2f,local_c + 0x27,0x1e);
  FUN_0000_922e(0x901,local_a + 0xb,local_c + 0x39,1);
  FUN_0000_922e(0x902,local_a + 0xb,local_c + 0x45,1);
  FUN_0000_0582(0x903,local_6a);
  FUN_0000_1108(local_a + 8,local_c + 0x55,7,1,1,local_6a);
  FUN_0000_922e(0x904,local_a + 0x11,local_c + 99,1);
  FUN_0000_928c(local_a + 0x5f,local_c + 99,0x1e);
  FUN_0000_922e(0x905,local_a + 0x11,local_c + 0x69,1);
  FUN_0000_928c(local_a + 0x5f,local_c + 0x69,0x1e);
  FUN_0000_922e(0x906,local_a + 0x11,local_c + 0x6f,1);
  FUN_0000_928c(local_a + 0x5f,local_c + 0x6f,0x1e);
  FUN_0000_0582(0x907,local_6a);
  FUN_0000_1108(local_a + 8,local_c + 0x79,7,1,1,local_6a);
  FUN_0000_922e(0x908,local_a + 0x1d,local_c + 0x87,1);
  FUN_0000_928c(local_a + 0x5f,local_c + 0x87,0x1e);
  FUN_0000_922e(0x909,local_a + 0xa1,local_c + 0x1b,1);
  FUN_0000_922e(0x90a,local_a + 0xa1,local_c + 0x27,1);
  FUN_0000_0582(0x90b,local_6a);
  FUN_0000_1108(local_a + 0xa1,local_c + 0x37,6,1,1,local_6a);
  FUN_0000_922e(0x90c,local_a + 0xa1,local_c + 0x45,1);
  FUN_0000_922e(0x90d,local_a + 0xa1,local_c + 0x57,1);
  FUN_0000_922e(0x90e,local_a + 0xa1,local_c + 99,1);
  FUN_0000_928c(local_a + 0xdd,local_c + 99,0x24);
  FUN_0000_922e(0x90f,local_a + 0xa1,local_c + 0x69,1);
  FUN_0000_928c(local_a + 0xdd,local_c + 0x69,0x24);
  FUN_0000_0ddf(local_a + 0xa9,local_c + 0x7a,local_a + 0x113,local_c + 0x8c);
  FUN_0000_0582(0x910,local_6a);
  FUN_0000_1108(local_a + 0xb2,local_c + 0x7f,6,1,1,local_6a);
  FUN_0000_0582(0x911,local_6a);
  FUN_0000_1108(local_a + 0xe6,local_c + 0x7f,6,1,1,local_6a);
  local_4 = 0;
  do {
    FUN_0000_937c(local_4,local_a,local_c);
    local_4 = local_4 + 1;
  } while (local_4 < 0x11);
  FUN_0000_0aed(0,local_a + 0x5c,local_c + 0x19,local_a + 0x92,local_c + 0x21,0,0);
  FUN_0000_0aed(1,local_a + 0x2f,local_c + 0x27,local_a + 0x34,local_c + 0x2c,0,0);
  FUN_0000_0aed(2,local_a + 0x4d,local_c + 0x27,local_a + 0x52,local_c + 0x2c,0,0);
  FUN_0000_0aed(3,local_a + 0x27,local_c + 0x38,local_a + 0x95,local_c + 0x3e,0,0);
  FUN_0000_0aed(4,local_a + 0x27,local_c + 0x44,local_a + 0x95,local_c + 0x4a,0,0);
  FUN_0000_0aed(5,local_a + 8,local_c + 0x55,local_a + 0x38,local_c + 0x5d,0,0);
  FUN_0000_0aed(6,local_a + 0x5f,local_c + 99,local_a + 100,local_c + 0x68,0,0);
  FUN_0000_0aed(7,local_a + 0x7d,local_c + 99,local_a + 0x82,local_c + 0x68,0,0);
  FUN_0000_0aed(8,local_a + 0x5f,local_c + 0x69,local_a + 100,local_c + 0x6e,0,0);
  FUN_0000_0aed(9,local_a + 0x7d,local_c + 0x69,local_a + 0x82,local_c + 0x6e,0,0);
  FUN_0000_0aed(10,local_a + 0x5f,local_c + 0x6f,local_a + 100,local_c + 0x74,0,0);
  FUN_0000_0aed(0xb,local_a + 0x7d,local_c + 0x6f,local_a + 0x82,local_c + 0x74,0,0);
  FUN_0000_0aed(0xc,local_a + 8,local_c + 0x79,local_a + 0x38,local_c + 0x81,0,0);
  FUN_0000_0aed(0xd,local_a + 0x5f,local_c + 0x87,local_a + 100,local_c + 0x8c,0,0);
  FUN_0000_0aed(0xe,local_a + 0x7d,local_c + 0x87,local_a + 0x82,local_c + 0x8c,0,0);
  FUN_0000_0aed(0xf,local_a + 0xe6,local_c + 0x19,local_a + 0x110,local_c + 0x21,0,0);
  FUN_0000_0aed(0x10,local_a + 0xc2,local_c + 0x25,local_a + 0xda,local_c + 0x2d,0,0);
  FUN_0000_0aed(0x11,local_a + 0xa1,local_c + 0x37,local_a + 0xcb,local_c + 0x3f,0,0);
  FUN_0000_0aed(0x12,local_a + 0xd5,local_c + 0x44,local_a + 0x113,local_c + 0x4a,0,0);
  FUN_0000_0aed(0x13,local_a + 0xdd,local_c + 99,local_a + 0xe2,local_c + 0x68,0,0);
  FUN_0000_0aed(0x14,local_a + 0x101,local_c + 99,local_a + 0x106,local_c + 0x68,0,0);
  FUN_0000_0aed(0x15,local_a + 0xdd,local_c + 0x69,local_a + 0xe2,local_c + 0x6e,0,0);
  FUN_0000_0aed(0x16,local_a + 0x101,local_c + 0x69,local_a + 0x106,local_c + 0x6e,0,0);
  FUN_0000_0aed(0x17,local_a + 0xb2,local_c + 0x7f,local_a + 0xdc,local_c + 0x87,0,0);
  FUN_0000_0aed(0x18,local_a + 0xe6,local_c + 0x7f,local_a + 0x110,local_c + 0x87,0x1b,0);
  FUN_0000_0aed(0x19,0xffff,0,0,0,0,0);
  FUN_0000_3921(local_a + -1,local_c + -1,local_e + 1,local_10 + 1);
  local_1a = 1;
  local_18 = 0;
  do {
    if (g_0e32 == 0) {
      g_5b3e = 0;
      FUN_0000_986d(local_18,local_a,local_c);
      local_6 = FUN_0000_3b79(1);
      local_6 = local_6 & 0xff;
      if (local_6 == 8) {
LAB_0000_a853:
        local_16 = -1;
        switch(local_18) {
        case 1:
          local_16 = 1;
          break;
        case 5:
          local_16 = 6;
          break;
        case 6:
          local_16 = 8;
          break;
        case 7:
          local_16 = 10;
          break;
        case 9:
          local_16 = 0xd;
          break;
        case 0xf:
          local_16 = 0x13;
          break;
        case 0x10:
          local_16 = 0x15;
        }
        if (local_16 != -1) {
          g_5b3e = 1;
        }
      }
      else if (local_6 == 9) {
        FUN_0000_937c(local_18,local_a,local_c);
        local_18 = (local_18 + 0x12) % 0x13;
        if (local_18 == 0xe) {
          local_18 = 0xd;
        }
        FUN_0000_3921(local_a + -1,local_c + -1,local_e + 1,local_10 + 1);
      }
      else {
        if (local_6 == 10) goto LAB_0000_a7da;
        if (local_6 == 0xb) {
          FUN_0000_937c(local_18,local_a,local_c);
          local_18 = (local_18 + 1) % 0x13;
          if (local_18 == 0xe) {
            local_18 = 0xf;
          }
          FUN_0000_3921(local_a + -1,local_c + -1,local_e + 1,local_10 + 1);
        }
        else if (local_6 == 0xd) {
          local_16 = -1;
          switch(local_18) {
          case 0:
            local_16 = 0;
            break;
          case 2:
            local_16 = 3;
            break;
          case 3:
            local_16 = 4;
            break;
          case 4:
            local_16 = 5;
            break;
          case 8:
            local_16 = 0xc;
            break;
          case 10:
            local_16 = 0xf;
            break;
          case 0xb:
            local_16 = 0x10;
            break;
          case 0xc:
            local_16 = 0x11;
            break;
          case 0xd:
            local_16 = 0x12;
            break;
          case 0x11:
            local_16 = 0x17;
            break;
          case 0x12:
            local_16 = 0x18;
          }
          if (local_16 != -1) {
            g_5b3e = 1;
          }
        }
        else if (local_6 == 0x1b) {
          local_16 = 0x18;
          g_5b3e = 1;
        }
        else {
          if (local_6 != 0x2b) {
            if (local_6 == 0x2d) goto LAB_0000_a853;
            if (local_6 != 0x3d) goto LAB_0000_a91d;
          }
LAB_0000_a7da:
          local_16 = -1;
          switch(local_18) {
          case 1:
            local_16 = 2;
            break;
          case 5:
            local_16 = 7;
            break;
          case 6:
            local_16 = 9;
            break;
          case 7:
            local_16 = 0xb;
            break;
          case 9:
            local_16 = 0xe;
            break;
          case 0xf:
            local_16 = 0x14;
            break;
          case 0x10:
            local_16 = 0x16;
          }
          if (local_16 != -1) {
            g_5b3e = 1;
          }
        }
      }
    }
    else {
      local_16 = FUN_0000_0954(0x59fe);
      local_16 = local_16 + -1;
    }
LAB_0000_a91d:
    if (g_5b3e == 1) {
      switch(local_16) {
      case 0:
        g_5989 = (byte)((g_5989 + 1) % 2);
        FUN_0000_937c(0,local_a,local_c);
        break;
      case 1:
        if (g_5986 != 0) {
          g_5986 = g_5986 - 1;
          FUN_0000_937c(1,local_a,local_c);
        }
        break;
      case 2:
        if (g_5986 < 99) {
          g_5986 = g_5986 + 1;
          FUN_0000_937c(1,local_a,local_c);
        }
        break;
      case 3:
        FUN_0000_3c5e();
        FUN_0000_976e(0x593a,local_a + 0x27,local_c + 0x38,0x12);
        FUN_0000_5d86(0x593a,local_a + 0x29,local_c + 0x39,0x10,0,1,0);
        FUN_0000_937c(2,local_a,local_c);
        break;
      case 4:
        FUN_0000_3c5e();
        FUN_0000_976e(0x594e,local_a + 0x27,local_c + 0x44,0x12);
        FUN_0000_5d86(0x594e,local_a + 0x29,local_c + 0x45,0x10,0,1,0);
        FUN_0000_937c(3,local_a,local_c);
        break;
      case 5:
        if (param_1 == 0) {
          do {
            g_5984 = (byte)((g_5984 + 1) % 7);
          } while (g_5984 == 5);
          FUN_0000_937c(4,local_a,local_c);
        }
        if (g_5984 == 0) {
          g_5980 = 0;
        }
        else {
          g_5980 = 0x220;
        }
        break;
      case 6:
        FUN_0000_9b70(0,0xffff,10);
        FUN_0000_937c(5,local_a,local_c);
        break;
      case 7:
        FUN_0000_9b70(0,1,10);
        FUN_0000_937c(5,local_a,local_c);
        break;
      case 8:
        FUN_0000_9b70(1,0xffff,10);
        FUN_0000_937c(6,local_a,local_c);
        break;
      case 9:
        FUN_0000_9b70(1,1,10);
        FUN_0000_937c(6,local_a,local_c);
        break;
      case 10:
        FUN_0000_9b70(2,0xffff,10);
        FUN_0000_937c(7,local_a,local_c);
        break;
      case 0xb:
        FUN_0000_9b70(2,1,10);
        FUN_0000_937c(7,local_a,local_c);
        break;
      case 0xc:
        if (param_1 == 0) {
          do {
            do {
              g_5985 = (byte)((g_5985 + 1) % 7);
            } while (g_5985 == 2);
          } while (g_5985 == 3);
          FUN_0000_937c(8,local_a,local_c);
        }
        if (g_5985 == 0) {
          g_5982 = 0;
        }
        else {
          g_5982 = 0x220;
        }
        break;
      case 0xd:
        FUN_0000_9b70(3,0xffff,10);
        FUN_0000_937c(9,local_a,local_c);
        break;
      case 0xe:
        FUN_0000_9b70(3,1,10);
        FUN_0000_937c(9,local_a,local_c);
        break;
      case 0xf:
        g_5988 = (byte)((g_5988 + 1) % 3);
        FUN_0000_937c(10,local_a,local_c);
        break;
      case 0x10:
        g_598c = (byte)((g_598c + 1) % 2);
        FUN_0000_937c(0xb,local_a,local_c);
        break;
      case 0x11:
        iVar4 = 1;
        if ((g_5962 != '\x01') && (iVar4 = 0, g_5963 == '\x01')) {
          iVar4 = 2;
        }
        local_6 = (iVar4 + 1U) % 3;
        g_5962 = '\0';
        g_5963 = '\0';
        if (local_6 == 1) {
          g_5962 = '\x01';
        }
        else if (local_6 == 2) {
          g_5963 = '\x01';
        }
        FUN_0000_937c(0xc,local_a,local_c);
        FUN_0000_3921(local_a + -1,local_c + -1,local_e + 1,local_10 + 1);
      case 0x12:
        if ((local_16 == 0x12) ||
           ((g_5963 == '\x01' && (sVar7 = strlen((char *)&g_5964), (int)sVar7 == 0))))
        {
          FUN_0000_3c5e();
          FUN_0000_976e((undefined1 *)&g_5964,local_a + 0xd5,local_c + 0x44,10);
          FUN_0000_5d86((undefined1 *)&g_5964,local_a + 0xd7,local_c + 0x45,10,0,1,0);
          FUN_0000_937c(0xd,local_a,local_c);
        }
        break;
      case 0x13:
        FUN_0000_9ba5(0,0xffff,0xff9d);
        FUN_0000_937c(0xf,local_a,local_c);
        FUN_0000_90a7((int)g_5978,(int)g_5979);
        break;
      case 0x14:
        FUN_0000_9ba5(0,1,99);
        FUN_0000_937c(0xf,local_a,local_c);
        FUN_0000_90a7((int)g_5978,(int)g_5979);
        break;
      case 0x15:
        FUN_0000_9ba5(1,0xffff,0xff9d);
        FUN_0000_937c(0x10,local_a,local_c);
        FUN_0000_90a7((int)g_5978,(int)g_5979);
        break;
      case 0x16:
        FUN_0000_9ba5(1,1,99);
        FUN_0000_937c(0x10,local_a,local_c);
        FUN_0000_90a7((int)g_5978,(int)g_5979);
        break;
      case 0x17:
        FUN_0000_0ea6(local_a + 0xb2,local_c + 0x7f,6,1,1);
        FUN_0000_0ea6(local_a + 0xb2,local_c + 0x7f,6,1,0);
        if ((g_5984 == local_76) && (g_5985 == local_75)) {
          g_9050 = 0;
        }
        else {
          g_9050 = 1;
        }
        local_1a = 0;
        FUN_0000_8ff3();
        break;
      case 0x18:
        FUN_0000_0ea6(local_a + 0xe6,local_c + 0x7f,6,1,1);
        FUN_0000_0ea6(local_a + 0xe6,local_c + 0x7f,6,1,0);
        g_9050 = 0;
        local_1a = 0;
        puVar6 = local_3b8;
        puVar5 = (undefined2 *)&g_5642;
        for (iVar4 = 0x1a6; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar2 = puVar5;
          puVar5 = puVar5 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
        FUN_0000_90a7((int)g_5978,(int)g_5979);
      }
      if ((local_1a != 0) && (g_0e32 == 0)) {
        FUN_0000_986d(local_18,local_a,local_c);
      }
      FUN_0000_3921(local_a + -1,local_c + -1,local_e + 1,local_10 + 1);
    }
    if (local_1a == 0) {
      FUN_0000_14a0(local_6c,1);
      FUN_0000_3921(local_a + -1,local_c + -1,local_e + 1,local_10 + 1);
      return g_9050;
    }
  } while( true );
}


// ===== FUN_0000_af6f @ 0000:af6f

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_af6f(undefined2 param_1)

{
  int iVar1;
  size_t sVar2;
  int aiStack_2c2 [16];
  undefined1 local_2a2 [80];
  undefined1 local_252 [568];
  byte local_1a;
  byte local_19;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xaf75;
  local_a = 0;
  for (local_4 = 0; local_4 < g_9070; local_4 = local_4 + 1) {
    if (*(char *)(local_4 + -0x6f8a) == '\x01') {
      FUN_0000_507d(local_252,local_4,0);
      FUN_0000_43ab(local_a * 0x14 + 0xe38,local_252);
      sVar2 = strlen((char *)(local_a * 0x14 + 0xe38));
      for (local_6 = (int)sVar2; local_6 < 10; local_6 = local_6 + 1) {
        *(undefined1 *)(local_a * 0x14 + local_6 + 0xe38) = 0x20;
      }
      FUN_0000_0582(local_1a + 0x8c,local_2a2);
      *(undefined1 *)(local_a * 0x14 + 0xe42) = local_2a2[0];
      *(undefined1 *)(local_a * 0x14 + 0xe43) = 0x2d;
      FUN_0000_0582(local_19 + 0x78,local_2a2);
      local_6 = 0;
      do {
        *(undefined1 *)(local_a * 0x14 + local_6 + 0xe44) = local_2a2[local_6];
        local_6 = local_6 + 1;
      } while (local_6 < 3);
      *(undefined1 *)(local_a * 0x14 + 0xe47) = 0;
      aiStack_2c2[local_a] = local_4;
      local_a = local_a + 1;
    }
  }
  if (((local_a < 1) || (iVar1 = FUN_0000_564d(param_1,0,1,1,local_a), iVar1 != 1)) ||
     (local_8 = g_904e, g_904e == -1)) {
    return -1;
  }
  return aiStack_2c2[g_904e];
}


// ===== FUN_0000_b0b4 @ 0000:b0b4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b0b4(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 local_250 [283];
  undefined1 local_1a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb0ba;
  while ((g_69c8 < 6 && (local_4 = FUN_0000_af6f(0x4b0), local_4 != -1))) {
    FUN_0000_507d(local_250,local_4,0);
    *(undefined1 *)(local_4 + -0x6f8a) = 2;
    *(int *)(g_69c8 * 2 + -0x750e) = local_4;
    uVar3 = FUN_0000_55fd(g_69c8);
    ((undefined2 *)&g_69bc)[g_69c8] = uVar3;
    FUN_0000_55a0(local_1a,uVar3);
    puVar6 = local_250;
    puVar7 = (undefined2 *)&g_5bf4 + g_69c8 * 0x124;
    for (iVar5 = 0x124; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    FUN_0000_1b81(g_69c8,0);
    iVar5 = (g_69c8 % 2) * 0xfc;
    local_6 = iVar5 + 5;
    iVar4 = (g_69c8 / 2) * 0x2d;
    local_8 = iVar4 + 0x12;
    if (g_69c8 == 4) {
      FUN_0000_3921(5,0x6c,0x40,0x8d);
      FUN_0000_3921(local_6,local_8,0x35,local_8 + 0x2b);
    }
    else if (g_69c8 == 5) {
      FUN_0000_3921(0x101,0x6c,0x13c,0x8d);
      FUN_0000_3921(0x10a,local_8,local_6 + 0x3b,local_8 + 0x2b);
    }
    else {
      FUN_0000_3921(local_6,local_8,iVar5 + 0x40,iVar4 + 0x3d);
    }
    g_69c8 = g_69c8 + 1;
  }
  FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  return;
}


// ===== FUN_0000_b222 @ 0000:b222

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b222(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int local_4;
  
  *(undefined1 *)(*(int *)(param_1 * 2 + -0x750e) + -0x6f8a) = 1;
  g_69c8 = g_69c8 + -1;
  for (local_4 = param_1; local_4 < g_69c8; local_4 = local_4 + 1) {
    puVar3 = (undefined2 *)(local_4 * 0x248 + 0x5e3c);
    puVar6 = (undefined2 *)&g_5bf4 + local_4 * 0x124;
    for (iVar4 = 0x124; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = puVar3;
      puVar3 = puVar3 + 1;
      *puVar2 = *puVar1;
    }
    iVar4 = local_4 * 2;
    *(undefined2 *)(iVar4 + -0x750e) = *(undefined2 *)(iVar4 + -0x750c);
    ((undefined2 *)&g_69bc)[local_4] = *(undefined2 *)(iVar4 + 0x69be);
  }
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    FUN_0000_1b81(local_4,1);
  }
  FUN_0000_3996(*(undefined2 *)(g_69c8 * 4 + 0x69a4),
                *(undefined2 *)(g_69c8 * 4 + 0x69a6),0);
  if (param_2 != 0) {
    iVar4 = (g_69c8 % 2) * 0xfc;
    iVar5 = (g_69c8 / 2) * 0x2d;
    FUN_0000_3921(iVar4 + 5,iVar5 + 0x12,iVar4 + 0x40,iVar5 + 0x3d);
  }
  return;
}


// ===== FUN_0000_b30d @ 0000:b30d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b30d(void)

{
  undefined2 uVar1;
  
  uVar1 = 0xb313;
  while (0 < g_69c8) {
    FUN_0000_b222(g_69c8 + -1,0,uVar1);
  }
  return;
}


// ===== FUN_0000_b32c @ 0000:b32c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b32c(void)

{
  undefined2 uVar1;
  int iVar2;
  size_t sVar3;
  undefined1 local_aa [80];
  char local_5a [80];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb332;
  local_4 = 0x37;
  local_6 = 0x8f;
  local_8 = 0x108;
  local_a = 0xc5;
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x910d);
  FUN_0000_0ce1(local_4,local_6,local_8,local_a,uVar1);
  FUN_0000_386a(0x1c,0);
  FUN_0000_0582(0x41a,local_5a);
  iVar2 = local_6 + 5;
  sVar3 = strlen(local_5a);
  FUN_0000_3850(((0x15 - (int)sVar3) * 6 + 2) / 2 + local_4 + 0x29,iVar2);
  FUN_0000_3895(local_5a,0);
  FUN_0000_386a(1,0xc2);
  FUN_0000_0582(0x41b,local_5a);
  FUN_0000_02c4(((undefined1 *)&g_5990)[g_5b40],local_aa);
  FUN_0000_0347(local_5a,local_aa,0x24);
  iVar2 = local_6 + 0xf;
  sVar3 = strlen(local_5a);
  FUN_0000_3850(((0x15 - (int)sVar3) * 6 + 2) / 2 + local_4 + 0x29,iVar2);
  FUN_0000_3895(local_5a,0);
  FUN_0000_0582(0x41c,local_5a);
  FUN_0000_0582((byte)((undefined1 *)&g_5990)[g_5b46] + 0x423,local_aa);
  FUN_0000_0347(local_5a,local_aa,0x24);
  iVar2 = local_6 + 0x15;
  sVar3 = strlen(local_5a);
  FUN_0000_3850(((0x15 - (int)sVar3) * 6 + 2) / 2 + local_4 + 0x29,iVar2);
  FUN_0000_3895(local_5a,0);
  FUN_0000_0582(0x41d,local_5a);
  FUN_0000_02c4(((undefined1 *)&g_5990)[g_5b42],local_aa);
  FUN_0000_0347(local_5a,local_aa,0x5e);
  FUN_0000_02c4(((undefined1 *)&g_5990)[g_5b44],local_aa);
  FUN_0000_0347(local_5a,local_aa,0x25);
  iVar2 = local_6 + 0x1b;
  sVar3 = strlen(local_5a);
  FUN_0000_3850(((0x15 - (int)sVar3) * 6 + 2) / 2 + local_4 + 0x29,iVar2);
  FUN_0000_3895(local_5a,0);
  g_0e38 = 0;
  FUN_0000_0fde(local_4 + 0x29,local_6 + 0x28,0x15,1,0,0,1);
  FUN_0000_3921(local_4 + -1,local_6 + -1,local_8 + 1,local_a + 1);
  FUN_0000_0827(0);
  FUN_0000_3c5e();
  FUN_0000_0fde(local_4 + 0x29,local_6 + 0x28,0x15,1,0,0,1);
  FUN_0000_3921(local_4 + 0x29,local_6 + 0x28,local_4 + 0xa9,local_6 + 0x2f);
  FUN_0000_5d86(0xe38,local_4 + 0x2b,local_6 + 0x29,0x14,0,1,0);
  FUN_0000_0fde(local_4 + 0x29,local_6 + 0x28,0x15,1,0,0xffff,1);
  FUN_0000_3921(local_4 + 0x29,local_6 + 0x28,local_4 + 0xa9,local_6 + 0x2f);
  FUN_0000_14a0(uVar1,1);
  FUN_0000_3921(local_4 + -1,local_6 + -1,local_8 + 1,local_a + 1);
  FUN_0000_43ab(0x82b8,0xe38);
  return;
}


// ===== FUN_0000_b6ac @ 0000:b6ac

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b6ac(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xb6b2;
  g_95b2 = 0;
  if (g_904c == 0) {
    FUN_0000_b32c();
    g_a494 = FUN_0000_2a11();
    if (g_a494 == 0) {
      iVar2 = -1;
    }
    else {
      FUN_0000_07a5(0xc);
      iVar2 = FUN_0000_8036(param_1);
    }
    g_904c = 1;
  }
  else {
    iVar2 = FUN_0000_8036(param_1);
  }
  if (iVar2 == -1) {
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
    return;
  }
  FUN_0000_25e9(0,g_830c);
  FUN_0000_434d(0x8cfe,8,0);
  g_82ea = 0;
  g_82f0 = g_82ee << 1;
  g_82ec = 0;
  iVar1 = 0xf;
  do {
    *(undefined1 *)(iVar1 + 0x5b48) = 0xff;
    *(undefined1 *)(iVar1 + 0x5b5a) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x12);
  g_5b70 = 0;
  g_5b6e = 0;
  g_5b6c = 0xffff;
  if (g_904c != 2) {
    FUN_0000_03d0(iVar1,iVar2,uVar3);
    g_904c = 2;
  }
  if (0 < g_95b2) {
    FUN_0000_dfbb(g_95b2);
  }
  g_830a = 6;
  return;
}


// ===== FUN_0000_b79d @ 0000:b79d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b79d(void)

{
  int local_4;
  
  if (g_906a != 0) {
    FUN_0000_14a0(g_9068,1);
    g_906a = 0;
  }
  FUN_0000_118c();
  FUN_0000_3948(0x48,0x20,0xf7,0x8f,0);
  FUN_0000_3996(g_8d06,g_8d08,0);
  local_4 = 0;
  do {
    FUN_0000_3996(*(undefined2 *)(local_4 * 4 + 0x69a4),*(undefined2 *)(local_4 * 4 + 0x69a6),0);
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  if (0 < g_8460) {
    FUN_0000_c0b4(g_8460);
  }
  FUN_0000_3921(0,0,0x13f,199);
  g_69c8 = 0;
  g_830a = 4;
  return;
}


// ===== FUN_0000_b847 @ 0000:b847

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b847(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xb84d;
  if (g_906a != 0) {
    FUN_0000_14a0(g_9068,1);
    g_906a = 0;
  }
  FUN_0000_3996(g_8d06,g_8d08,1);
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
  return;
}


// ===== FUN_0000_b904 @ 0000:b904

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 * __cdecl16near FUN_0000_b904(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 local_4c [40];
  undefined2 local_24 [6];
  undefined2 local_18;
  int local_6;
  undefined2 *local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb90a;
  g_830a = 0x19;
  FUN_0000_3948(0x48,0x20,0xf7,0x8f,0);
  FUN_0000_3921(0x48,0x20,0xf7,0x8f);
  local_4 = (undefined2 *)0x0;
  do {
    puVar2 = &uStack_2 + (int)local_4;
    local_24[(int)local_4] = 1;
    local_4 = (undefined2 *)((int)local_4 + 1);
  } while ((int)local_4 < 6);
  local_24[2] = 0;
  local_18 = 0xffff;
  local_6 = 1;
  do {
    local_4 = (undefined2 *)FUN_0000_5281(0x898,0x61,0x24,0x12,0xd,6,1,local_24);
    FUN_0000_0582(local_4 + 0x44c,local_4c);
    FUN_0000_50fc(local_4c,g_9052,0x61,0x24,0x12,0xd,0x1a);
    puVar1 = local_4;
    puVar3 = puVar2;
    if (local_4 < (undefined2 *)0x6) {
      puVar3 = (undefined2 *)((int)local_4 * 2);
      puVar1 = puVar2;
      switch(local_4) {
      case (undefined2 *)0x0:
        local_6 = 0;
        break;
      case (undefined2 *)0x1:
        puVar1 = (undefined2 *)FUN_0000_9d55(1);
        break;
      case (undefined2 *)0x2:
        break;
      default:
        puVar1 = (undefined2 *)FUN_0000_88d3(0);
        if (puVar1 == (undefined2 *)0xffff) {
          puVar1 = (undefined2 *)FUN_0000_3921(0x36,0x8e,0x109,0xc6);
        }
        else {
          if (local_4 == (undefined2 *)((int)(undefined4 *)&g_0002 + 2)) {
            g_8460 = 0;
            g_830a = 7;
          }
          local_6 = 0;
        }
        break;
      case (undefined2 *)0x5:
        g_8460 = 0;
        g_830a = 7;
        local_6 = 0;
      }
    }
    puVar2 = puVar3;
  } while (local_6 != 0);
  return puVar1;
}


// ===== FUN_0000_ba56 @ 0000:ba56

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ba56(void)

{
  int iVar1;
  undefined1 local_4c [40];
  undefined2 local_24 [7];
  undefined2 local_16;
  undefined2 local_12;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xba5c;
  g_82e8 = 0;
  for (g_8af0 = 0; g_8af0 < g_69c8; g_8af0 = g_8af0 + 1) {
    FUN_0000_1b81(g_8af0,1);
  }
  g_a494 = -1;
  g_830a = -1;
  while (g_830a < 0) {
    local_4 = 0;
    do {
      local_24[local_4] = 1;
      local_4 = local_4 + 1;
    } while (local_4 < 9);
    local_12 = 0xffff;
    if (g_69c8 < 1) {
      local_24[2] = 0;
      local_24[3] = 0;
      local_24[4] = 0;
    }
    local_24[1] = 0;
    for (local_4 = 0; local_4 < g_9070; local_4 = local_4 + 1) {
      if (*(char *)(local_4 + -0x6f8a) == '\x01') {
        local_24[1] = 1;
      }
    }
    if (5 < g_69c8) {
      local_24[1] = 0;
    }
    if (0 < g_69c8) {
      local_24[5] = 0;
      local_16 = 0;
    }
    if (g_a494 == 0) {
      FUN_0000_01b8(0x15);
    }
    local_6 = FUN_0000_5281(1000,0x61,0x24,0x12,0xd,9,1,local_24);
    FUN_0000_0582(local_6 + 1000,local_4c);
    FUN_0000_50fc(local_4c,g_9052,0x61,0x24,0x12,0xd,0x1a);
    switch(local_6) {
    case 0:
      FUN_0000_b30d();
      g_830a = 0x10;
      break;
    case 1:
      FUN_0000_b0b4();
      break;
    case 2:
      g_8af0 = FUN_0000_1ef8();
      if (g_8af0 != -1) {
        g_830a = 0x11;
        g_905e = 4;
      }
      break;
    case 3:
      g_8af0 = FUN_0000_1ef8();
      if (g_8af0 != -1) {
        FUN_0000_b222(g_8af0,1);
      }
      break;
    case 4:
      for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
        *(undefined1 *)(*(int *)(local_4 * 2 + -0x750e) + -0x6f8a) = 1;
      }
      FUN_0000_b6ac(0);
      break;
    case 5:
      FUN_0000_b6ac(1);
      break;
    case 6:
      iVar1 = FUN_0000_9d55(0);
      if (iVar1 != 0) {
        FUN_0000_9bdc(0x912);
        FUN_0000_b30d();
        FUN_0000_b847();
        g_830a = 3;
      }
      break;
    case 7:
      FUN_0000_b6ac(2);
      break;
    case 8:
      FUN_0000_b30d();
      FUN_0000_b847();
      g_830a = 3;
    }
  }
  return;
}


// ===== FUN_0000_bc65 @ 0000:bc65

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bc65(void)

{
  FUN_0000_3948(0,0x92,0x13f,0xc6,0,0xbc6b);
  return;
}


// ===== FUN_0000_bc86 @ 0000:bc86

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bc86(void)

{
  FUN_0000_0b7a(0xc,0x92,0x13e,0xc6,0xbc8c);
  return;
}


// ===== FUN_0000_bca3 @ 0000:bca3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bca3(void)

{
  int iVar1;
  
  if (0 < g_a4a4) {
    iVar1 = FUN_0000_c403(0xbca9);
    if (iVar1 != 0) {
      FUN_0000_c45c();
      FUN_0000_3921(0,0,0x13f,0x91);
    }
  }
  return;
}


// ===== FUN_0000_bcce @ 0000:bcce

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bcce(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0xbcd4;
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
    FUN_0000_bca3();
  }
  return;
}


// ===== FUN_0000_bd17 @ 0000:bd17

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bd17(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0xbd1d;
  FUN_0000_bc86();
  uVar1 = *g_0002 + 0x10e;
  uVar3 = ((uint *)g_0002)[1] + (uint)(0xfef1 < *g_0002);
  while (iVar2 = FUN_0000_0b36(uVar1,uVar3,uVar4), iVar2 == 0) {
    if (((int)uVar3 < (int)((uint *)g_0002)[1]) ||
       ((((uint *)g_0002)[1] == uVar3 && (uVar1 <= *g_0002)))) break;
    FUN_0000_bca3();
  }
  FUN_0000_bc65();
  g_a4a6 = 0;
  return;
}


// ===== FUN_0000_bd66 @ 0000:bd66

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bd66(char *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0xbd6c;
  if (3 < g_a4a6) {
    FUN_0000_bd17();
  }
  if (*param_1 == '\0') {
    g_a4a6 = g_a4a6 + 1;
    return;
  }
  iVar1 = FUN_0000_38ca(param_1,2);
  iVar1 = 0xa0 - (iVar1 + 1) / 2;
  sVar3 = strlen(param_1);
  iVar2 = (int)sVar3 + -1;
  if (param_1[iVar2] == '$') {
    param_1[iVar2] = '\0';
    iVar1 = 0xc;
  }
  else if (param_1[iVar2] == '^') {
    param_1[iVar2] = '\0';
    iVar1 = g_a4a8;
  }
  FUN_0000_3850(iVar1,g_a4a6 * 0xc + 0x92,iVar2,iVar1,uVar4);
  FUN_0000_386a(0x55,0);
  FUN_0000_3895(param_1,2);
  *param_1 = '\0';
  g_a4a8 = iVar1;
  g_a4a6 = g_a4a6 + 1;
  return;
}


// ===== FUN_0000_be20 @ 0000:be20

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_be20(undefined1 *param_1)

{
  undefined1 local_107 [255];
  uint local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xbe26;
  while (local_6 = FUN_0000_3e91(0x9114,*param_1), -1 < local_6) {
    switch(local_6) {
    case 0:
      param_1 = param_1 + 1;
      FUN_0000_bd66((undefined1 *)&g_a4aa);
      break;
    case 1:
      local_8 = (uint)(byte)param_1[1];
      FUN_0000_bcce(local_8 * 0x12);
      param_1 = param_1 + 2;
      break;
    case 2:
      param_1 = param_1 + 1;
      FUN_0000_bd66((undefined1 *)&g_a4aa);
      FUN_0000_bc86();
      break;
    case 3:
      param_1 = param_1 + 1;
      FUN_0000_bc65();
      g_a4a6 = 0;
      break;
    case 4:
      param_1 = param_1 + 1;
      FUN_0000_bd66((undefined1 *)&g_a4aa);
      FUN_0000_bd17();
      break;
    case 5:
      param_1 = param_1 + 1;
      g_a5aa = g_a5aa + 1;
      break;
    case 6:
      param_1 = param_1 + 1;
      g_a5ac = 1;
      while (g_a5ac != 0) {
        FUN_0000_bca3();
      }
    }
  }
  if (g_a4aa == '\0') {
    FUN_0000_43ab(local_107,param_1);
  }
  else {
    FUN_0000_43ab(local_107,(undefined1 *)&g_a4aa);
    FUN_0000_4374(local_107,0x911c);
    FUN_0000_4374(local_107,param_1);
  }
  local_4 = FUN_0000_38ca(local_107,2);
  if (local_4 < 0x128) {
    FUN_0000_43ab((undefined1 *)&g_a4aa,local_107);
  }
  else {
    FUN_0000_bd66((undefined1 *)&g_a4aa);
    FUN_0000_43ab((undefined1 *)&g_a4aa,param_1);
  }
  return;
}


// ===== FUN_0000_bf5d @ 0000:bf5d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bf5d(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xbf63;
  while( true ) {
    iVar1 = FUN_0000_3e91(param_1,0x20);
    if (iVar1 == -1) break;
    param_1[iVar1] = '\0';
    while( true ) {
      iVar2 = FUN_0000_3e91(param_1,0x5f);
      if (iVar2 == -1) break;
      param_1[iVar2] = ' ';
    }
    FUN_0000_be20(param_1,0xffff,iVar1,uVar3);
    param_1 = param_1 + iVar1 + 1;
  }
  if (*param_1 != '\0') {
    FUN_0000_be20(param_1);
  }
  return;
}


// ===== FUN_0000_bfc0 @ 0000:bfc0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bfc0(int param_1,int param_2)

{
  undefined1 local_107 [261];
  undefined2 uStack_2;
  
  uStack_2 = 0xbfc6;
  FUN_0000_bc65();
  g_a5ac = 0;
  g_a4a8 = 0xc;
  g_a4a6 = 0;
  g_a4aa = '\0';
  do {
    FUN_0000_0582(param_1,local_107);
    if (g_5216 == 0) {
      FUN_0000_bf5d(local_107);
      param_1 = param_1 + 1;
    }
  } while (g_5216 == 0);
  if (g_a4aa != '\0') {
    FUN_0000_bd66((undefined1 *)&g_a4aa);
  }
  if (param_2 != 0) {
    FUN_0000_bd17();
  }
  return;
}


// ===== FUN_0000_c021 @ 0000:c021

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c021(undefined2 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xc027;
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


// ===== FUN_0000_c0b4 @ 0000:c0b4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c0b4(int param_1)

{
  int iVar1;
  int local_4;
  
  FUN_0000_4111(0,0,0,0);
  FUN_0000_3948(0,0,0x13f,199,0);
  FUN_0000_3921(0,0,0x13f,199);
  if (g_0e32 == 1) {
    FUN_0000_4080();
  }
  g_0e32 = 0;
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    FUN_0000_282e(4,0);
    g_844e = g_0114;
    g_844c = FUN_0000_29ab(0,g_0114,1);
  }
  if (param_1 == 4) {
    FUN_0000_411e(0,0,0);
    FUN_0000_3921(0,0,0x13f,199);
    FUN_0000_4104(0);
  }
  else {
    FUN_0000_c021((char *)s_STARSCRN_VGA_1000_907e,2);
  }
  g_a4a4 = 0;
  switch(param_1) {
  case 1:
    FUN_0000_bfc0(0x6e96,1);
    break;
  case 2:
    FUN_0000_bfc0(0x6fc2,1);
    break;
  case 3:
    FUN_0000_bfc0(0x6ffe,1);
    break;
  case 4:
    FUN_0000_bfc0(0x6e46,1);
    break;
  case 5:
    FUN_0000_bfc0(0x6f54,1);
  }
  FUN_0000_4111(0,0,0,0);
  FUN_0000_3948(0,0,0x13f,199,0);
  FUN_0000_3921(0,0,0x13f,199);
  if (g_8450 != 0) {
    FUN_0000_2962(g_844e,g_844c);
    FUN_0000_294e(0);
  }
  if (((g_9056 & 0x1000) != 0) && (g_5989 == '\x01')) {
    if (g_0e32 == 0) {
      FUN_0000_4073();
    }
    g_0e32 = 1;
  }
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    FUN_0000_3c88(local_4 * 0x248 + 0x5e26,param_1 + 3,1);
  }
  iVar1 = FUN_0000_88d3(1);
  if (iVar1 == -1) {
    FUN_0000_3921(0x36,0x8e,0x109,0xc6);
  }
  FUN_0000_3948(0,0,0x13f,199,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_c021((char *)s_MAINSCRN_VGA_1000_908b,2);
  return;
}


// ===== FUN_0000_c309 @ 0000:c309

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c309(undefined2 param_1)

{
  FUN_0000_3ffe(param_1,0xc30f);
  return;
}


// ===== FUN_0000_c317 @ 0000:c317

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c317(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined1 local_18 [5];
  char local_13;
  char local_12;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc31d;
  FUN_0000_3f5b(0);
  FUN_0000_43ab(local_18,(char *)s_VIDEO00_PIC_1000_9098);
  local_13 = (char)(param_1 / 10) + '0';
  local_12 = (char)(param_1 % 10) + '0';
  uVar1 = FUN_0000_21a8(local_18,1,0);
  local_4 = FUN_0000_4950(uVar1);
  if (local_4 == -1) {
    FUN_0000_01b8(0x12);
  }
  FUN_0000_3ff1(local_4,param_2);
  FUN_0000_4dec(local_4);
  return;
}


// ===== FUN_0000_c387 @ 0000:c387

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_c387(undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0xc38d;
  local_c = param_2;
  local_b = 0;
  FUN_0000_4018(param_1,param_3,param_4,0,0x140,0,0x91,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_c3c4 @ 0000:c3c4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_c3c4(undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0xc3ca;
  local_c = param_2;
  local_b = 0;
  FUN_0000_4018(param_1,param_3,param_4,0,0x140,0,0x91,0,&local_c,0,param_5);
  return;
}


// ===== FUN_0000_c403 @ 0000:c403

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_c403(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)g_0002 >> 0x10);
  iVar1 = (((uint *)g_0002)[1] - g_908c) - (uint)(*g_0002 < g_908a);
  if ((iVar1 < (int)g_a5ae >> 0xf) ||
     ((iVar1 == (int)g_a5ae >> 0xf && (*g_0002 - g_908a < g_a5ae)))) {
    return 0;
  }
  g_a5b0 = (g_a5b0 + 1) % 0xc;
  g_908c = ((uint *)g_0002)[1];
  g_908a = *g_0002;
  return 1;
}


// ===== FUN_0000_c45c @ 0000:c45c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c45c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  int local_4;
  
  switch(g_a4a4) {
  case 1:
    FUN_0000_3989(g_a5b2,g_a5b4,0,0);
    if (g_a5bc < g_a5aa) {
      FUN_0000_c387(0x11,6,0xbd,0x4f);
    }
    FUN_0000_c387(0x11,g_a5b0 % 3 + 1,0x74,0x2b);
    FUN_0000_c387(0x11,g_a5b0 % 2 + 4,0xa4,0x3f);
    FUN_0000_c387(0x11,*(byte *)(g_a5b0 % 6 + -0x5a3a) - 0x2a,0xa1,6);
    FUN_0000_c387(0x11,*(byte *)((g_a5b0 + 1) % 6 + -0x5a3a) - 0x26,0xbf,0x1e);
    FUN_0000_c387(0x11,*(byte *)((g_a5b0 + 2) % 6 + -0x5a3a) - 0x22,0xd0,0x35);
    if (g_a5b6 < g_a5aa) {
      FUN_0000_c387(0x10,1,0x85,0x67);
      iVar4 = g_a5b0;
      if (5 < g_a5b0) {
        iVar4 = 6 - g_a5b0 % 6;
      }
      iVar2 = (g_a5b0 + 3) % 0xc;
      if (iVar2 < 6) {
        iVar1 = 6 - iVar2;
      }
      else {
        iVar1 = iVar2 % 6;
      }
      FUN_0000_c387(0x10,g_a5b0 % 2 + 2,iVar4 + 0x9f,iVar1 + 0x4c,iVar1,iVar4,iVar2);
    }
    if (g_a5b8 < g_a5aa) {
      if (g_a5ce < 0x10) {
        FUN_0000_c387(0x10,g_a5ce + 4,0xbe,0x2f);
        g_a5ce = g_a5ce + 1;
      }
      else if (g_a5ce < 0x14) {
        FUN_0000_c387(0x10,0x14,0xbe,0x2f);
        FUN_0000_c387(0x10,g_a5ce + 5,0xbe,0x2f);
        g_a5ce = g_a5ce + 1;
      }
      else {
        g_a5ac = 0;
        FUN_0000_c387(0x10,0x14,0xbe,0x2f);
        FUN_0000_c387(0x10,0x18,0xbe,0x2f);
        FUN_0000_c387(0x10,g_a5b0 % 6 + 0x19,0xbe,0x2f);
        if (g_a5b0 < 9) {
          iVar4 = random(7);
          uVar7 = (uint)(iVar4 == 0);
        }
        else {
          uVar7 = g_a5b0 % 3 + 1;
        }
        if (uVar7 == 3) {
          uVar7 = 1;
        }
        FUN_0000_c387(0x10,uVar7 + 0x1f,0xbe,0x2f);
        uVar6 = 0x2f;
        uVar5 = 0xbe;
        iVar4 = random(4);
        FUN_0000_c387(0x10,iVar4 + 0x22,uVar5,uVar6);
      }
    }
    if (g_a5ba < g_a5aa) {
      FUN_0000_c387(0xf,1,0x28,0x15);
      FUN_0000_c387(0xf,2,0x85,0x15);
      if ((g_a5b0 < 4) || (6 < g_a5b0)) {
        iVar4 = 3;
      }
      else {
        iVar4 = g_a5b0;
      }
      FUN_0000_c387(0xf,iVar4,0x28,0x15);
    }
    break;
  case 2:
    FUN_0000_c387(0x10,1,g_a5d0,6);
    FUN_0000_c387(0x10,2,g_a5d2,6);
    FUN_0000_c387(0x10,3,g_a5d4,6);
    FUN_0000_c387(0x10,4,g_a5d6,6);
    FUN_0000_c387(0x10,5,g_a5d8,6);
    local_4 = 0;
    do {
      ((undefined2 *)&g_a5d0)[local_4] = ((undefined2 *)&g_a5d0)[local_4] + -10;
      if ((int)((undefined2 *)&g_a5d0)[local_4] < -0x4f) {
        ((undefined2 *)&g_a5d0)[local_4] = 0x140;
      }
      local_4 = local_4 + 1;
    } while (local_4 < 5);
    local_4 = 0;
    do {
      iVar4 = local_4 + 1;
      if ((int)((undefined2 *)&g_a5da)[iVar4] < 0x140) {
        FUN_0000_c387(0xf,local_4 + 6,((undefined2 *)&g_a5da)[iVar4],
                      *(undefined2 *)(iVar4 * 2 + -0x5a16));
        if (local_4 == 2) {
          g_a5e0 = g_a5e0 + -10;
        }
        else {
          ((undefined2 *)&g_a5da)[iVar4] = ((undefined2 *)&g_a5da)[iVar4] + -0x14;
        }
        if ((int)((undefined2 *)&g_a5da)[iVar4] < -0x10) {
          ((undefined2 *)&g_a5da)[iVar4] = 0x140;
        }
      }
      else {
        iVar2 = random(0x28);
        if (iVar2 == iVar4) {
          ((undefined2 *)&g_a5da)[iVar4] = 0x13e;
          iVar2 = random(0x3c);
          *(int *)(iVar4 * 2 + -0x5a16) = iVar2 + 0x28;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < 3);
    if (g_a5b6 < g_a5aa) {
      if ((g_a5da < 0x104) && (g_a5fa < 5)) {
        g_a5fa = g_a5fa + 1;
      }
      FUN_0000_c387(0xf,g_a5fa,g_a5da,0x4b);
      if (200 < g_a5da) {
        g_a5da = g_a5da + -4;
      }
    }
    if (g_a5b8 < g_a5aa) {
      FUN_0000_c387(0x11,1,g_a5e2,g_a5f2);
      iVar4 = g_a5e2;
      iVar2 = g_a5f2;
      iVar1 = random(4);
      FUN_0000_c387(0x11,iVar1 + 2,iVar4,iVar2);
      if (g_a5e2 < 0x50) {
        g_a5e2 = g_a5e2 + 6;
      }
    }
    break;
  case 3:
    FUN_0000_3989(g_a5b2,g_a5b4,0,0);
    local_4 = 0;
    do {
      iVar4 = local_4 + 1;
      if ((int)((undefined2 *)&g_a5da)[iVar4] < 0x140) {
        FUN_0000_c387(0xf,local_4 + 6,((undefined2 *)&g_a5da)[iVar4],
                      *(undefined2 *)(iVar4 * 2 + -0x5a16));
        ((undefined2 *)&g_a5da)[iVar4] = ((undefined2 *)&g_a5da)[iVar4] + -0x14;
        if ((int)((undefined2 *)&g_a5da)[iVar4] < -0x10) {
          ((undefined2 *)&g_a5da)[iVar4] = 0x140;
        }
      }
      else {
        iVar2 = random(0x28);
        if (iVar2 == iVar4) {
          ((undefined2 *)&g_a5da)[iVar4] = 0x13e;
          iVar2 = random(0x3c);
          *(int *)(iVar4 * 2 + -0x5a16) = iVar2 + 0x28;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < 2);
    if (g_a5b8 < g_a5aa) {
      FUN_0000_c387(0x11,1,g_a5e2,g_a5f2);
      FUN_0000_c387(0x11,2,g_a5e2 + 0x44,g_a5f2 + -0x27);
      FUN_0000_c387(0x11,3,g_a5e2 + 0x88,g_a5f2 + -0x2b);
      FUN_0000_c387(0x11,4,g_a5e2 + 0xcc,g_a5f2 + -0x3b);
      if ((g_a5bc < g_a5aa) && (g_a5fc < 6)) {
        g_a5fc = g_a5fc + 1;
      }
      FUN_0000_c387(0x11,g_a5fc + 5,g_a5e2,g_a5f2 + 2);
      if (g_a5be < g_a5aa) {
        if (g_a5e4 < g_a5e2 + -5) {
          iVar2 = g_a5f2 + 0x18;
          iVar4 = g_a5e4;
          iVar1 = random(2);
          FUN_0000_c387(0x11,iVar1 + 0x10,iVar4,iVar2);
          g_a5e4 = g_a5e4 + 2;
        }
        else {
          FUN_0000_c387(0x11,g_a5fe + 0x12,g_a5e2 + -5,g_a5f2 + 0x18);
          if (g_a5fe < 7) {
            g_a5fe = g_a5fe + 1;
          }
          else {
            g_a5ac = 0;
            g_a5bc = 99;
            g_a5be = 99;
            g_a5fc = 0;
            g_a5fe = 0;
          }
        }
      }
      iVar4 = g_a5f2 + -0x1c;
      iVar2 = g_a5e2 + 0xd9;
      iVar1 = random(4);
      FUN_0000_c387(0x11,iVar1 + 0xc,iVar2,iVar4);
      FUN_0000_c387(0x11,g_a5b0 % 6 + 0x1a,g_a5e2 + 0xcc,g_a5f2 + 9);
      FUN_0000_c387(0x11,(g_a5b0 + 3) % 6 + 0x20,g_a5e2 + 0x80,g_a5f2 + 0x12);
      FUN_0000_c387(0x11,g_a5b0 / 3 + 0x26,g_a5e2 + 0x97,g_a5f2 + -0x1e);
      FUN_0000_c387(0x11,((g_a5b0 + 5) % 0xc) / 3 + 0x2a,g_a5e2 + 0xa8,
                    g_a5f2 + -0xe);
      FUN_0000_c387(0x11,g_a5b0 % 4 + 0x2e,g_a5e2 + 0xae,g_a5f2 + 0x19);
      FUN_0000_c387(0x11,(g_a5b0 / 2) % 4 + 0x32,g_a5e2 + 0xd4,g_a5f2 + -0x3e);
      iVar4 = 0x36;
      if (g_a5b0 < 4) {
        iVar4 = g_a5b0 + 0x36;
      }
      FUN_0000_c387(0x11,iVar4,g_a5e2 + 0x82,g_a5f2 + -0x29);
      FUN_0000_c387(0x11,g_a5b0 % 4 + 0x3a,g_a5e2 + 0x6d,g_a5f2 + 0x22);
      FUN_0000_c387(0x10,g_a5b0 % 6 + 1,g_a5e2 + 0x7a,g_a5f2 + -0x17);
      if (0x3c < g_a5e2) {
        g_a5e2 = g_a5e2 + -3;
      }
      if (g_a5e2 + -5 < g_a5e4) {
        g_a5e4 = g_a5e2 + -5;
      }
    }
    break;
  case 4:
    FUN_0000_3989(g_a5b2,g_a5b4,0,0);
    FUN_0000_c387(0xf,g_a5ce,0x70,0x12);
    if ((g_a5b8 < g_a5aa) && (g_a600 < 100)) {
      FUN_0000_c3c4(0x11,6,g_a5e2,g_a5f2,g_a600);
      iVar4 = g_a5e2;
      iVar2 = g_a5f2;
      iVar1 = g_a600;
      iVar3 = random(2);
      FUN_0000_c3c4(0x11,iVar3 + 7,iVar4,iVar2,iVar1);
      if ((0x14 < g_a5e2) && (g_a600 = g_a600 + 2, g_a5ce < 8)) {
        g_a5ce = g_a5ce + 1;
      }
      if (g_a5e2 < 0xa0) {
        g_a5e2 = g_a600 / 10 + g_a5e2 + 5;
      }
      if (0x32 < g_a5f2) {
        g_a5f2 = g_a5f2 + -1;
      }
    }
    break;
  case 5:
    FUN_0000_3989(g_a5b2,g_a5b4,0,0);
    FUN_0000_c387(0xf,3,g_a5d0,0);
    FUN_0000_c387(0xf,4,g_a5d2,0);
    FUN_0000_c387(0xf,3,g_a5d4,0);
    FUN_0000_c387(0xf,4,g_a5d6,0);
    local_4 = 0;
    do {
      ((undefined2 *)&g_a5d0)[local_4] = ((undefined2 *)&g_a5d0)[local_4] + -1;
      if ((int)((undefined2 *)&g_a5d0)[local_4] < -0x9f) {
        ((undefined2 *)&g_a5d0)[local_4] = 0x1e0;
      }
      local_4 = local_4 + 1;
    } while (local_4 < 4);
    local_4 = 0;
    do {
      iVar4 = local_4 + 1;
      if ((int)((undefined2 *)&g_a5da)[iVar4] < 0x140) {
        FUN_0000_c387(0xf,local_4 + 5,((undefined2 *)&g_a5da)[iVar4],
                      *(undefined2 *)(iVar4 * 2 + -0x5a16));
        ((undefined2 *)&g_a5da)[iVar4] =
             ((undefined2 *)&g_a5da)[iVar4] - (3 - local_4);
        if ((int)((undefined2 *)&g_a5da)[iVar4] < -0x50) {
          ((undefined2 *)&g_a5da)[iVar4] = 0x140;
        }
      }
      else {
        iVar2 = random(0x1e);
        if ((iVar2 == iVar4) &&
           ((iVar2 = ((local_4 + 1) % 2) * 2, *(int *)(iVar2 + -0x5a24) == 0x140 ||
            (*(int *)(iVar2 + -0x5a24) < 0xf0)))) {
          ((undefined2 *)&g_a5da)[iVar4] = 0x13e;
          iVar2 = random(0x10);
          *(int *)(iVar4 * 2 + -0x5a16) = iVar2 + 4;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < 2);
    FUN_0000_c387(0xf,1,0,0);
    FUN_0000_c387(0xf,2,0xa0,0);
    if ((g_a5b8 < g_a5aa) && (g_a600 < 100)) {
      FUN_0000_c3c4(0x11,6,g_a5e2,g_a5f2,g_a600);
      iVar4 = g_a5e2;
      iVar2 = g_a5f2;
      iVar1 = g_a600;
      iVar3 = random(2);
      FUN_0000_c3c4(0x11,iVar3 + 7,iVar4,iVar2,iVar1);
      if (10 < g_a5e2) {
        g_a600 = g_a600 + 2;
      }
      if (g_a5e2 < 0xa0) {
        g_a5e2 = g_a600 / 10 + g_a5e2 + 5;
      }
      if (0x28 < g_a5f2) {
        g_a5f2 = g_a5f2 + -1;
      }
    }
    break;
  case 6:
    FUN_0000_3989(g_a5b2,g_a5b4,0,0);
    if (g_a5b6 < g_a5aa) {
      FUN_0000_c387(0xf,1,0x4b,1);
      FUN_0000_c387(0xf,2,0x93,0x42);
      FUN_0000_c387(0xf,3,0x3d,0x51);
      FUN_0000_c387(0xf,4,0x85,0x51);
      FUN_0000_c387(0xf,5,0xcd,0x5a);
      if ((g_a5ce < 1) && ((g_a5fa != 0 || (iVar4 = random(3), iVar4 != 0)))) {
        if ((g_a5fa < 1) && ((g_a5ce != 0 || (iVar4 = random(5), iVar4 != 0)))) {
          FUN_0000_c387(0xf,0xe,0xab,0x1d);
        }
        else {
          FUN_0000_c387(0xf,*(byte *)(g_a5fa % 6 + -0x5a3a) - 0x23,0xab,0x1d);
          if ((g_a5b0 % 2 != 0) || (g_a5fa == 0)) {
            g_a5fa = g_a5fa + 1;
          }
          if (g_a5fa == 6) {
            g_a5fa = 0;
          }
        }
      }
      else {
        FUN_0000_c387(0xf,g_a5ce + 6,0xab,0x1d);
        g_a5ce = g_a5ce + 1;
        if (g_a5ce == 9) {
          g_a5ce = 0;
        }
      }
    }
    break;
  case 7:
    FUN_0000_3989(g_a5b2,g_a5b4,0,0);
    FUN_0000_c387(0xf,g_a5fc + 1,7,3);
    FUN_0000_c387(0xf,(g_a5fc + 3) % 7 + 8,0x127,3);
    g_a5fc = (g_a5fc + 1) % 7;
    iVar4 = 0;
    if (g_a5b0 < 6) {
      iVar4 = random(4);
    }
    FUN_0000_c387(0xf,iVar4 + 0xf,0,0x26);
    iVar4 = 0;
    if (5 < g_a5b0) {
      iVar4 = random(4);
    }
    FUN_0000_c387(0xf,iVar4 + 0x13,0x11e,0x27);
    iVar4 = random(4);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = g_a5b0 / 4;
    }
    FUN_0000_c387(0xf,iVar4 + 0x17,0xbb,0x49);
    FUN_0000_c387(0xf,g_a5b0 / 4 + 0x1a,0x95,0x4f);
    if ((g_a5ce < 1) && ((g_a5fa != 0 || (iVar4 = random(0xf), iVar4 != 0)))) {
      if ((g_a5fa < 1) && ((g_a5ce != 0 || (iVar4 = random(0xf), iVar4 != 0)))) {
        FUN_0000_c387(0xf,0x1d,0x8a,6);
      }
      else {
        iVar4 = *(byte *)(g_a5fa % 6 + -0x5a3a) - 0x31;
        FUN_0000_c387(0xf,0x1d,0x8a,6);
        FUN_0000_c387(0xf,iVar4 + 0x21,0x8d,0x18);
        if ((g_a5b0 % 2 != 0) || (g_a5fa == 0)) {
          g_a5fa = g_a5fa + 1;
        }
        if (g_a5fa == 6) {
          g_a5fa = 0;
        }
      }
    }
    else {
      FUN_0000_c387(0xf,*(byte *)(g_a5ce % 6 + -0x5a3a) - 0x14,0x8a,6);
      if ((g_a5b0 % 2 != 0) || (g_a5ce == 0)) {
        g_a5ce = g_a5ce + 1;
      }
      if (g_a5ce == 6) {
        g_a5ce = 0;
      }
    }
    FUN_0000_c387(0xf,(g_a5b0 / 2) % 2 + 0x26,0xdb,0x66);
    FUN_0000_c387(0xf,(g_a5b0 / 2) % 2 + 0x28,0x54,0x66);
    FUN_0000_c387(0xf,*(byte *)(g_a5fe % 6 + -0x5a3a) - 7,0x6f,0x41);
    if ((0 < g_a5fe) || (iVar4 = random(10), iVar4 == 0)) {
      iVar4 = random(3);
      if (iVar4 == 0) {
        g_a5fe = g_a5fe + 1;
      }
      if (g_a5fe == 6) {
        g_a5fe = 0;
      }
      if ((g_a5fe == 4) && (iVar4 = random(2), iVar4 != 0)) {
        g_a5fe = 0;
      }
    }
    break;
  case 8:
    FUN_0000_3989(g_a5b2,g_a5b4,0,0);
    if (g_a5b8 < g_a5aa) {
      FUN_0000_c387(0xf,1,0x38,0x17);
      FUN_0000_c387(0xf,2,0x93,0x27);
      FUN_0000_c387(0xf,3,0x23,0x55);
      FUN_0000_c387(0xf,4,0x93,0x55);
      if (((0 < g_a5fc) || (iVar4 = random(3), iVar4 == 0)) &&
         (iVar4 = random(2), iVar4 != 0)) {
        iVar4 = random(3);
        g_a5fc = iVar4 + 1;
      }
      iVar4 = random(8);
      if (iVar4 == 0) {
        g_a5fc = 0;
      }
      FUN_0000_c387(0xf,g_a5fc + 5,0x4f,0x37);
      FUN_0000_c387(0xf,g_a5fe + 9,0x57,0x2a);
      iVar4 = random(2);
      if (iVar4 != 0) {
        g_a5fe = random(6);
      }
    }
    if (g_a5ba < g_a5aa) {
      FUN_0000_c387(0x10,1,0x22,0);
      FUN_0000_c387(0x10,2,0x72,0x2a);
      FUN_0000_c387(0x10,3,0x37,0x58);
      FUN_0000_c387(0x10,4,0x87,0x55);
      FUN_0000_c387(0x10,g_a5ce + 5,0xb2,0x49);
      if (0 < g_a5fa) {
        if (g_a5fa == 1) {
          FUN_0000_c387(0x10,9,0xd0,0x57);
        }
        else if (g_a5fa == 2) {
          FUN_0000_c387(0x10,10,0xe4,0x4d);
        }
        else if (g_a5fa == 3) {
          FUN_0000_c387(0x10,0xb,0xfa,0x42);
        }
        else if (g_a5fa == 4) {
          FUN_0000_c387(0x10,0xc,0x118,0x33);
        }
        g_a5fa = g_a5fa + 1;
        if (4 < g_a5fa) {
          g_a5fa = 0;
        }
      }
      if ((0 < g_a5ce) || (iVar4 = random(10), iVar4 == 0)) {
        g_a5ce = g_a5ce + 1;
        if (g_a5ce == 2) {
          g_a5fa = 1;
        }
        if (3 < g_a5ce) {
          g_a5ce = 0;
        }
      }
    }
  }
  return;
}


// ===== FUN_0000_d637 @ 0000:d637

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d637(void)

{
  g_a5aa = 1;
  FUN_0000_4111(0,0,0,0,0xd63d);
  FUN_0000_3948(0,0,0x13f,199,0);
  FUN_0000_3921(0,0,0x13f,199);
  return;
}


// ===== FUN_0000_d67b @ 0000:d67b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_d67b(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined4 uVar1;
  
  FUN_0000_c021(0x9144,0,0xd681);
  uVar1 = FUN_0000_397c(0,0,0x13f,0x91,2,0);
  g_a5b4 = (undefined2)((ulong)uVar1 >> 0x10);
  g_a5b2 = (undefined2)uVar1;
  FUN_0000_c317(1,0xf);
  FUN_0000_c317(2,0x10);
  FUN_0000_c317(3,0x11);
  g_a5b6 = param_2;
  g_a5b8 = param_3;
  g_a5ba = param_4;
  g_a5bc = param_5;
  g_a5b0 = 0;
  g_a4a4 = 1;
  g_a5ce = 0;
  if (param_3 == 0) {
    g_a5ce = 0x14;
  }
  FUN_0000_43ab(0xa5c6,0x9151);
  g_a5ae = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  FUN_0000_c45c();
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  FUN_0000_bfc0(param_1,0);
  FUN_0000_c309(0x11);
  FUN_0000_c309(0x10);
  FUN_0000_c309(0xf);
  FUN_0000_3989(g_a5b2,g_a5b4,1,0);
  FUN_0000_d637();
  return;
}


// ===== FUN_0000_d79d @ 0000:d79d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_d79d(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int local_4;
  
  FUN_0000_c317(4,0xf);
  FUN_0000_c317(5,0x10);
  FUN_0000_c317(6,0x11);
  g_a5b6 = param_2;
  g_a5b8 = param_3;
  g_a5ba = param_4;
  local_4 = 0;
  do {
    ((undefined2 *)&g_a5d0)[local_4] = local_4 * 0x50;
    local_4 = local_4 + 1;
  } while (local_4 < 5);
  local_4 = 0;
  do {
    ((undefined2 *)&g_a5da)[local_4] = 0x140;
    iVar1 = random(0x3c);
    *(int *)(local_4 * 2 + -0x5a16) = iVar1 + 0x28;
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  g_a5e0 = 0x13e;
  g_a5f0 = 0x2a;
  g_a5e2 = 0xff50;
  g_a5f2 = 0x3c;
  g_a5b0 = 0;
  g_a4a4 = 2;
  g_a5fa = 1;
  g_a5ae = 3;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  FUN_0000_c45c();
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  FUN_0000_bfc0(param_1,0);
  FUN_0000_c309(0x11);
  FUN_0000_c309(0x10);
  FUN_0000_c309(0xf);
  FUN_0000_d637();
  return;
}


// ===== FUN_0000_d8c8 @ 0000:d8c8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_d8c8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0xd8ce;
  FUN_0000_c317(5,0xf);
  iVar3 = 0;
  do {
    ((undefined2 *)&g_a5d0)[iVar3] = iVar3 * 0x50;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  FUN_0000_c387(0xf,1,g_a5d0,6,iVar3,uVar4);
  FUN_0000_c387(0xf,2,g_a5d2,6);
  FUN_0000_c387(0xf,3,g_a5d4,6);
  FUN_0000_c387(0xf,4,g_a5d6,6);
  FUN_0000_c387(0xf,5,g_a5d8,6);
  FUN_0000_c309(0xf);
  uVar2 = FUN_0000_397c(0,0,0x13f,0x91,2,0);
  g_a5b4 = (undefined2)((ulong)uVar2 >> 0x10);
  g_a5b2 = (undefined2)uVar2;
  FUN_0000_c317(4,0xf);
  FUN_0000_c317(8,0x10);
  FUN_0000_c317(7,0x11);
  g_a5b8 = param_2;
  g_a5bc = param_3;
  g_a5be = param_4;
  iVar3 = 0;
  do {
    ((undefined2 *)&g_a5da)[iVar3] = 0x140;
    iVar1 = random(0x3c);
    *(int *)(iVar3 * 2 + -0x5a16) = iVar1 + 0x28;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  g_a5e0 = 0x13e;
  g_a5f0 = 0x2a;
  g_a5e2 = 0x140;
  g_a5f2 = 0x46;
  g_a5e4 = 0xffe2;
  g_a5fc = 0;
  g_a5fe = 0;
  g_a5b0 = 0;
  g_a4a4 = 3;
  g_a5ae = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  FUN_0000_c45c();
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  FUN_0000_bfc0(param_1,0);
  FUN_0000_c309(0x11);
  FUN_0000_c309(0x10);
  FUN_0000_c309(0xf);
  FUN_0000_3989(g_a5b2,g_a5b4,1,0);
  FUN_0000_d637();
  return;
}


// ===== FUN_0000_dabb @ 0000:dabb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dabb(undefined2 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  FUN_0000_c021((char *)s_STARSCRN_VGA_1000_90b8,0,0xdac1);
  uVar1 = FUN_0000_397c(0,0,0x13f,0x91,2,0);
  g_a5b4 = (undefined2)((ulong)uVar1 >> 0x10);
  g_a5b2 = (undefined2)uVar1;
  FUN_0000_c317(9,0xf);
  FUN_0000_c317(6,0x11);
  g_a5b8 = param_2;
  g_a5ce = 1;
  g_a5b0 = 0;
  g_a4a4 = 4;
  g_a5e2 = 0xff9c;
  g_a5f2 = 0x55;
  g_a600 = 0;
  g_a5ae = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  FUN_0000_c45c();
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  FUN_0000_bfc0(param_1,0);
  FUN_0000_c309(0x11);
  FUN_0000_c309(0xf);
  FUN_0000_3989(g_a5b2,g_a5b4,1,0);
  FUN_0000_d637();
  return;
}


// ===== FUN_0000_dbb0 @ 0000:dbb0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dbb0(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  FUN_0000_c021(0x9165,0);
  uVar2 = FUN_0000_397c(0,0,0x13f,0x91,2,0);
  g_a5b4 = (undefined2)((ulong)uVar2 >> 0x10);
  g_a5b2 = (undefined2)uVar2;
  FUN_0000_c317(10,0xf);
  FUN_0000_c317(6,0x11);
  g_a5b8 = param_2;
  g_a5b0 = 0;
  g_a4a4 = 5;
  g_a5d0 = 0;
  g_a5d2 = 0xa0;
  g_a5d4 = 0x140;
  g_a5d6 = 0x1e0;
  local_4 = 0;
  do {
    ((undefined2 *)&g_a5da)[local_4] = 0x140;
    iVar1 = random(0x10);
    *(int *)(local_4 * 2 + -0x5a16) = iVar1 + 4;
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  g_a5e2 = 0xff9c;
  g_a5f2 = 0x6e;
  g_a600 = 0;
  g_a5ae = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  FUN_0000_c45c();
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  FUN_0000_bfc0(param_1,0);
  FUN_0000_c309(0x11);
  FUN_0000_c309(0xf);
  FUN_0000_3989(g_a5b2,g_a5b4,1,0);
  FUN_0000_d637();
  return;
}


// ===== FUN_0000_dcea @ 0000:dcea

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dcea(undefined2 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  FUN_0000_c021(0x9172,0);
  uVar1 = FUN_0000_397c(0,0,0x13f,0x91,2,0);
  g_a5b4 = (undefined2)((ulong)uVar1 >> 0x10);
  g_a5b2 = (undefined2)uVar1;
  FUN_0000_c317(0xd,0xf);
  g_a5b6 = param_2;
  FUN_0000_43ab(0xa5c6,0x917f);
  g_a5ce = 0;
  g_a5fa = 0;
  g_a5b0 = 0;
  g_a4a4 = 6;
  g_a5ae = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  FUN_0000_c45c();
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  FUN_0000_bfc0(param_1,0);
  FUN_0000_c309(0xf);
  FUN_0000_3989(g_a5b2,g_a5b4,1,0);
  FUN_0000_d637();
  return;
}


// ===== FUN_0000_ddcb @ 0000:ddcb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ddcb(undefined2 param_1)

{
  undefined4 uVar1;
  
  FUN_0000_c021(0x9186,0);
  uVar1 = FUN_0000_397c(0,0,0x13f,0x91,2,0);
  g_a5b4 = (undefined2)((ulong)uVar1 >> 0x10);
  g_a5b2 = (undefined2)uVar1;
  FUN_0000_c317(0xc,0xf);
  FUN_0000_43ab(0xa5c6,0x9193);
  g_a5fc = 0;
  g_a5ce = 0;
  g_a5fa = 0;
  g_a5fe = 0;
  g_a5b0 = 0;
  g_a4a4 = 7;
  g_a5ae = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  FUN_0000_c45c();
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  FUN_0000_bfc0(param_1,0);
  FUN_0000_c309(0xf);
  FUN_0000_3989(g_a5b2,g_a5b4,1,0);
  FUN_0000_d637();
  return;
}


// ===== FUN_0000_deb2 @ 0000:deb2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_deb2(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  FUN_0000_c021(0x919a,0);
  uVar1 = FUN_0000_397c(0,0,0x13f,0x91,2,0);
  g_a5b4 = (undefined2)((ulong)uVar1 >> 0x10);
  g_a5b2 = (undefined2)uVar1;
  FUN_0000_c317(0xe,0xf);
  FUN_0000_c317(0xf,0x10);
  g_a5b8 = param_2;
  g_a5ba = param_3;
  FUN_0000_43ab(0xa5c6,0x91a7);
  g_a5ce = 0;
  g_a5fa = 0;
  g_a5fc = 0;
  g_a5fe = 0;
  g_a5b0 = 0;
  g_a4a4 = 8;
  g_a5ae = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  FUN_0000_c45c();
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  FUN_0000_bfc0(param_1,0);
  FUN_0000_c309(0xf);
  FUN_0000_c309(0x10);
  FUN_0000_3989(g_a5b2,g_a5b4,1,0);
  FUN_0000_d637();
  return;
}


// ===== FUN_0000_dfbb @ 0000:dfbb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dfbb(void)

{
  int local_4;
  
  FUN_0000_d637();
  if (g_0e32 == 1) {
    FUN_0000_4080();
  }
  g_0e32 = 0;
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    FUN_0000_282e(5,0);
    g_844e = g_0116;
    g_844c = FUN_0000_29ab(0,g_0116,1);
  }
  if (g_8450 != 0) {
    FUN_0000_2962(g_844e,g_844c);
    FUN_0000_294e(0);
  }
  if (((g_9056 & 0x1000) != 0) && (g_5989 == '\x01')) {
    if (g_0e32 == 0) {
      FUN_0000_4073();
    }
    g_0e32 = 1;
  }
  FUN_0000_c021((char *)s_MAINSCRN_VGA_1000_910e,0);
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    FUN_0000_1b81(local_4,0);
  }
  FUN_0000_411e(0,0,0);
  FUN_0000_3921(0,0,0x13f,199);
  FUN_0000_4104(0);
  return;
}


// ===== ovl_entry @ 0000:e377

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
  
  g_91c0 = &param_2;
  puVar3 = (undefined2 *)0x91c6;
  g_91bc = unaff_SI;
  g_91be = unaff_DI;
  g_91c2 = unaff_BP;
  g_91c4 = in_stack_00000000;
  for (iVar2 = 0xa1e; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xe3a0;
  ovl_main();
  *(int *)(g_91c0 + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000e3b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_91c4)();
  return;
}


// ===== FUN_0000_e3cd @ 0000:e3cd

int __cdecl16near FUN_0000_e3cd(int *param_1,byte *param_2)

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


