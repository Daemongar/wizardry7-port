// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  FUN_0000_ba86(0x505b);
  g_830a = 4;
  return 0;
}


// ===== FUN_0000_5068 @ 0000:5068

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5068(undefined2 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x506e;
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


// ===== FUN_0000_50cc @ 0000:50cc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_50cc(undefined2 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x50d2;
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


// ===== FUN_0000_514b @ 0000:514b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_514b(char *param_1,int param_2,int param_3,int param_4,undefined2 param_5,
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


// ===== FUN_0000_5303 @ 0000:5303

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5303(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8,undefined2 param_9)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0x5309;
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


// ===== FUN_0000_5411 @ 0000:5411

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5411(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_3 + 1,param_2 + -1,param_5,0x5417);
  FUN_0000_3948(param_3 + 1,param_2 + -1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_4 + 1,param_3 + 1,param_4 + 1,param_5);
  FUN_0000_3948(param_1 + -1,param_2 + -1,param_1 + -1,param_4 + 1,param_5);
  return;
}


// ===== FUN_0000_548c @ 0000:548c

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_548c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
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
  
  uStack_2 = 0x5492;
  local_8 = (((param_9 + -1) / param_8 + 1) * param_6 + param_3) - (param_6 + param_5 * -6);
  local_a = (param_7 * param_8 + param_4) - (param_7 + -9);
  if (param_2 == 0) {
    local_1aa = FUN_0000_12ca(param_3 + -1,param_4 + -1,local_8 + 1,local_a + 1,0x90a9);
  }
  else {
    local_1aa = FUN_0000_12ca(param_3 + -6,param_4 + -0x15,local_8 + 6,local_a + 6,0x90a3);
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
      FUN_0000_5411(param_3 + local_c,param_4 + local_e,param_5 * 6 + param_3 + local_c,
                    param_4 + local_e + 8,0x16);
      FUN_0000_3921(param_3 + -1,param_4 + -1,local_8 + 1,local_a + 1);
      FUN_0000_5411(param_3 + local_c,param_4 + local_e,param_5 * 6 + param_3 + local_c,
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


// ===== FUN_0000_597c @ 0000:597c

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near
FUN_0000_597c(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5982;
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


// ===== FUN_0000_5b02 @ 0000:5b02

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5b02(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  
  uStack_2 = 0x5b08;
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
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90af);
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


// ===== FUN_0000_623b @ 0000:623b

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_623b(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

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
  
  uStack_2 = 0x6241;
  g_904e = 0xffff;
  local_4 = 0x37;
  local_6 = 0x8f;
  local_8 = 0x108;
  local_a = 0xc5;
  uVar1 = FUN_0000_12ca(0x36,0x8e,0x109,0xc6,0x90b5);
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
  FUN_0000_514b(0xe38,local_4 + 0x5f,local_6 + 0x20,7,0,1,0);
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
        FUN_0000_514b(0xe38,local_4 + 0x5f,local_6 + 0x20,7,0,1,0);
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


// ===== FUN_0000_6731 @ 0000:6731

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6731(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_e;
  undefined1 local_d;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6737;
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


// ===== FUN_0000_67b0 @ 0000:67b0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_67b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x67b6;
  FUN_0000_3989(g_9538,g_953a,0,0);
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
  FUN_0000_6731(0,0,0);
  return;
}


// ===== FUN_0000_6860 @ 0000:6860

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6860(int param_1)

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


// ===== FUN_0000_68bb @ 0000:68bb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_68bb(int param_1,int param_2)

{
  int local_4;
  
  local_4 = 0;
  while (*(int *)(local_4 * 4 + 0x4a) < param_1) {
    local_4 = local_4 + 1;
  }
  clamp(param_1 + param_2,*(int *)(local_4 * 4 + 0x48),*(int *)(local_4 * 4 + 0x4a));
  return;
}


// ===== FUN_0000_68fc @ 0000:68fc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_68fc(undefined2 param_1,int param_2,int param_3)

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
  
  uStack_2 = 0x6902;
  local_a = FUN_0000_37f6(5,0,&local_c,&local_e);
  local_10 = local_c;
  for (local_6 = 0; local_6 < local_e + -2; local_6 = local_6 + 1) {
    for (local_4 = 0; local_4 < local_c; local_4 = local_4 + 1) {
      cVar1 = *(char *)((int)local_a + local_10);
      if (cVar1 != -1) {
        uVar2 = FUN_0000_68bb(cVar1,0xffff);
        FUN_0000_393b(local_4 * 2 + param_2,local_6 * 2 + param_3,uVar2);
        FUN_0000_393b(local_4 * 2 + param_2 + 1,local_6 * 2 + param_3,cVar1);
        FUN_0000_393b(local_4 * 2 + param_2,local_6 * 2 + param_3 + 1,cVar1);
        uVar2 = FUN_0000_68bb(cVar1,1);
        FUN_0000_393b(local_4 * 2 + param_2 + 1,local_6 * 2 + param_3 + 1,uVar2);
      }
      local_10 = local_10 + 1;
    }
  }
  return;
}


// ===== FUN_0000_69f2 @ 0000:69f2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_69f2(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x69f8;
  FUN_0000_3989(g_953c,g_953e,0,0);
  FUN_0000_386a(0x55,0);
  iVar1 = 0;
  do {
    FUN_0000_3850(0x73,iVar1 * 6 + 0x23,iVar1,uVar2);
    FUN_0000_3895(iVar1 * 10 + -0x6abc,0);
    FUN_0000_032e(*(undefined1 *)(param_1 * 0x248 + iVar1 + 0x5d64),3,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  if (-1 < g_9594) {
    FUN_0000_386a(0x16,0);
    FUN_0000_3850(0x67,0x59);
    FUN_0000_3895(0x9596,0);
    FUN_0000_386a(1,0);
    FUN_0000_032e(g_9594,3,0);
  }
  if (param_2 != 0) {
    FUN_0000_3921(0x66,0x23,0xa8,0x60);
  }
  return;
}


// ===== FUN_0000_6adf @ 0000:6adf

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6adf(char param_1)

{
  char local_c [10];
  undefined2 uStack_2;
  
  uStack_2 = 0x6ae5;
  FUN_0000_3989(g_9540,g_9542,0,0);
  if (0 < g_95aa) {
    local_c[0] = '\x01';
    local_c[1] = 0;
    FUN_0000_4018(0xf,0x5a,0x2d,0,0x13f,0x41 - g_95aa,199,0,local_c,0,0);
  }
  local_c[0] = '\x05';
  if (g_95ac == 0) {
    local_c[0] = param_1 + '\x02';
  }
  local_c[1] = 0;
  FUN_0000_4018(0xf,0x5a,0x2d - g_95aa,0,0x13f,0,199,0,local_c,0,0);
  return;
}


// ===== FUN_0000_6b87 @ 0000:6b87

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6b87(int param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  undefined2 uVar7;
  char local_56 [80];
  int local_6;
  undefined2 uStack_2;
  
  uStack_2 = 0x6b8d;
  FUN_0000_3989(g_9524,g_9526,0,0);
  FUN_0000_3989(g_9528,g_952a,0,0);
  FUN_0000_386a(0,0);
  uVar7 = 0x4c;
  sVar5 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
  FUN_0000_3850(0x28 - ((int)sVar5 * 6) / 2,uVar7);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_386a(1,0);
  FUN_0000_3850(0x5a,6);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2c) + 0x8c,local_56);
  FUN_0000_3877(local_56[0],0);
  FUN_0000_3877(0x2d,0);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2b) + 100,local_56);
  FUN_0000_3895(local_56,0);
  FUN_0000_386a(0x84,0);
  FUN_0000_3850(0x5a,0xc);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2d) + 0x78,local_56);
  FUN_0000_3895(local_56,0);
  FUN_0000_386a(0x84,0);
  FUN_0000_3850(0x5a,0x12);
  FUN_0000_0582(200,local_56);
  FUN_0000_3895(local_56,0);
  FUN_0000_032e(*(undefined2 *)(param_1 * 0x248 + 0x5c18),4,0);
  lVar6 = __ldiv(CONCAT22(*(undefined2 *)(param_1 * 0x248 + 0x5bfe),
                          *(undefined2 *)(param_1 * 0x248 + 0x5bfc)),0x16d);
  lVar6 = __ldiv(lVar6 + -0x12,4);
  lVar1 = lVar6 + *(int *)(param_1 * 0x248 + 0x5c1a) + -1;
  uVar2 = (uint)lVar1;
  uVar3 = (uint)*(byte *)(param_1 * 0x248 + 0x5d67);
  lVar6 = (ulong)(0x14 - uVar2) * (ulong)uVar3;
  lVar6 = __ldiv(CONCAT22((int)((ulong)lVar6 >> 0x10) +
                          (-(uint)(0x14 < uVar2) - (int)((ulong)lVar1 >> 0x10)) * uVar3,(int)lVar6),
                 0x12);
  g_95aa = (int)lVar6;
  g_95aa = clamp(g_95aa,0,0x14);
  g_95ac = (uint)(2 < *(byte *)(param_1 * 0x248 + 0x5e2f));
  g_95ae = 0;
  FUN_0000_6adf(0);
  FUN_0000_386a(0xfd,0);
  FUN_0000_0582(0xc9,local_56);
  FUN_0000_3850(0xe4,6);
  FUN_0000_3895(local_56,0);
  FUN_0000_0582((uint)*(byte *)(param_1 * 0x248 + 0x5e2d) * 10 +
                (uint)*(byte *)(param_1 * 0x248 + 0x5e2e) + 800,local_56);
  uVar7 = 6;
  sVar5 = strlen(local_56);
  FUN_0000_3850((0x34 - (int)sVar5) * 6,uVar7);
  FUN_0000_3895(local_56,0);
  FUN_0000_386a(0x47,0);
  FUN_0000_0582(0xca,local_56);
  FUN_0000_3850(0xe4,0xc);
  FUN_0000_3895(local_56,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_02da(*(undefined2 *)(param_1 * 0x248 + 0x5c00),*(undefined2 *)(param_1 * 0x248 + 0x5c02),
                10,0);
  FUN_0000_0582(0xcb,local_56);
  FUN_0000_3850(0xe4,0x12);
  FUN_0000_3895(local_56,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_02da(*(undefined2 *)(param_1 * 0x248 + 0x5c04),*(undefined2 *)(param_1 * 0x248 + 0x5c06),
                10,0);
  FUN_0000_386a(0x1d,0);
  FUN_0000_0582(0xd4,local_56);
  FUN_0000_3850(6,0x5d);
  FUN_0000_3895(local_56,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_386a(0x1b,0);
  FUN_0000_02c4(*(undefined2 *)(param_1 * 0x248 + 0x5c0c),local_56);
  FUN_0000_3895(local_56,0);
  FUN_0000_3877(0x2f,0);
  FUN_0000_02c4(*(undefined2 *)(param_1 * 0x248 + 0x5c0e),local_56);
  FUN_0000_3895(local_56,0);
  FUN_0000_386a(0x1d,0);
  FUN_0000_0582(0xd5,local_56);
  FUN_0000_3850(6,99);
  FUN_0000_3895(local_56,0);
  FUN_0000_3877(0x20,0);
  FUN_0000_386a(0x1b,0);
  iVar4 = param_1 * 0x248;
  local_6 = (*(int *)(iVar4 + 0x5c10) * 100) / *(int *)(iVar4 + 0x5c12);
  if ((local_6 < 1) && (0 < *(int *)(iVar4 + 0x5c10))) {
    local_6 = 1;
  }
  FUN_0000_02c4(local_6,local_56);
  FUN_0000_3895(local_56,0);
  FUN_0000_3895(0x90bb,0);
  FUN_0000_386a(0x1d,0);
  FUN_0000_3877(0x28,0);
  FUN_0000_02c4(*(undefined2 *)(param_1 * 0x248 + 0x5c12),local_56);
  FUN_0000_3895(local_56,0);
  FUN_0000_3877(0x29,0);
  FUN_0000_67b0(param_1);
  return;
}


// ===== FUN_0000_70d7 @ 0000:70d7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_70d7(char *param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x70dd;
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


// ===== FUN_0000_718b @ 0000:718b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_718b(int param_1,int param_2,int param_3,int param_4,int param_5)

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
    *(undefined2 *)((local_4 + iVar1) * 2 + -0x6a50) = uVar3;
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
    *(undefined2 *)((local_4 + iVar2) * 2 + -0x6a50) = uVar3;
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
    *(undefined2 *)((local_4 + iVar1) * 2 + -0x6a50) = uVar3;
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
    *(undefined2 *)((local_4 + iVar2) * 2 + -0x6a50) = uVar3;
    local_4 = local_4 + 1;
  } while (local_4 < 10);
  return;
}


// ===== FUN_0000_72ba @ 0000:72ba

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_72ba(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x72c0;
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
    FUN_0000_718b(param_1,0x90be,(char *)s_11100000_1000_9029,0x90d2,(char *)s_1111000000_1000_9039)
    ;
    break;
  case 1:
    FUN_0000_718b(param_1,(char *)s_1000111100_1000_9044,0x90ef,0x90f8,
                  (char *)s_1111000010_1000_905f);
    break;
  case 2:
    FUN_0000_718b(param_1,(char *)s_0001101010_1000_906a,0x9115,0x911e,
                  (char *)s_1111101000_1000_9085);
    break;
  case 3:
    FUN_0000_718b(param_1,0x9130,0x913b,0x9144,(char *)s_1111000000_1000_90ab);
    break;
  case 4:
    FUN_0000_718b(param_1,0x9156,0x9161,0x916a,(char *)s_1111010000_1000_90d1);
    break;
  case 5:
    FUN_0000_718b(param_1,(char *)s_1001110000_1000_90dc,(char *)s_11100000_1000_90e7,0x9190,
                  (char *)s_1111010000_1000_90f7);
    break;
  case 6:
    FUN_0000_718b(param_1,0x91a2,0x91ad,0x91b6,(char *)s_1111000010_1000_911d);
    break;
  case 7:
    FUN_0000_718b(param_1,(char *)s_1001111000_1000_9128,0x91d3,0x91dc,
                  (char *)s_1111000100_1000_9143);
    break;
  case 8:
    FUN_0000_718b(param_1,0x91ee,0x91f9,0x9202,(char *)s_1111001000_1000_9169);
    break;
  case 9:
    FUN_0000_718b(param_1,(char *)s_0001101010_1000_9174,0x921f,0x9228,0x922f);
    break;
  case 10:
    FUN_0000_718b(param_1,0x923a,0x9245,0x924e,(char *)s_1111101000_1000_91b5);
    break;
  case 0xb:
    FUN_0000_718b(param_1,0x9260,0x926b,0x9274,(char *)s_1111000011_1000_91db);
    break;
  case 0xc:
    FUN_0000_718b(param_1,0x9286,0x9291,0x929a,(char *)s_1111000101_1000_9201);
    break;
  case 0xd:
    FUN_0000_718b(param_1,0x92ac,0x92b7,0x92c0,(char *)s_1111010001_1000_9227);
  }
  if ((0xd < *(byte *)(param_1 * 0x248 + 0x5d65)) && (0xd < *(byte *)(param_1 * 0x248 + 0x5d6a))) {
    g_95e8 = 1;
  }
  iVar1 = 0;
  for (iVar2 = *(int *)(param_2 * 4 + 0x38); iVar2 <= *(int *)(param_2 * 4 + 0x3a);
      iVar2 = iVar2 + 1) {
    if (*(int *)(iVar2 * 2 + -0x6a50) == 1) {
      FUN_0000_0582(iVar2 + 0x157c,iVar1 * 0x14 + 0xe38,iVar1,iVar2,uVar3);
      *(int *)(param_3 + iVar1 * 2) = iVar2;
      iVar1 = iVar1 + 1;
    }
  }
  FUN_0000_0582(0x159e,0x95f4,iVar1,iVar2,uVar3);
  return iVar1;
}


// ===== FUN_0000_750f @ 0000:750f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_750f(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x7515;
  FUN_0000_3989(g_952c,g_952e,0,0);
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


// ===== FUN_0000_75c9 @ 0000:75c9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_75c9(int param_1,undefined2 param_2)

{
  size_t sVar1;
  char local_30 [40];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x75cf;
  FUN_0000_386a(0x16,0);
  FUN_0000_3850(6,0xae);
  FUN_0000_3895(0x95f4,0);
  local_6 = 0;
  local_8 = 0;
  local_4 = 0;
  do {
    local_30[local_4 * 10] = '\0';
    if ((local_4 == param_1) || ((*(int *)(local_4 * 2 + -0x69f8) < 1 && (local_4 == 2)))) {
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
      FUN_0000_02c4(*(undefined2 *)(local_4 * 2 + -0x69f8),local_30 + local_4 * 10);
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


// ===== FUN_0000_7738 @ 0000:7738

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_7738(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  
  uStack_2 = 0x773e;
  local_e = *(int *)(param_2 * 2 + -0x69f8);
  local_c = 0;
  local_2a = -1;
  uVar6 = FUN_0000_396f(3,0xbb,0x13c,0xc6);
  do {
    FUN_0000_750f(param_1,param_2,param_3,param_4);
    FUN_0000_75c9(param_2,local_e);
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
        local_6 = local_6 + *(int *)(local_4 * 2 + -0x69f8);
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
        sVar7 = strlen((char *)(local_4 * 0x14 + -0x69f0));
        FUN_0000_3850(((9 - (int)sVar7) * 6) / 2 + local_8 + 1,uVar4);
        FUN_0000_3895(local_4 * 0x14 + -0x69f0,0);
        FUN_0000_0aed(param_3 + local_10 + 1,local_8,0xbc,local_8 + 0x36,0xc4,0,0);
        iVar5 = local_4;
        aiStack_28[local_10] = local_4;
        if ((iVar5 == param_2) && (local_34 = local_10, g_0e32 == 0)) {
          FUN_0000_5411(local_8,0xbc,local_8 + 0x36,0xc4,0x16);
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
        FUN_0000_5411(local_8,0xbc,local_4 * 0x3a + 0x3a,0xc4,0x16);
        FUN_0000_3921(3,0xbb,0x13d,199);
        FUN_0000_5411(local_8,0xbc,local_8 + 0x36,0xc4,0);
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
LAB_0000_7afa:
          local_a = param_3;
        }
        else if (cVar3 == '-') {
          local_a = local_c;
        }
        else if (cVar3 == '=') goto LAB_0000_7afa;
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
      if (*(int *)(iVar5 * 2 + -0x6928) < (int)(uint)*(byte *)(param_1 * 0x248 + iVar5 + 0x5d6c)) {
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
      *(int *)(param_2 * 2 + -0x69f8) = local_e;
      FUN_0000_0ea6(local_2a * 0x3a + 4,0xbc,9,1,1);
      FUN_0000_0ea6(local_2a * 0x3a + 4,0xbc,9,1,0);
      FUN_0000_3996(uVar6,1);
      return local_2c;
    }
  } while( true );
}


// ===== FUN_0000_7c5c @ 0000:7c5c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7c5c(int param_1,undefined2 param_2)

{
  undefined1 local_8a [80];
  undefined2 local_3a [12];
  undefined1 local_22 [24];
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7c62;
  local_4 = 0;
  do {
    *(uint *)(local_4 * 2 + -0x6928) = (uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d6c);
    local_4 = local_4 + 1;
  } while (local_4 < 0x22);
  local_4 = 0;
  do {
    FUN_0000_0582(local_4 + 600,local_4 * 0x14 + -0x69f0);
    local_4 = local_4 + 1;
  } while (local_4 < 5);
  FUN_0000_0582(param_2,local_8a);
  FUN_0000_70d7(local_8a,1);
  local_8 = 0;
  do {
    local_a = FUN_0000_72ba(param_1,local_8,local_22);
    FUN_0000_750f(param_1,local_8,local_a,local_22);
    local_6 = 0;
    do {
      local_3a[local_6] = 0;
      for (local_4 = *(int *)(local_6 * 4 + 0x38); local_4 <= *(int *)(local_6 * 4 + 0x3a);
          local_4 = local_4 + 1) {
        if ((*(int *)(local_4 * 2 + -0x6a50) != 0) ||
           (*(char *)(param_1 * 0x248 + local_4 + 0x5d6c) != '\0')) {
          local_3a[local_6] = 1;
        }
      }
      local_6 = local_6 + 1;
    } while (local_6 < 4);
    local_8 = FUN_0000_7738(param_1,local_8,local_a,local_22,local_3a);
  } while (local_8 != 4);
  FUN_0000_3921(1,0x70,0x13c,0xc6);
  return;
}


// ===== FUN_0000_7daa @ 0000:7daa

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_7daa(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x7db0;
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(byte *)(iVar3 * 6 + 0x620) == param_2) {
      iVar1 = FUN_0000_3cbb(param_1 * 0x248 + 0x5e12,iVar3,iVar2,iVar3,uVar4);
      if (iVar1 != 0) {
        FUN_0000_0582(iVar3 + 4000,iVar2 * 0x14 + 0xe38);
        *(int *)(iVar2 * 2 + -0x68e4) = iVar3;
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x66);
  return iVar2;
}


// ===== FUN_0000_7e1b @ 0000:7e1b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7e1b(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0x7e21;
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(1,0x32,0x73,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_7e59 @ 0000:7e59

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7e59(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  
  uVar1 = 0x7e5f;
  FUN_0000_3850(param_3 * 10 + param_1 + -1,param_2,0x7e5f);
  FUN_0000_3877((param_4 != 0) + '\x10',7);
  FUN_0000_3850(param_3 * 10 + param_1,param_2,uVar1);
  FUN_0000_386a(0,0);
  FUN_0000_3877(param_3 + 1U & 0xff,2);
  if ((param_3 == 0) && (param_4 == 0)) {
    FUN_0000_3948(param_1 + -1,param_2,param_1 + -1,param_2 + 8,0xc2);
  }
  return;
}


// ===== FUN_0000_7ee5 @ 0000:7ee5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7ee5(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0000_0ddf(param_1,param_2,param_1 + 0x14,param_2 + 6,0x7eeb);
  FUN_0000_3948(param_1,param_2,param_1 + 0x14,param_2 + 6,*(undefined2 *)(param_3 * 4 + 8));
  FUN_0000_3850(param_1 + 2,param_2 + 1);
  if ((param_4 < 1) || (param_5 < param_4)) {
    FUN_0000_386a(0,0);
    FUN_0000_3895(0x92d2,0);
  }
  else {
    FUN_0000_386a(1,0);
    FUN_0000_032e(param_4,3,0);
  }
  return;
}


// ===== FUN_0000_7f86 @ 0000:7f86

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7f86(int param_1)

{
  size_t sVar1;
  undefined2 uVar2;
  char local_e [10];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7f8c;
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


// ===== FUN_0000_801f @ 0000:801f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_801f(undefined2 param_1,undefined2 param_2)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_976c >> 0xf <= g_9094) &&
     (((int)g_976c >> 0xf != g_9094 || (g_976c <= g_9092)))) {
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_7e1b(0x8025);
    FUN_0000_7f86(param_1);
    FUN_0000_6860(param_2);
    FUN_0000_6731(0x32,0x73,1);
    FUN_0000_3921(0x32,0x73,0x93,0xc5);
  }
  return;
}


// ===== FUN_0000_80b0 @ 0000:80b0

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_80b0(int param_1,int param_2,int param_3,int param_4)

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
  
  uStack_2 = 0x80b6;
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
  local_3c = FUN_0000_12ca(0x31,0x72,0x10e,0xc6,0x92d6);
  FUN_0000_0ce1(local_6,local_8,local_a,local_c);
  FUN_0000_0ce1(0x95,local_8,local_a,local_c);
  FUN_0000_7e1b();
  FUN_0000_7f86(param_1);
  FUN_0000_6731(0x32,0x73,1);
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
    FUN_0000_7e59(local_e + 0xc,local_8 + 0x14,local_4,local_4 == local_40);
    local_4 = local_4 + 1;
  } while (local_4 < 7);
  local_44 = 0;
  FUN_0000_7ee5(local_e + 0x5e,local_8 + 0x15,0,0,0);
  local_46 = FUN_0000_7daa(param_1,local_44);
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
  g_976c = 7;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  local_1e = 1;
  do {
    FUN_0000_801f(param_1,local_44);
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
              local_3e = *(int *)(local_24 * 2 + -0x68e4);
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
              FUN_0000_7ee5(local_e + 0x5e,local_8 + 0x15,local_44,
                            (uint)*(byte *)(local_3e * 6 + 0x622) * (local_40 + 1),iVar1);
              FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
              FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
            }
          }
          else {
            local_44 = local_1c + -0xc;
            local_3e = -1;
            local_46 = FUN_0000_7daa(param_1,local_44);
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
            FUN_0000_7ee5(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
            FUN_0000_3921(local_e + 6,local_8 + 0x22,local_e + 0x72,local_8 + 0x4c);
            FUN_0000_3921(local_e + 0x5e,local_8 + 0x15,local_e + 0x72,local_8 + 0x1b);
          }
        }
        else {
          FUN_0000_7e59(local_e + 0xc,local_8 + 0x14,local_40,0);
          local_40 = local_1c + -5;
          FUN_0000_7e59(local_e + 0xc,local_8 + 0x14,local_40,1);
          if (local_3e < 0) {
            FUN_0000_7ee5(local_e + 0x5e,local_8 + 0x15,local_44,0,0);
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
            FUN_0000_7ee5(local_e + 0x5e,local_8 + 0x15,local_44,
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


// ===== FUN_0000_8da0 @ 0000:8da0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8da0(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_70 [80];
  undefined1 local_20 [16];
  undefined2 local_10;
  uint local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8da6;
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
  local_c = 1;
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
    FUN_0000_4f23(local_20,param_1 * 0x248 + 0x5e12,0x10);
    return;
  }
  FUN_0000_0582(0x2bf,local_70);
  FUN_0000_70d7(local_70,1);
  local_6 = FUN_0000_80b0(param_1,0x7ec,1,0);
  FUN_0000_4f23(local_20,param_1 * 0x248 + 0x5e12,0x10);
  if (local_6 == 0) {
    local_a = g_904e / 0x100;
    local_8 = g_904e % 0x100;
    FUN_0000_3c88(param_1 * 0x248 + 0x5e12,local_8,1);
    local_4 = (uint)*(byte *)(local_8 * 6 + 0x621) * (*(byte *)(param_1 * 0x248 + 0x5d66) / 6) + 1;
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
    FUN_0000_67b0(param_1);
  }
  return;
}


// ===== FUN_0000_8fce @ 0000:8fce

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8fce(undefined2 param_1)

{
  g_908e = *g_0002;
  g_9090 = ((uint *)g_0002)[1];
  g_9092 = g_908e - g_908a;
  g_9094 = (g_9090 - g_908c) - (uint)(g_908e < g_908a);
  if (((int)g_976c >> 0xf <= g_9094) &&
     (((int)g_976c >> 0xf != g_9094 || (g_976c <= g_9092)))) {
    g_95ae = (g_95ae + 1) % 3;
    g_908a = g_908e;
    g_908c = g_9090;
    FUN_0000_6adf(g_95ae,0x8fd4);
    FUN_0000_3921(0x5a,0x19,0x65,0x41);
    FUN_0000_6860(0xffff);
    FUN_0000_67b0(param_1);
    FUN_0000_3921(0xb8,0x7e,0x13f,0xbf);
  }
  return;
}


// ===== FUN_0000_9074 @ 0000:9074

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9074(int param_1,int param_2)

{
  int local_4;
  
  local_4 = 0;
  do {
    if ((int)(uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d64) <
        *(char *)(param_2 + local_4) + -0x41) {
      *(char *)(param_1 * 0x248 + local_4 + 0x5d64) = *(char *)(param_2 + local_4) + -0x41;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return;
}


// ===== FUN_0000_90c8 @ 0000:90c8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_90c8(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int local_8;
  uint local_6;
  int local_4;
  
  local_8 = g_9594;
  local_4 = 0;
  do {
    local_6 = (uint)*(byte *)(param_1 * 0x248 + local_4 + 0x5d64);
    while ((int)local_6 < *(char *)(param_3 + local_4) + -0x41) {
      local_6 = local_6 + 1;
      local_8 = local_8 + -1;
      if (param_4 == 1) {
        pcVar1 = (char *)(param_1 * 0x248 + local_4 + 0x5d64);
        *pcVar1 = *pcVar1 + '\x01';
        g_9594 = g_9594 + -1;
        FUN_0000_69f2(param_1,1);
      }
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  *(uint *)(param_2 * 2 + -0x6892) = (uint)(-1 < local_8);
  return;
}


// ===== FUN_0000_914e @ 0000:914e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_914e(int param_1,int param_2,int param_3)

{
  switch(param_2) {
  case 0:
    FUN_0000_90c8(param_1,param_2,(char *)s_MAAAAAAA_1000_923c,param_3,
                  (char *)s_1111000000_1000_90ab + 9);
    break;
  case 1:
    FUN_0000_90c8(param_1,param_2,(char *)s_AMAAAAAA_1000_9245,param_3,
                  (char *)s_1111000000_1000_90ab + 9);
    break;
  case 2:
    FUN_0000_90c8(param_1,param_2,0x92ee,param_3,(char *)s_1111000000_1000_90ab + 9);
    break;
  case 3:
    FUN_0000_90c8(param_1,param_2,0x92f7,param_3,(char *)s_1111000000_1000_90ab + 9);
    break;
  case 4:
    FUN_0000_90c8(param_1,param_2,0x9300,param_3,(char *)s_1111000000_1000_90ab + 9);
    break;
  case 5:
    FUN_0000_90c8(param_1,param_2,0x9309,param_3,(char *)s_1111000000_1000_90ab + 9);
    break;
  case 6:
    FUN_0000_90c8(param_1,param_2,(char *)s_AKAAMIMA_1000_9272,param_3,
                  (char *)s_1111000000_1000_90ab + 9);
    break;
  case 7:
    FUN_0000_90c8(param_1,param_2,0x931b,param_3,(char *)s_1111000000_1000_90ab + 9);
    break;
  case 8:
    if ((param_3 == 0) && (*(char *)(param_1 * 0x248 + 0x5e2c) != '\x01')) {
      *(undefined2 *)(param_2 * 2 + -0x6892) = 0;
    }
    else {
      FUN_0000_90c8(param_1,param_2,(char *)s_KALLKLIA_1000_9284,param_3,
                    (char *)s_1111000000_1000_90ab + 9);
    }
    break;
  case 9:
    FUN_0000_90c8(param_1,param_2,0x932d,param_3,(char *)s_1111000000_1000_90ab + 9);
    break;
  case 10:
    FUN_0000_90c8(param_1,param_2,0x9336,param_3,(char *)s_1111000000_1000_90ab + 9);
    break;
  case 0xb:
    FUN_0000_90c8(param_1,param_2,0x933f,param_3,(char *)s_1111000000_1000_90ab + 9);
    break;
  case 0xc:
    FUN_0000_90c8(param_1,param_2,(char *)s_NINAKNIA_1000_92a8,param_3,
                  (char *)s_1111000000_1000_90ab + 9);
    break;
  case 0xd:
    FUN_0000_90c8(param_1,param_2,0x9351,param_3,(char *)s_1111000000_1000_90ab + 9);
  }
  return;
}


// ===== FUN_0000_92d8 @ 0000:92d8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_92d8(undefined2 param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)s_MAAAAAAA_1000_923c + 2;
  iVar1 = 0;
  do {
    FUN_0000_914e(param_1,iVar1,0,iVar1,pcVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xe);
  return;
}


// ===== FUN_0000_92ff @ 0000:92ff

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_92ff(undefined2 param_1,undefined2 param_2)

{
  switch(param_2) {
  case 0:
    FUN_0000_9074(param_1,0x935a,0x9305);
    break;
  case 1:
    FUN_0000_9074(param_1,0x9363,0x9305);
    break;
  case 2:
    FUN_0000_9074(param_1,0x936c,0x9305);
    break;
  case 3:
    FUN_0000_9074(param_1,0x9375,0x9305);
    break;
  case 4:
    FUN_0000_9074(param_1,0x937e,0x9305);
    break;
  case 5:
    FUN_0000_9074(param_1,0x9387,0x9305);
    break;
  case 6:
    FUN_0000_9074(param_1,0x9390,0x9305);
    break;
  case 7:
    FUN_0000_9074(param_1,0x9399,0x9305);
    break;
  case 8:
    FUN_0000_9074(param_1,0x93a2,0x9305);
    break;
  case 9:
    FUN_0000_9074(param_1,0x93ab,0x9305);
    break;
  case 10:
    FUN_0000_9074(param_1,0x93b4,0x9305);
  }
  return;
}


// ===== FUN_0000_93d9 @ 0000:93d9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_93d9(int param_1,int param_2)

{
  if (param_2 == 1) {
    param_1 = param_1 * 0x248;
    *(char *)(param_1 + 0x5d64) = *(char *)(param_1 + 0x5d64) + -2;
    *(char *)(param_1 + 0x5d6a) = *(char *)(param_1 + 0x5d6a) + '\x01';
    *(char *)(param_1 + 0x5d6b) = *(char *)(param_1 + 0x5d6b) + '\x01';
  }
  return;
}


// ===== FUN_0000_9402 @ 0000:9402

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9402(int param_1)

{
  undefined1 uVar1;
  undefined2 local_7c [11];
  undefined2 local_66;
  undefined1 local_54 [80];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9408;
  local_4 = 0;
  do {
    local_7c[local_4] = 1;
    local_4 = local_4 + 1;
  } while (local_4 < 0xb);
  local_66 = 0xffff;
  uVar1 = FUN_0000_548c(100,0x450,0x39,0x86,0xb,0x46,0xc,4,0xb,1,0xffff,0,local_7c);
  *(undefined1 *)(param_1 * 0x248 + 0x5e2b) = uVar1;
  FUN_0000_386a(1,0);
  FUN_0000_3850(0x66,6);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2b) + 100,local_54);
  FUN_0000_3895(local_54,0);
  FUN_0000_92ff(param_1,*(undefined1 *)(param_1 * 0x248 + 0x5e2b));
  FUN_0000_69f2(param_1,1);
  return;
}


// ===== FUN_0000_94df @ 0000:94df

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_94df(int param_1)

{
  undefined1 uVar1;
  undefined2 local_7c [20];
  undefined1 local_54 [80];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x94e5;
  local_4 = 0;
  do {
    local_7c[local_4] = 1;
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  local_7c[2] = 0xffff;
  uVar1 = FUN_0000_548c(0x8c,0x451,0x4a,0x86,0xb,0x6a,0xc,1,2,1,0xffff,0,local_7c);
  *(undefined1 *)(param_1 * 0x248 + 0x5e2c) = uVar1;
  FUN_0000_386a(1,0);
  FUN_0000_3850(0x5a,6);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2c) + 0x8c,local_54);
  FUN_0000_3877(local_54[0],0);
  FUN_0000_3877(0x2d,0);
  FUN_0000_93d9(param_1,*(undefined1 *)(param_1 * 0x248 + 0x5e2c));
  FUN_0000_69f2(param_1,1);
  return;
}


// ===== FUN_0000_95cc @ 0000:95cc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_95cc(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint local_7e [14];
  undefined2 local_62;
  undefined1 local_56 [80];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x95d2;
  FUN_0000_92d8(param_1);
  local_6 = 0;
  local_4 = 0;
  do {
    iVar1 = local_4;
    local_7e[local_4] = (uint)(*(int *)(local_4 * 2 + -0x6892) == 1);
    if (local_7e[iVar1] != 0) {
      local_6 = local_6 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0xe);
  local_62 = 0xffff;
  uVar2 = FUN_0000_548c(0x78,0x452,0x39,0x86,0xb,0x46,0xc,(local_6 + 2) / 3,((local_6 + 2) / 3) * 3,
                        1,0xffff,0,local_7e);
  *(undefined1 *)(param_1 * 0x248 + 0x5e2d) = uVar2;
  FUN_0000_386a(0x84,0);
  FUN_0000_3850(0x5a,0xc);
  FUN_0000_0582(*(byte *)(param_1 * 0x248 + 0x5e2d) + 0x78,local_56);
  FUN_0000_3895(local_56,0);
  FUN_0000_914e(param_1,*(undefined1 *)(param_1 * 0x248 + 0x5e2d),1);
  FUN_0000_69f2(param_1,1);
  return;
}


// ===== FUN_0000_96de @ 0000:96de

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_96de(int param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_1a [9];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x96e4;
  FUN_0000_434d(local_1a,0x10,0);
  local_8 = 0;
  uVar4 = FUN_0000_597c(0x44e,0x58,0x97,0x18,1,8);
  FUN_0000_3c5e(uVar4);
  do {
    FUN_0000_69f2(param_1,0);
    FUN_0000_386a(1,0);
    FUN_0000_3850(0x85,local_8 * 6 + 0x23);
    FUN_0000_3877(5,0);
    FUN_0000_3850(0x97,local_8 * 6 + 0x23);
    FUN_0000_3877(6,0);
    local_4 = 0;
    do {
      if (local_4 == local_8) {
        FUN_0000_0aed(local_4,0x85,local_8 * 6 + 0x23,0x8a,local_8 * 6 + 0x28,0x2d,0);
        FUN_0000_0aed(7,0x97,local_8 * 6 + 0x23,0x9c,local_8 * 6 + 0x28,0x2b,0x3d);
      }
      else {
        if ((local_8 + 1) % 7 == local_4) {
          uVar2 = 0x20;
        }
        else {
          uVar2 = 0;
        }
        FUN_0000_0aed(local_4,0x73,local_4 * 6 + 0x23,0x9c,local_4 * 6 + 0x28,uVar2,0);
      }
      local_4 = local_4 + 1;
    } while (local_4 < 7);
    FUN_0000_0aed(9,0xffff,0,0,0,0,0);
    FUN_0000_3921(0x66,0x23,0xa8,0x60);
    do {
      local_6 = FUN_0000_0954(0x59fe);
      local_6 = local_6 + -1;
    } while (g_5b3e == 0);
    if ((local_6 < 7) && (local_6 != local_8)) {
      local_8 = local_6;
    }
    else if (local_6 == local_8) {
      if (local_1a[local_8] < 1) {
        FUN_0000_0827(0);
      }
      else {
        pcVar1 = (char *)(param_1 * 0x248 + local_8 + 0x5d64);
        *pcVar1 = *pcVar1 + -1;
        local_1a[local_8] = local_1a[local_8] + -1;
        g_9594 = g_9594 + 1;
      }
    }
    else if (local_6 == 7) {
      iVar3 = param_1 * 0x248 + local_8;
      if ((*(byte *)(iVar3 + 0x5d64) < 0x12) && (0 < g_9594)) {
        pcVar1 = (char *)(iVar3 + 0x5d64);
        *pcVar1 = *pcVar1 + '\x01';
        local_1a[local_8] = local_1a[local_8] + 1;
        g_9594 = g_9594 + -1;
      }
      else {
        FUN_0000_0827(0);
      }
    }
  } while ((local_6 != 8) || (g_9594 != 0));
  g_9594 = 0xffff;
  FUN_0000_0ea6(0x58,0x97,0x18,1,1);
  FUN_0000_0ea6(0x58,0x97,0x18,1,0);
  FUN_0000_3996(uVar4,1);
  FUN_0000_3921(0,0,0x13f,199);
  return;
}


// ===== FUN_0000_997b @ 0000:997b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_997b(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x9981;
  FUN_0000_3989(g_953c,g_953e,0,0);
  uVar3 = FUN_0000_396f(0x8b,0x4d,0x97,0x53);
  FUN_0000_69f2(param_1,0);
  uVar4 = FUN_0000_597c(0x44c,0x70,0x97,0x10,1,0);
  FUN_0000_3c5e(uVar4,uVar3,uVar5);
  do {
    iVar1 = random(0x13);
    iVar2 = param_1 * 0x248;
    *(undefined1 *)(iVar2 + 0x5d6b) = (char)iVar1;
    if (*(char *)(iVar2 + 0x5e2c) == '\x01') {
      *(char *)(iVar2 + 0x5d6b) = *(char *)(iVar2 + 0x5d6b) + '\x01';
    }
    FUN_0000_3996(uVar3,0);
    FUN_0000_3850(0x8b,0x4d);
    FUN_0000_386a(1,0);
    FUN_0000_032e(*(undefined1 *)(param_1 * 0x248 + 0x5d6b),2,0);
    FUN_0000_3921(0x8b,0x4d,0x97,0x53);
    FUN_0000_0954(0x59fe);
  } while (g_5b3e == 0);
  FUN_0000_0ea6(0x70,0x97,0x10,1,1);
  FUN_0000_0ea6(0x70,0x97,0x10,1,0);
  FUN_0000_3996(uVar4,1);
  FUN_0000_3996(uVar3,1);
  FUN_0000_69f2(param_1,0);
  FUN_0000_3921(0,0,0x13f,199);
  return;
}


// ===== FUN_0000_9ae8 @ 0000:9ae8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9ae8(int param_1,int param_2,int param_3)

{
  char cVar1;
  
  param_1 = param_1 * 0x248;
  if ((int)(uint)*(byte *)(param_1 + 0x5d6b) < param_3) {
    cVar1 = -(*(byte *)(param_1 + 0x5d6b) - (char)param_3);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x5d6b) - (char)param_3;
  }
  *(char *)(param_1 + param_2 + 0x5db2) = cVar1 * -4 + '(';
  return;
}


// ===== FUN_0000_9b25 @ 0000:9b25

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9b25(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x9b2b;
  iVar1 = 0;
  do {
    FUN_0000_9ae8(param_1,iVar1,9,iVar1,uVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x60);
  return;
}


// ===== FUN_0000_9b4c @ 0000:9b4c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9b4c(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 local_4e [26];
  char local_34;
  char local_32;
  char local_31;
  undefined2 local_2a;
  undefined1 local_26;
  undefined1 local_25;
  byte local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_12;
  undefined1 local_e;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x9b52;
  FUN_0000_0683(1,local_4e,param_2,0);
  local_4 = 0;
  while (0 < *(int *)(param_1 * 0x248 + local_4 * 0xc + 0x5c34)) {
    local_4 = local_4 + 1;
  }
  iVar1 = param_1 * 0x248 + local_4 * 0xc;
  *(char *)(iVar1 + 0x5c3a) = local_32 * local_31 + local_34;
  *(undefined2 *)(iVar1 + 0x5c34) = param_2;
  *(undefined1 *)(iVar1 + 0x5c38) = local_16;
  *(undefined1 *)(iVar1 + 0x5c39) = local_15;
  *(undefined2 *)(iVar1 + 0x5c36) = local_2a;
  *(undefined1 *)(iVar1 + 0x5c3c) = local_26;
  *(undefined1 *)(iVar1 + 0x5c3d) = local_25;
  *(undefined1 *)(iVar1 + 0x5c3e) = local_12;
  *(undefined1 *)(iVar1 + 0x5c3f) = local_e;
  *(undefined1 *)(iVar1 + 0x5c3b) = 0x80;
  if ((local_17 & 8) != 0) {
    *(byte *)(iVar1 + 0x5c3b) = *(byte *)(iVar1 + 0x5c3b) | 4;
  }
  if ((local_17 & 4) != 0) {
    *(byte *)(iVar1 + 0x5c3b) = *(byte *)(iVar1 + 0x5c3b) | 8;
  }
  if ((local_17 & 0x10) != 0) {
    *(byte *)(iVar1 + 0x5c3b) = *(byte *)(iVar1 + 0x5c3b) | 0x10;
  }
  if ((local_17 & 0x20) != 0) {
    *(byte *)(iVar1 + 0x5c3b) = *(byte *)(iVar1 + 0x5c3b) | 0x20;
  }
  if ((local_17 & 2) != 0) {
    *(byte *)(iVar1 + 0x5c3b) = *(byte *)(iVar1 + 0x5c3b) | 0x40;
  }
  FUN_0000_15d6(param_1);
  return;
}


// ===== FUN_0000_9c68 @ 0000:9c68

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_9c68(undefined2 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  
  uVar1 = 0x9c6e;
  if (param_2 != 0) {
    FUN_0000_9b4c(param_1,param_2,0x9c6e);
  }
  if (param_3 != 0) {
    FUN_0000_9b4c(param_1,param_3,uVar1);
  }
  if (param_4 != 0) {
    FUN_0000_9b4c(param_1,param_4,uVar1);
  }
  if (param_5 != 0) {
    FUN_0000_9b4c(param_1,param_5,uVar1);
  }
  if (param_6 != 0) {
    FUN_0000_9b4c(param_1,param_6,uVar1);
  }
  return;
}


// ===== FUN_0000_9cc9 @ 0000:9cc9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9cc9(int param_1)

{
  if (*(char *)(param_1 * 0x248 + 0x5e2b) == '\x05') {
    FUN_0000_9c68(param_1,0x18d,0x18e,399,0x13c,0x180,0x9ccf);
    return;
  }
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
    FUN_0000_9c68(param_1,8,0x87,0x84,0x82,0x8d,0x9ccf);
    break;
  case 1:
    FUN_0000_9c68(param_1,0x12,0x7a,0x7b,0x82,0x14f,0x9ccf);
    break;
  case 2:
    FUN_0000_9c68(param_1,0x18,0x7a,0x7b,0x82,0x13c,0x9ccf);
    break;
  case 3:
    FUN_0000_9c68(param_1,6,0x78,0x79,0x83,0x1b,0x9ccf);
    break;
  case 4:
    FUN_0000_9c68(param_1,0x1f,0x21,0x7e,0x7f,0x83,0x9ccf);
    break;
  case 5:
    FUN_0000_9c68(param_1,0x12,0x7a,0x7b,0x82,0x147,0x9ccf);
    break;
  case 6:
    FUN_0000_9c68(param_1,0x1d,0x1e,0x78,0x79,0x37,0x9ccf);
    break;
  case 7:
    FUN_0000_9c68(param_1,1,0x7a,0x7b,0x82,0xf1,0x9ccf);
    break;
  case 8:
    FUN_0000_9c68(param_1,0x16,0x7c,0x7d,0x82,0x8a,0x9ccf);
    break;
  case 9:
    FUN_0000_9c68(param_1,0x18,0x7a,0x7b,0x82,0xa3,0x9ccf);
    break;
  case 10:
    FUN_0000_9c68(param_1,9,0x85,0x86,0x83,0x8f,0x9ccf);
    break;
  case 0xb:
    FUN_0000_9c68(param_1,10,4,0x7a,0x7b,0x82,0x9ccf);
    break;
  case 0xc:
    FUN_0000_9c68(param_1,0x19,0x2f,0x7a,0x7b,0x82,0x9ccf);
    break;
  case 0xd:
    FUN_0000_9c68(param_1,0x2f,0xa0,0x9e,0x9f,0xa1,0x9ccf);
  }
  return;
}


// ===== FUN_0000_9ef4 @ 0000:9ef4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9ef4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = clamp((uint)*(byte *)(param_1 * 0x248 + param_2 * 0xe + param_3 + 0x5d8e) + param_4,0,0x7d
               );
  *(undefined1 *)(param_1 * 0x248 + param_2 * 0xe + param_3 + 0x5d8e) = (char)iVar1;
  return;
}


// ===== FUN_0000_9f47 @ 0000:9f47

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9f47(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = 0x9f4d;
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
    FUN_0000_9ef4(param_1,0,iVar4,iVar3,iVar1,iVar3,iVar4,uVar5);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xe);
  return;
}


// ===== FUN_0000_9fdc @ 0000:9fdc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_9fdc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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


// ===== FUN_0000_a0ce @ 0000:a0ce

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a0ce(int param_1)

{
  char cVar1;
  int iVar2;
  int local_6;
  int local_4;
  
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
    FUN_0000_9f47(param_1,(char *)s_ACBCBCCCCHCHBA_1000_931d,0x93cc);
    break;
  case 1:
  case 5:
    FUN_0000_9f47(param_1,(char *)s_ACBCCDECCEEEGA_1000_93b3,0x9462);
    break;
  case 2:
  case 9:
    FUN_0000_9f47(param_1,(char *)s_ACECCEGCCIFKFA_1000_93ef,0x949e);
    break;
  case 3:
  case 6:
    FUN_0000_9f47(param_1,(char *)s_ACHCHHGCCCECHA_1000_942b,0x94da);
    break;
  case 4:
  case 8:
    FUN_0000_9f47(param_1,0x93db,0x93ea);
    break;
  case 7:
    FUN_0000_9f47(param_1,0x9471,0x9480);
    break;
  case 10:
    FUN_0000_9f47(param_1,0x93f9,0x9408);
    break;
  case 0xb:
    FUN_0000_9f47(param_1,(char *)s_ACHCHDCCCHFIDA_1000_9377,0x9426);
    break;
  case 0xc:
    FUN_0000_9f47(param_1,0x94ad,0x94bc);
    break;
  case 0xd:
    FUN_0000_9f47(param_1,(char *)s_ACKCHHGCCIECBA_1000_9395,0x9444);
  }
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2b)) {
  case 0:
    FUN_0000_9ef4(param_1,0,0xb,0x14);
    break;
  case 1:
    FUN_0000_9ef4(param_1,0,9,0x14);
    break;
  case 2:
  case 4:
    FUN_0000_9ef4(param_1,0,6,(*(byte *)(param_1 * 0x248 + 0x5d67) / 5) * 5);
  case 3:
    FUN_0000_9ef4(param_1,0,0xc,(*(byte *)(param_1 * 0x248 + 0x5d67) / 5) * 5);
    break;
  case 5:
    FUN_0000_9ef4(param_1,0,0xc,0x19);
    FUN_0000_9ef4(param_1,0,4,0x19);
    FUN_0000_9ef4(param_1,0,7,0x19);
    FUN_0000_9ef4(param_1,0,10,0x19);
    FUN_0000_9ef4(param_1,0,0xb,0x19);
    break;
  case 6:
  case 7:
    FUN_0000_9ef4(param_1,0,10,0x19);
    FUN_0000_9ef4(param_1,0,8,10);
    FUN_0000_9ef4(param_1,0,3,0xffec);
    break;
  case 8:
    FUN_0000_9ef4(param_1,0,7,0xf);
    FUN_0000_9ef4(param_1,0,4,0x14);
  case 9:
    FUN_0000_9ef4(param_1,0,3,0x14);
    break;
  case 10:
    FUN_0000_9ef4(param_1,0,0xc,0x19);
    FUN_0000_9ef4(param_1,0,3,0xf);
  }
  if (0xf < *(byte *)(param_1 * 0x248 + 0x5d67)) {
    FUN_0000_9ef4(param_1,0,6,5);
    FUN_0000_9ef4(param_1,0,0xb,5);
  }
  if (0xf < *(byte *)(param_1 * 0x248 + 0x5d65)) {
    FUN_0000_9ef4(param_1,0,9,5);
  }
  if (0xf < *(byte *)(param_1 * 0x248 + 0x5d69)) {
    FUN_0000_9ef4(param_1,0,7,5);
    FUN_0000_9ef4(param_1,0,4,5);
  }
  local_6 = 0;
  do {
    iVar2 = param_1 * 0x248 + local_6;
    *(undefined1 *)(iVar2 + 0x5d9c) = *(undefined1 *)(iVar2 + 0x5d8e);
    local_6 = local_6 + 1;
  } while (local_6 < 0xe);
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
  case 4:
  case 8:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    FUN_0000_9fdc(param_1,4,7,5,6,3);
    break;
  case 1:
  case 5:
  case 7:
  case 9:
    FUN_0000_9fdc(param_1,2,0xc,0xc,7,7);
    break;
  case 2:
  case 3:
  case 6:
    FUN_0000_9fdc(param_1,3,10,8,7,5);
  }
  local_4 = 0;
  do {
    FUN_0000_164f(param_1,local_4);
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  iVar2 = param_1 * 0x248;
  *(undefined1 *)(iVar2 + 0x5daa) = 10;
  cVar1 = *(char *)(iVar2 + 0x5daa) - (0xf < *(byte *)(iVar2 + 0x5d69));
  *(char *)(iVar2 + 0x5daa) = cVar1;
  *(char *)(iVar2 + 0x5daa) = cVar1 - (0x11 < *(byte *)(iVar2 + 0x5d69));
  cVar1 = '\0';
  if (*(char *)(iVar2 + 0x5e2b) == '\x05') {
    cVar1 = '\x02';
  }
  *(char *)(iVar2 + 0x5daa) = *(char *)(iVar2 + 0x5daa) - cVar1;
  if ((*(char *)(iVar2 + 0x5e2d) == '\r') || (*(char *)(iVar2 + 0x5e2d) == '\f')) {
    cVar1 = '\n';
    if (*(int *)(iVar2 + 0x5c18) < 0x15) {
      cVar1 = (char)(*(int *)(iVar2 + 0x5c18) / 2);
    }
    *(char *)(iVar2 + 0x5daa) = *(char *)(iVar2 + 0x5daa) - (cVar1 + *(byte *)(iVar2 + 0x5d7d) / 10)
    ;
  }
  *(undefined1 *)(iVar2 + 0x5dab) = 0;
  *(undefined1 *)(iVar2 + 0x5dac) = 0;
  local_4 = 3;
  do {
    *(undefined1 *)(param_1 * 0x248 + local_4 + 0x5daa) = *(undefined1 *)(param_1 * 0x248 + 0x5daa);
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return;
}


// ===== FUN_0000_a5c7 @ 0000:a5c7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_a5c7(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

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
  
  uStack_2 = 0xa5cd;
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
    *(int *)(local_4 * 2 + -0x69f8) = iVar1 + local_6;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  pcVar2 = (char *)(*(char *)(param_1 * 0x248 + 0x5e2d) * 0x26 + -0x6f2e);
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
      g_960c = 0;
      return;
    }
  }
  return;
}


// ===== FUN_0000_a6f7 @ 0000:a6f7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a6f7(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  local_4 = *(int *)(param_2 * 2 + -0x69f8) / param_3 -
            (*(int *)(param_1 * 0x248 + 0x5c18) + -1) / 2;
  if (local_4 < 0) {
    local_4 = 0;
  }
  iVar2 = *(int *)(param_2 * 2 + -0x69f8);
  if (iVar2 < local_4) {
    local_4 = iVar2;
  }
  piVar1 = (int *)(param_2 * 2 + -0x69f8);
  *piVar1 = *piVar1 - local_4;
  return;
}


// ===== FUN_0000_a74d @ 0000:a74d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a74d(int param_1)

{
  undefined1 uVar1;
  
  switch(*(undefined1 *)(param_1 * 0x248 + 0x5e2d)) {
  case 0:
    FUN_0000_a5c7(param_1,10,6,3,0xa753);
    break;
  case 1:
    FUN_0000_a5c7(param_1,3,4,0xc,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,3,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d8c) = uVar1;
    break;
  case 2:
    FUN_0000_a5c7(param_1,3,4,0xc,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,3,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d8a) = uVar1;
    break;
  case 3:
    FUN_0000_a5c7(param_1,5,10,4,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,1,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d7c) = uVar1;
    break;
  case 4:
    FUN_0000_a5c7(param_1,7,7,5,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,0,3);
    *(undefined1 *)(param_1 * 0x248 + 0x5d73) = uVar1;
    uVar1 = FUN_0000_a6f7(param_1,1,3);
    *(undefined1 *)(param_1 * 0x248 + 0x5d78) = uVar1;
    break;
  case 5:
    FUN_0000_a5c7(param_1,3,4,0xc,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,3,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d89) = uVar1;
    break;
  case 6:
    FUN_0000_a5c7(param_1,6,7,6,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,1,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d79) = uVar1;
    break;
  case 7:
    FUN_0000_a5c7(param_1,3,4,0xc,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,3,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d8b) = uVar1;
    break;
  case 8:
    FUN_0000_a5c7(param_1,9,5,5,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,0,3);
    *(undefined1 *)(param_1 * 0x248 + 0x5d70) = uVar1;
    break;
  case 9:
    FUN_0000_a5c7(param_1,3,3,0xd,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,3,3);
    *(undefined1 *)(param_1 * 0x248 + 0x5d8c) = uVar1;
    uVar1 = FUN_0000_a6f7(param_1,3,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d8a) = uVar1;
    break;
  case 10:
    FUN_0000_a5c7(param_1,9,5,5,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,3,3);
    *(undefined1 *)(param_1 * 0x248 + 0x5d88) = uVar1;
    break;
  case 0xb:
    FUN_0000_a5c7(param_1,9,5,5,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,0,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d6d) = uVar1;
    break;
  case 0xc:
    FUN_0000_a5c7(param_1,7,6,6,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,0,3);
    *(undefined1 *)(param_1 * 0x248 + 0x5d75) = uVar1;
    uVar1 = FUN_0000_a6f7(param_1,3,3);
    *(undefined1 *)(param_1 * 0x248 + 0x5d8b) = uVar1;
    break;
  case 0xd:
    FUN_0000_a5c7(param_1,8,7,4,0xa753);
    uVar1 = FUN_0000_a6f7(param_1,0,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d75) = uVar1;
    uVar1 = FUN_0000_a6f7(param_1,1,2);
    *(undefined1 *)(param_1 * 0x248 + 0x5d7d) = uVar1;
  }
  return;
}


// ===== FUN_0000_aad1 @ 0000:aad1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_aad1(int param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  int local_6;
  int local_4;
  
  iVar3 = random(1000);
  iVar4 = param_1 * 0x248;
  *(int *)(iVar4 + 0x5bfe) = iVar4;
  *(int *)(iVar4 + 0x5bfc) = iVar3 + 0x19aa;
  uVar2 = 1;
  if (*(char *)(iVar4 + 0x5e2b) == '\t') {
    uVar2 = 2;
  }
  *(undefined2 *)(iVar4 + 0x5e34) = CONCAT11(10,uVar2);
  uVar5 = (uint)*(byte *)(iVar4 + 0x5d64);
  uVar6 = (uint)*(byte *)(iVar4 + 0x5d67);
  switch(*(undefined1 *)(iVar4 + 0x5e2d)) {
  case 0:
    iVar3 = random(5);
    local_4 = iVar3 + 6;
    FUN_0000_a74d(param_1);
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -3;
    break;
  case 1:
    iVar3 = random(3);
    local_4 = iVar3 + 2;
    FUN_0000_a74d(param_1);
    break;
  case 2:
    iVar3 = random(4);
    local_4 = iVar3 + 4;
    FUN_0000_a74d(param_1);
    break;
  case 3:
    iVar3 = random(4);
    local_4 = iVar3 + 3;
    FUN_0000_a74d(param_1);
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -1;
    break;
  case 4:
    iVar3 = random(4);
    iVar4 = random(4);
    local_4 = iVar3 + iVar4 + 6;
    FUN_0000_a74d(param_1);
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -1;
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -1;
    break;
  case 5:
    iVar3 = random(4);
    local_4 = iVar3 + 3;
    FUN_0000_a74d(param_1);
    break;
  case 6:
    iVar3 = random(4);
    local_4 = iVar3 + 2;
    FUN_0000_a74d(param_1);
    break;
  case 7:
    iVar3 = random(3);
    local_4 = iVar3 + 3;
    FUN_0000_a74d(param_1);
    break;
  case 8:
    iVar3 = random(5);
    local_4 = iVar3 + 5;
    FUN_0000_a74d(param_1);
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -4;
    break;
  case 9:
    iVar3 = random(4);
    local_4 = iVar3 + 3;
    FUN_0000_a74d(param_1);
    break;
  case 10:
    iVar3 = random(7);
    local_4 = iVar3 + 8;
    FUN_0000_a74d(param_1);
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -4;
    break;
  case 0xb:
    iVar3 = random(4);
    iVar4 = random(4);
    local_4 = iVar3 + iVar4 + 6;
    FUN_0000_a74d(param_1);
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -5;
    break;
  case 0xc:
    iVar3 = random(4);
    local_4 = iVar3 + 4;
    FUN_0000_a74d(param_1);
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -1;
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -1;
    break;
  case 0xd:
    iVar3 = random(5);
    local_4 = iVar3 + 4;
    FUN_0000_a74d(param_1);
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -1;
    pcVar1 = (char *)(param_1 * 0x248 + 0x5e3a);
    *pcVar1 = *pcVar1 + -1;
  }
  local_6 = (uVar6 * 2 + uVar5) * 3;
  local_8 = (uVar5 * 2 + uVar6) * 3;
  iVar3 = local_4 + 4;
  if (uVar6 < 8) {
    iVar3 = local_4 + 3;
  }
  local_4 = iVar3;
  if (0xf < uVar6) {
    local_4 = local_4 + 1;
    local_6 = local_6 + uVar6;
  }
  if (0x11 < uVar6) {
    local_4 = local_4 + 1;
    local_6 = local_6 + uVar6;
  }
  if (0xf < uVar5) {
    local_8 = local_8 + uVar5;
  }
  if (0x11 < uVar5) {
    local_8 = local_8 + uVar5;
  }
  param_1 = param_1 * 0x248;
  *(int *)(param_1 + 0x5c0c) = local_4;
  *(int *)(param_1 + 0x5c0e) = local_4;
  *(int *)(param_1 + 0x5c10) = local_6;
  *(int *)(param_1 + 0x5c12) = local_6;
  *(undefined2 *)(param_1 + 0x5c14) = 0;
  *(int *)(param_1 + 0x5c16) = local_8 * 0xf;
  if (*(char *)(param_1 + 0x5e2b) == '\x05') {
    *(int *)(param_1 + 0x5c16) = (local_8 * 0x1e) / 3;
  }
  return;
}


// ===== FUN_0000_adc5 @ 0000:adc5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_adc5(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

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


// ===== FUN_0000_ae3c @ 0000:ae3c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ae3c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = param_1 * 0x248;
  uVar2 = ((uint)*(byte *)(iVar1 + 0x5d67) + (uint)*(byte *)(iVar1 + 0x5d66) * 2) / 3;
  uVar3 = (uint)(0xd < uVar2);
  if (0x10 < uVar2) {
    uVar3 = uVar3 + 1;
  }
  if (*(char *)(iVar1 + 0x5e2b) == '\x05') {
    uVar3 = uVar3 + 1;
  }
  if (*(char *)(iVar1 + 0x5e2b) == '\x06') {
    uVar3 = uVar3 - 1;
  }
  switch(*(undefined1 *)(iVar1 + 0x5e2d)) {
  case 0:
  case 3:
    iVar1 = uVar3 + 1;
    FUN_0000_adc5(param_1,iVar1,iVar1,iVar1,iVar1,iVar1,iVar1,uVar3,uVar2,0xae42);
    break;
  case 1:
    *(undefined1 *)(param_1 * 0x248 + 0x5d50) = 2;
    iVar1 = uVar3 + 2;
    FUN_0000_adc5(param_1,uVar3 + 3,uVar3 + 3,iVar1,iVar1,iVar1,uVar3 + 3,uVar3,uVar2,0xae42);
    break;
  case 2:
    *(undefined1 *)(param_1 * 0x248 + 0x5d51) = 2;
    FUN_0000_adc5(param_1,uVar3 + 2,uVar3 + 3,uVar3 + 2,uVar3 + 2,uVar3 + 3,uVar3 + 3,uVar3,uVar2,
                  0xae42);
    break;
  case 4:
    iVar1 = uVar3 + 2;
    FUN_0000_adc5(param_1,uVar3 + 1,uVar3 + 1,iVar1,iVar1,iVar1,uVar3 + 1,uVar3,uVar2,0xae42);
    break;
  case 5:
    *(undefined1 *)(param_1 * 0x248 + 0x5d52) = 2;
    FUN_0000_adc5(param_1,uVar3 + 3,uVar3 + 2,uVar3 + 3,uVar3 + 3,uVar3 + 2,uVar3 + 2,uVar3,uVar2,
                  0xae42);
    break;
  case 6:
    FUN_0000_adc5(param_1,uVar3 + 2,uVar3 + 2,uVar3 + 1,uVar3 + 1,uVar3 + 2,uVar3 + 1,uVar3,uVar2,
                  0xae42);
    break;
  case 7:
    *(undefined1 *)(param_1 * 0x248 + 0x5d53) = 2;
    iVar1 = uVar3 + 2;
    FUN_0000_adc5(param_1,uVar3 + 3,iVar1,iVar1,iVar1,uVar3 + 4,uVar3 + 2,uVar3,uVar2,0xae42);
    break;
  case 8:
    FUN_0000_adc5(param_1,uVar3 + 1,uVar3 + 2,uVar3 + 2,uVar3 + 1,uVar3 + 1,uVar3 + 2,uVar3,uVar2,
                  0xae42);
    break;
  case 9:
    *(undefined1 *)(param_1 * 0x248 + 0x5d50) = 1;
    *(undefined1 *)(param_1 * 0x248 + 0x5d51) = 1;
    iVar1 = uVar3 + 2;
    FUN_0000_adc5(param_1,iVar1,iVar1,iVar1,iVar1,iVar1,uVar3 + 3,uVar3,uVar2,0xae42);
    break;
  case 10:
    FUN_0000_adc5(param_1,uVar3 + 1,uVar3 + 2,uVar3 + 2,uVar3 + 1,uVar3 + 1,uVar3 + 2,uVar3,uVar2,
                  0xae42);
    break;
  case 0xb:
    iVar1 = uVar3 + 1;
    FUN_0000_adc5(param_1,uVar3 + 2,uVar3 + 2,iVar1,iVar1,iVar1,uVar3 + 2,uVar3,uVar2,0xae42);
    break;
  case 0xc:
    iVar1 = uVar3 + 1;
    FUN_0000_adc5(param_1,uVar3 + 2,iVar1,iVar1,iVar1,uVar3 + 3,uVar3 + 1,uVar3,uVar2,0xae42);
    break;
  case 0xd:
    FUN_0000_adc5(param_1,uVar3 + 2,uVar3 + 1,uVar3 + 2,uVar3 + 2,uVar3 + 1,uVar3 + 1,uVar3,uVar2,
                  0xae42);
  }
  return;
}


// ===== FUN_0000_b0ca @ 0000:b0ca

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b0ca(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined1 local_18 [20];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb0d0;
  FUN_0000_43ab(local_18,(char *)s_PORTDATA_VGA_1000_9449);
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


// ===== FUN_0000_b127 @ 0000:b127

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b127(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0000_0aed(0,0xc,0x11,0x26,0x4a,0xb,8);
  FUN_0000_0aed(1,0x27,0x11,0x43,0x4a,9,10);
  uVar2 = FUN_0000_597c(0x454,0x58,0x97,0x18,1,2);
  FUN_0000_3c5e(uVar2);
  do {
    FUN_0000_3996(param_2,param_3,0);
    FUN_0000_b0ca(((undefined1 *)&g_5e2a)[param_1 * 0x248],0);
    FUN_0000_68fc(param_1,0xe,0x12);
    FUN_0000_3921(0xe,0x12,0x42,0x4a);
    do {
      iVar1 = FUN_0000_0954(0x59fe);
    } while (g_5b3e == 0);
    if (iVar1 == 1) {
      ((undefined1 *)&g_5e2a)[param_1 * 0x248] =
           (char)(((byte)((undefined1 *)&g_5e2a)[param_1 * 0x248] + 0x20) % 0x21);
    }
    else if (iVar1 == 2) {
      ((undefined1 *)&g_5e2a)[param_1 * 0x248] =
           (char)(((byte)((undefined1 *)&g_5e2a)[param_1 * 0x248] + 1) % 0x21);
    }
  } while (iVar1 != 3);
  FUN_0000_0ea6(0x58,0x97,0x18,1,1);
  FUN_0000_0ea6(0x58,0x97,0x18,1,0);
  FUN_0000_3996(uVar2,1);
  FUN_0000_68fc(param_1,0xe,0x12);
  FUN_0000_3921(0,0,0x13f,199);
  return;
}


// ===== FUN_0000_b2b5 @ 0000:b2b5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b2b5(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xb2bb;
  *(undefined1 *)(param_1 * 0x248 + 0x5e3a) = 100;
  FUN_0000_aad1(param_1);
  FUN_0000_ae3c(param_1);
  iVar1 = param_1 * 0x248;
  *(undefined1 *)(iVar1 + 0x5e30) = 0;
  *(undefined1 *)(iVar1 + 0x5e31) = 0;
  *(undefined1 *)(iVar1 + 0x5e33) = 0;
  *(undefined1 *)(iVar1 + 0x5e2e) = 0;
  *(undefined2 *)(iVar1 + 0x5c18) = 1;
  *(undefined2 *)(iVar1 + 0x5c1a) = 1;
  iVar1 = 0;
  do {
    *(undefined1 *)(param_1 * 0x248 + iVar1 + 0x5d48) = 0xff;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  FUN_0000_a0ce(param_1,iVar1,uVar2);
  param_1 = param_1 * 0x248;
  *(undefined1 *)(param_1 + 0x5e37) = 1;
  *(undefined1 *)(param_1 + 0x5e38) = 1;
  *(char *)(param_1 + 0x5e39) = *(char *)(param_1 + 0x5d69) + '\x01';
  return;
}


// ===== FUN_0000_b342 @ 0000:b342

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b342(undefined2 param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb348;
  local_8 = 0;
  FUN_0000_434d(0x5bf4,0x248,0);
  FUN_0000_43ab(local_8 * 0x248 + 0x5bf4,param_1);
  FUN_0000_386a(0,0);
  uVar4 = 0x4c;
  sVar2 = strlen((char *)(local_8 * 0x248 + 0x5bf4));
  FUN_0000_3850(0x28 - ((int)sVar2 * 6) / 2,uVar4);
  FUN_0000_3895(local_8 * 0x248 + 0x5bf4,0);
  g_9594 = 0xffff;
  FUN_0000_9402(local_8);
  FUN_0000_94df(local_8);
  iVar1 = random(6);
  g_9594 = iVar1 + 5;
  iVar1 = random(0x14);
  if (iVar1 == 0) {
    g_9594 = g_9594 + 8;
  }
  iVar1 = random(0x14);
  if (iVar1 == 0) {
    g_9594 = g_9594 + 8;
  }
  if (g_9594 < 9) {
    iVar1 = random(4);
    g_9594 = iVar1 + 8;
  }
  if (g_978a == 1) {
    iVar1 = random(10);
    g_9594 = iVar1 + 0x15;
  }
  FUN_0000_69f2(local_8,1);
  FUN_0000_95cc(local_8);
  FUN_0000_96de(local_8);
  FUN_0000_b2b5(local_8);
  FUN_0000_9cc9(local_8);
  FUN_0000_6b87(local_8);
  FUN_0000_69f2(local_8,0);
  FUN_0000_3921(0,0,0x13f,199);
  uVar3 = FUN_0000_396f(0xe,0x12,0x42,0x4a);
  ((undefined1 *)&g_5e2a)[local_8 * 0x248] = 0;
  FUN_0000_b127(local_8,uVar3);
  FUN_0000_3996(uVar3,1);
  FUN_0000_b0ca(((undefined1 *)&g_5e2a)[local_8 * 0x248],0);
  FUN_0000_68fc(local_8,0xe,0x12);
  local_6 = 0;
  local_4 = 0;
  do {
    local_6 = local_6 + *(int *)(local_4 * 2 + -0x69f8);
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  if (0 < local_6) {
    FUN_0000_7c5c(local_8,0x25e);
    FUN_0000_3989(g_952c,g_952e,0,0);
    FUN_0000_3921(1,0x70,0x13c,0xc6);
  }
  local_4 = 0;
  do {
    while (*(char *)(local_8 * 0x248 + local_4 + 0x5d50) != '\0') {
      FUN_0000_8da0(local_8,local_4);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  FUN_0000_997b(local_8);
  FUN_0000_9b25(local_8);
  local_32 = 1;
  local_30 = 1;
  local_2e = 0xffff;
  local_6 = FUN_0000_548c(0x468,0x467,0x4a,0xb4,0xb,0x6a,0xc,1,2,1,0xffff,0,&local_32);
  if (local_6 == 0) {
    FUN_0000_50cc(local_8 * 0x248 + 0x5bf4,param_2,1);
    *(undefined1 *)(param_2 + -0x6f8a) = 1;
    FUN_0000_3f5b(0);
    uVar4 = FUN_0000_21a8((char *)s_PCFILE_DBS_1000_9456,0,2);
    local_a = FUN_0000_4950(uVar4);
    FUN_0000_4dbd(local_a,(undefined2 *)&g_906e,0x18);
    FUN_0000_4dec(local_a);
  }
  return;
}


// ===== FUN_0000_b643 @ 0000:b643

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_b643(void)

{
  int local_4;
  
  local_4 = 0;
  while( true ) {
    if (g_9070 <= local_4) {
      return -1;
    }
    if (*(char *)(local_4 + -0x6f8a) == '\0') break;
    local_4 = local_4 + 1;
  }
  return local_4;
}


// ===== FUN_0000_b66d @ 0000:b66d

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_b66d(undefined2 param_1)

{
  int iVar1;
  undefined1 local_24c [584];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb673;
  local_4 = 0;
  do {
    if (g_9070 <= local_4) {
      return 0;
    }
    if (*(char *)(local_4 + -0x6f8a) != '\0') {
      FUN_0000_50cc(local_24c,local_4,0);
      iVar1 = FUN_0000_c011(param_1,local_24c);
      if (iVar1 == 0) {
        return 0xffff;
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_b6ba @ 0000:b6ba

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b6ba(undefined2 param_1)

{
  int iVar1;
  char local_16 [20];
  undefined2 uStack_2;
  
  uStack_2 = 0xb6c0;
  local_16[0] = '\0';
  iVar1 = FUN_0000_623b(0x47e,0,1,1,local_16);
  if (iVar1 == 2) {
    return;
  }
  g_978a = 0;
  if ((local_16[0] != '\0') && (iVar1 = FUN_0000_b66d(local_16), iVar1 != -1)) {
    FUN_0000_b342(local_16,param_1);
  }
  return;
}


// ===== FUN_0000_b70a @ 0000:b70a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b70a(int param_1,undefined2 param_2)

{
  FUN_0000_50cc(param_1 * 0x248 + 0x5bf4,param_2,0,0xb710);
  g_9594 = 0xffff;
  FUN_0000_6b87(param_1);
  FUN_0000_b0ca(((undefined1 *)&g_5e2a)[param_1 * 0x248],0);
  FUN_0000_68fc(param_1,0xe,0x12);
  FUN_0000_69f2(param_1,0);
  FUN_0000_3921(0,0,0x13f,199);
  return;
}


// ===== FUN_0000_b77f @ 0000:b77f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b77f(int param_1)

{
  undefined2 uVar1;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xb785;
  FUN_0000_b70a(0,param_1);
  local_2e = 1;
  local_2c = 1;
  local_2a = 0xffff;
  local_4 = FUN_0000_548c(0x465,0x464,0x4a,0xb4,0xb,0x6a,0xc,1,2,1,0xffff,0,&local_2e);
  if (local_4 == 0) {
    *(undefined1 *)(param_1 + -0x6f8a) = 0;
    FUN_0000_3f5b(0);
    uVar1 = FUN_0000_21a8((char *)s_PCFILE_DBS_1000_9461,0,2);
    local_6 = FUN_0000_4950(uVar1);
    FUN_0000_4dbd(local_6,(undefined2 *)&g_906e,0x18);
    FUN_0000_4dec(local_6);
  }
  return;
}


// ===== FUN_0000_b829 @ 0000:b829

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b829(undefined2 param_1)

{
  int iVar1;
  
  FUN_0000_b70a(0,param_1,0xb82f);
  do {
    iVar1 = FUN_0000_0b36();
  } while (iVar1 == 0);
  return;
}


// ===== FUN_0000_b846 @ 0000:b846

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b846(undefined2 param_1)

{
  int iVar1;
  size_t sVar2;
  char local_16 [20];
  undefined2 uStack_2;
  
  uStack_2 = 0xb84c;
  FUN_0000_b70a(0,param_1);
  FUN_0000_07a5(8);
  FUN_0000_43ab(local_16,0x5bf4);
  iVar1 = FUN_0000_623b(0x48e,0,1,1,local_16);
  if (iVar1 == 2) {
    return;
  }
  sVar2 = strlen(local_16);
  if (((int)sVar2 != 0) && (iVar1 = FUN_0000_b66d(local_16), iVar1 != -1)) {
    FUN_0000_43ab(0x5bf4,local_16);
    FUN_0000_50cc(0x5bf4,param_1,1);
    FUN_0000_b829(param_1);
  }
  return;
}


// ===== FUN_0000_b8ce @ 0000:b8ce

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b8ce(undefined2 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0000_396f(0xe,0x12,0x42,0x4a);
  FUN_0000_b70a(0,param_1,uVar2);
  cVar1 = g_5e2a;
  FUN_0000_b127(0,uVar2);
  FUN_0000_3996(uVar2,1);
  if (g_5e2a != cVar1) {
    FUN_0000_50cc(0x5bf4,param_1,1);
  }
  return;
}


// ===== FUN_0000_b941 @ 0000:b941

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_b941(undefined2 param_1)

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
  
  uStack_2 = 0xb947;
  local_a = 0;
  for (local_4 = 0; local_4 < g_9070; local_4 = local_4 + 1) {
    if (*(char *)(local_4 + -0x6f8a) == '\x01') {
      FUN_0000_50cc(local_252,local_4,0);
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
  if (((local_a < 1) || (iVar1 = FUN_0000_5b02(param_1,0,1,1,local_a), iVar1 != 1)) ||
     (local_8 = g_904e, g_904e == -1)) {
    return -1;
  }
  return aiStack_2c2[g_904e];
}


// ===== FUN_0000_ba86 @ 0000:ba86

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ba86(void)

{
  undefined4 uVar1;
  undefined2 local_2e [15];
  undefined4 local_10;
  int local_c;
  int local_a;
  int local_8;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xba8c;
  FUN_0000_2663(2,1);
  FUN_0000_2663(3,2);
  local_10 = FUN_0000_397c(0,0,0x13f,199,2,0);
  FUN_0000_5068(0x950c,0);
  g_95aa = 0x14;
  g_95ac = 0;
  g_95ae = 0;
  uVar1 = FUN_0000_397c(6,6,0xa2,0x67,2,0);
  g_9526 = (undefined2)((ulong)uVar1 >> 0x10);
  g_9524 = (undefined2)uVar1;
  uVar1 = FUN_0000_397c(0xe4,6,0x136,0x16,2,0);
  g_952a = (undefined2)((ulong)uVar1 >> 0x10);
  g_9528 = (undefined2)uVar1;
  uVar1 = FUN_0000_397c(1,0x70,0x9f,0xb6,2,0);
  g_952e = (undefined2)((ulong)uVar1 >> 0x10);
  g_952c = (undefined2)uVar1;
  uVar1 = FUN_0000_397c(0xdc,0x1e,0x13f,0x23,2,0);
  g_9532 = (undefined2)((ulong)uVar1 >> 0x10);
  g_9530 = (undefined2)uVar1;
  uVar1 = FUN_0000_397c(0x114,0x2e,0x136,0x74,2,0);
  g_9536 = (undefined2)((ulong)uVar1 >> 0x10);
  g_9534 = (undefined2)uVar1;
  uVar1 = FUN_0000_397c(0xb8,0x7e,0x13f,0xbf,2,0);
  g_953a = (undefined2)((ulong)uVar1 >> 0x10);
  g_9538 = (undefined2)uVar1;
  uVar1 = FUN_0000_397c(0x66,0x23,0xa8,0x60,2,0);
  g_953e = (undefined2)((ulong)uVar1 >> 0x10);
  g_953c = (undefined2)uVar1;
  uVar1 = FUN_0000_397c(0x5a,0x19,0x65,0x41,2,0);
  g_9542 = (undefined2)((ulong)uVar1 >> 0x10);
  g_9540 = (undefined2)uVar1;
  FUN_0000_2663(0xb,0xf);
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    FUN_0000_282e(1,0);
    g_844e = g_010e;
    g_844c = FUN_0000_29ab(0,g_010e,1);
  }
  local_4 = 0;
  do {
    FUN_0000_0582(local_4 + 0xcc,local_4 * 10 + -0x6abc);
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  FUN_0000_0582(0x453,0x9596);
  local_4 = 0;
  do {
    *(undefined2 *)(local_4 * 2 + -0x7cf2) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  g_976c = 7;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  do {
    g_95aa = 0x14;
    g_95ac = 0;
    FUN_0000_3989(g_9524,g_9526,0,0);
    FUN_0000_3989(g_9528,g_952a,0,0);
    FUN_0000_3989(g_952c,g_952e,0,0);
    FUN_0000_3989(g_9530,g_9532,0,0);
    FUN_0000_3989(g_9534,g_9536,0,0);
    FUN_0000_3989(g_9538,g_953a,0,0);
    local_4 = 0;
    do {
      local_2e[local_4] = 0;
      local_4 = local_4 + 1;
    } while (local_4 < 5);
    local_2e[5] = 1;
    local_2e[6] = 0xffff;
    local_c = FUN_0000_b643();
    if (local_c != -1) {
      local_2e[0] = 1;
    }
    for (local_4 = 0; local_4 < g_9070; local_4 = local_4 + 1) {
      if (*(char *)(local_4 + -0x6f8a) == '\x01') {
        local_2e[1] = 1;
        local_2e[2] = 1;
        local_2e[3] = 1;
        local_2e[4] = 1;
      }
    }
    local_8 = FUN_0000_548c(0x46a,0,4,0xbc,8,0x34,0xc,1,6,1,0xffff,0,local_2e);
    switch(local_8) {
    case 0:
      FUN_0000_3921(0,0,0x13f,199);
      FUN_0000_b6ba(local_c);
      break;
    case 1:
      FUN_0000_3921(0,0,0x13f,199);
      local_a = FUN_0000_b941(0x485);
      if (local_a != -1) {
        FUN_0000_b829(local_a);
      }
      break;
    case 2:
      FUN_0000_3921(0,0,0x13f,199);
      local_a = FUN_0000_b941(0x482);
      if (local_a != -1) {
        FUN_0000_b77f(local_a);
      }
      break;
    case 3:
      FUN_0000_3921(0,0,0x13f,199);
      local_a = FUN_0000_b941(0x488);
      if (local_a != -1) {
        FUN_0000_b846(local_a);
      }
      break;
    case 4:
      FUN_0000_3921(0,0,0x13f,199);
      local_a = FUN_0000_b941(0x48b);
      if (local_a != -1) {
        FUN_0000_b8ce(local_a);
      }
    }
  } while (local_8 != 5);
  if (g_8450 != 0) {
    FUN_0000_2962(g_844e,g_844c);
    FUN_0000_294e(0);
  }
  FUN_0000_1171(0xf);
  FUN_0000_3989(g_9540,g_9542,1,0);
  FUN_0000_3989(g_953c,g_953e,1,0);
  FUN_0000_3989(g_9538,g_953a,1,0);
  FUN_0000_3989(g_9534,g_9536,1,0);
  FUN_0000_3989(g_9530,g_9532,1,0);
  FUN_0000_3989(g_952c,g_952e,1,0);
  FUN_0000_3989(g_9528,g_952a,1,0);
  FUN_0000_3989(g_9524,g_9526,1,0);
  FUN_0000_3989(local_10,1,0);
  FUN_0000_1171(1);
  FUN_0000_1171(2);
  FUN_0000_3921(0,0,0x13f,199);
  return;
}


// ===== ovl_entry @ 0000:bfd3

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
  
  g_951e = &param_2;
  puVar3 = (undefined2 *)&g_9524;
  g_951a = unaff_SI;
  g_951c = unaff_DI;
  g_9520 = unaff_BP;
  g_9522 = in_stack_00000000;
  for (iVar2 = 0x134; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xbffc;
  ovl_main();
  *(int *)(g_951e + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000c00d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_9522)();
  return;
}


// ===== FUN_0000_c011 @ 0000:c011

int __cdecl16near FUN_0000_c011(int *param_1,byte *param_2)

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


