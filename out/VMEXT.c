// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  int iVar1;
  
  g_8f22 = 0;
  g_9180 = 5;
  g_908a = *g_0002;
  g_908c = ((undefined2 *)g_0002)[1];
  iVar1 = 0;
  do {
    *(undefined2 *)(iVar1 * 2 + -0x6e7e) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  if (g_906a != 0) {
    FUN_0000_14a0(g_9068,1,iVar1,0x505b);
    g_906a = 0;
  }
  if (g_830a == 0x17) {
    FUN_0000_52a9();
    iVar1 = random(10);
    FUN_0000_5c66(iVar1 + 4);
  }
  if (g_830a == 0x1b) {
    FUN_0000_5f27();
  }
  if (g_830a == 0x1e) {
    FUN_0000_6565(g_8af0);
  }
  if (g_830a == 0x1f) {
    FUN_0000_65f6(g_8af0);
  }
  g_830a = 5;
  return 0;
}


// ===== FUN_0000_50fd @ 0000:50fd

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_50fd(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_5137 @ 0000:5137

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_5137(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x513d;
  iVar1 = FUN_0000_50fd(*param_3,param_4,param_5);
  if ((iVar1 == -1) && (iVar1 = FUN_0000_50fd(g_8f48,param_4,param_5), iVar1 == -1)) {
    iVar2 = (*param_3 + 1) % 0x10;
    while (iVar1 = FUN_0000_50fd(iVar2,param_4,param_5,0xffff,iVar2,uVar3), iVar1 == -1) {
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


// ===== FUN_0000_51f3 @ 0000:51f3

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_51f3(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x51f9;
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


// ===== FUN_0000_5263 @ 0000:5263

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5263(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5269;
  uVar1 = FUN_0000_21a8(param_1,1,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(0x1b,0xffff,uVar3);
  }
  FUN_0000_4059(iVar2,param_2,0);
  FUN_0000_4dec(iVar2);
  return;
}


// ===== FUN_0000_52a9 @ 0000:52a9

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_52a9(void)

{
  int iVar1;
  int in_BX;
  int local_4;
  
  g_9188 = 0;
  if (g_830c < 0x20) {
    in_BX = g_830c * 2;
    switch(g_830c) {
    default:
      local_4 = 2;
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      local_4 = 6;
      break;
    case 0xe:
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x1f:
      local_4 = 3;
      break;
    case 0xf:
    case 0x11:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1d:
    case 0x1e:
      local_4 = 1;
      break;
    case 0x16:
    case 0x19:
    case 0x1c:
      local_4 = 5;
      break;
    case 0x1b:
      g_9188 = 1;
    case 7:
      local_4 = 4;
    }
  }
  if ((g_5b70 == 0) || (iVar1 = local_4, local_4 != g_5b6e)) {
    FUN_0000_118c();
    g_5b6e = local_4;
    iVar1 = in_BX;
    switch(local_4) {
    case 1:
      FUN_0000_5263((char *)s_MAZEDATA_VGA_1000_8ff8,0);
      FUN_0000_5263((char *)s_WATRDATA_VGA_1000_9005,5);
      FUN_0000_2663(6,5);
      FUN_0000_2663(0xf,9);
      FUN_0000_2663(0x10,10);
      iVar1 = FUN_0000_2663(0x39,0xd);
      g_5b6c = 0;
      break;
    case 2:
      FUN_0000_5263((char *)s_TREEDATA_VGA_1000_9012,1);
      FUN_0000_5263((char *)s_OTWNDATA_VGA_1000_901f,4);
      FUN_0000_5263((char *)s_TILEDATA_VGA_1000_902c,6);
      iVar1 = FUN_0000_2663(0x3a,0xd);
      g_5b6c = 1;
      break;
    case 3:
      FUN_0000_5263((char *)s_TOWNDATA_VGA_1000_9039,2);
      FUN_0000_5263((char *)s_OTWNDATA_VGA_1000_9046,4);
      FUN_0000_5263((char *)s_WATRDATA_VGA_1000_9053,5);
      FUN_0000_5263((char *)s_TILEDATA_VGA_1000_9060,6);
      FUN_0000_2663(8,5);
      FUN_0000_2663(0x10,10);
      FUN_0000_2663(0x11,0xb);
      iVar1 = FUN_0000_2663(0x3b,0xc);
      g_5b6c = 2;
      break;
    case 4:
      FUN_0000_5263((char *)s_TREEDATA_VGA_1000_906d,1);
      FUN_0000_5263((char *)s_OCAVDATA_VGA_1000_907a,4);
      iVar1 = FUN_0000_2663(0x3a,0xd);
      g_5b6c = 1;
      break;
    case 5:
      FUN_0000_5263((char *)s_CAVEDATA_VGA_1000_9087,2);
      FUN_0000_5263((char *)s_OCAVDATA_VGA_1000_9094,4);
      FUN_0000_5263((char *)s_WATRDATA_VGA_1000_90a1,5);
      FUN_0000_2663(0x10,10);
      FUN_0000_2663(0x36,0xb);
      FUN_0000_2663(0x3b,0xc);
      FUN_0000_2663(0x53,9);
      iVar1 = FUN_0000_2663(0x38,0xd);
      g_5b6c = 2;
      break;
    case 6:
      FUN_0000_5263((char *)s_TREEDATA_VGA_1000_90ae,1);
      FUN_0000_5263((char *)s_OTWNDATA_VGA_1000_90bb,4);
      FUN_0000_5263((char *)s_WATRDATA_VGA_1000_90c8,5);
      FUN_0000_2663(0x3b,0xc);
      FUN_0000_2663(0x53,9);
      iVar1 = FUN_0000_2663(0x3a,0xd);
      g_5b6c = 1;
    }
  }
  g_5b70 = 1;
  return iVar1;
}


// ===== FUN_0000_5596 @ 0000:5596

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5596(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)g_0002 >> 0x10);
  iVar1 = (((uint *)g_0002)[1] - g_908c) - (uint)(*g_0002 < g_908a);
  if ((iVar1 < (int)g_9180 >> 0xf) ||
     ((iVar1 == (int)g_9180 >> 0xf && (*g_0002 - g_908a < g_9180)))) {
    return 0;
  }
  g_908c = ((uint *)g_0002)[1];
  g_908a = *g_0002;
  return 1;
}


// ===== FUN_0000_55e1 @ 0000:55e1

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_55e1(void)

{
  int iVar1;
  
  iVar1 = FUN_0000_5596(0x55e7);
  if (iVar1 == 0) {
    return 0;
  }
  g_82e8 = (g_82e8 + 1) % 2;
  FUN_0000_a242();
  return 1;
}


// ===== FUN_0000_5607 @ 0000:5607

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5607(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x560d;
  iVar1 = random(0x50);
  if (iVar1 < 1) {
    FUN_0000_34d0(10,uVar2);
  }
  else {
    FUN_0000_34d0(10,uVar2);
  }
  return;
}


// ===== FUN_0000_562d @ 0000:562d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_562d(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x5633;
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
    iVar2 = FUN_0000_55e1();
    if (iVar2 == 0) {
      FUN_0000_5607();
    }
  }
  return;
}


// ===== FUN_0000_567d @ 0000:567d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_567d(int param_1,int param_2)

{
  FUN_0000_434d(0x8cfe,8,0,0x5683);
  g_82ea = 0;
  if (param_1 == 0) {
    g_8f44 = g_8f44 + param_2;
  }
  else if (param_1 == 1) {
    g_8f46 = g_8f46 + param_2;
  }
  else if (param_1 == 2) {
    g_8f44 = g_8f44 - param_2;
  }
  else if (param_1 == 3) {
    g_8f46 = g_8f46 - param_2;
  }
  return;
}


// ===== FUN_0000_56d9 @ 0000:56d9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_56d9(void)

{
  g_8f3a = g_8f46;
  g_8f38 = g_8f44;
  g_8f36 = g_8f42;
  g_8f34 = g_8f40;
  g_8f32 = g_8f3e;
  g_8f3c = g_830c;
  g_8f30 = g_82ee;
  return;
}


// ===== FUN_0000_570a @ 0000:570a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_570a(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6)

{
  if (param_1 == 0) {
    FUN_0000_3d3d(g_0e14 + 0x90,param_2 * 0x40 + param_4 * 8 + param_3,4,0x5710);
    return;
  }
  if (param_1 == 1) {
    FUN_0000_3d3d(g_0e14 + 0x290,param_2 * 0x40 + param_4 * 8 + param_3,4,0x5710);
    return;
  }
  if (param_1 == 2) {
    FUN_0000_686a(param_5,param_6,param_3,param_4,param_2);
    return;
  }
  if (param_1 == 3) {
    FUN_0000_68e2(param_5,param_6,param_3,param_4,param_2);
    return;
  }
  return;
}


// ===== FUN_0000_57ab @ 0000:57ab

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_57ab(char *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x57b1;
  FUN_0000_3921(0,0x92,0x13f,0x98);
  sVar3 = strlen(param_1);
  iVar1 = 0xa1 - ((int)sVar3 * 6) / 2;
  sVar3 = strlen(param_1);
  iVar2 = (int)sVar3 * 6 + iVar1;
  uVar4 = FUN_0000_396f(iVar1,0x92,iVar2,0x98);
  FUN_0000_386a(0x16,0,uVar4,iVar2,iVar1,uVar5);
  FUN_0000_3850(iVar1,0x92);
  FUN_0000_3895(param_1,0);
  FUN_0000_3921(iVar1,0x92,iVar2,0x98);
  FUN_0000_3996(uVar4,1);
  FUN_0000_3c5e();
  return;
}


// ===== FUN_0000_5861 @ 0000:5861

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5861(undefined2 param_1)

{
  undefined1 local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0x5867;
  FUN_0000_0582(param_1,local_52);
  FUN_0000_57ab(local_52);
  return;
}


// ===== FUN_0000_587d @ 0000:587d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_587d(undefined2 param_1,undefined2 param_2)

{
  g_8f46 = param_1;
  g_8f44 = param_2;
  FUN_0000_5137((undefined2 *)&g_8f42,(undefined2 *)&g_8f40,
                (undefined2 *)&g_8f3e,param_1,param_2,0x5883);
  return;
}


// ===== FUN_0000_58a7 @ 0000:58a7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_58a7(void)

{
  g_918a = 0;
  if ((((g_830c == g_8f28) && (g_8f3e == g_8f2a)) &&
      (g_8f42 == g_8f2e)) && (g_8f40 == g_8f2c)) {
    g_918a = 1;
  }
  return;
}


// ===== FUN_0000_58de @ 0000:58de

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_58de(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x58e4;
  iVar1 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
  uVar3 = 0;
  iVar2 = FUN_0000_3cbb(g_0e14 + 0x9b0,iVar1,0,iVar1,0x58e4);
  if (iVar2 != 0) {
    switch(g_830c) {
    case 0xf:
    case 0x11:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1e:
      uVar3 = 1;
      break;
    case 0x1d:
      if (0xc < g_8f3e) {
        uVar3 = 1;
      }
    }
  }
  iVar2 = FUN_0000_3cbb(g_0e14 + 0x8b0,iVar1,uVar3,iVar1,uVar4);
  if (iVar2 != 0) {
    if ((((g_830c == 8) || (g_830c == 9)) || (g_830c == 10)) ||
       ((g_830c == 0xb || (g_830c == 0xc)))) {
      uVar3 = 1;
    }
    else if (g_830c == 0x1b) {
      uVar3 = 2;
    }
  }
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x930,iVar1,uVar3,iVar1,uVar4);
  if (iVar1 != 0) {
    if (g_830c == 0) {
      uVar3 = 3;
    }
    else if (g_830c != 10) {
      if ((g_830c != 0xe) && (g_830c != 0x13)) {
        if (g_830c == 0x17) {
          return 2;
        }
        if (g_830c == 0x19) {
          return uVar3;
        }
        if (g_830c != 0x1f) {
          return 4;
        }
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}


// ===== FUN_0000_5a05 @ 0000:5a05

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5a05(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  FUN_0000_58a7();
  iVar1 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
  iVar2 = FUN_0000_3d3d(g_0e14 + 0x4b0,iVar1,6);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    iVar1 = FUN_0000_3d3d(g_0e14 + 0x7b0,iVar1,2);
    if (iVar1 == param_1) {
      return 1;
    }
  }
  uVar3 = g_8f44;
  uVar4 = g_8f46;
  FUN_0000_567d(param_1,1,g_8f44,g_8f46,iVar2);
  iVar1 = FUN_0000_5137((undefined2 *)&g_8f42,(undefined2 *)&g_8f40,
                        (undefined2 *)&g_8f3e,g_8f46,g_8f44);
  if (iVar1 != 0) {
    FUN_0000_587d(uVar4,uVar3);
    return 1;
  }
  iVar1 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
  iVar2 = FUN_0000_3cbb(param_2,iVar1);
  if (iVar2 != 1) {
    iVar2 = FUN_0000_3cbb(0x8b7e,iVar1);
    if (iVar2 != 1) {
      FUN_0000_3cbb(g_0e14 + 0x8b0,iVar1);
      FUN_0000_3cbb(g_0e14 + 0x930,iVar1);
      if (g_918a == 0) {
        FUN_0000_58a7();
      }
      if (g_918a == 0) {
        iVar1 = FUN_0000_58de();
        if (iVar1 == 0) {
          iVar1 = FUN_0000_51f3(g_8f42,g_8f40,g_8f3e,
                                *(undefined1 *)(g_0e12 + g_8f3e + 0xb40));
          if (iVar1 == -1) {
            g_8d12 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
            return 0;
          }
          FUN_0000_587d(uVar4,uVar3);
          return 1;
        }
      }
      FUN_0000_587d(uVar4,uVar3);
      return 1;
    }
  }
  FUN_0000_587d(uVar4,uVar3);
  return 1;
}


// ===== FUN_0000_5b90 @ 0000:5b90

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5b90(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x5b96;
  iVar1 = FUN_0000_570a(g_82ee,g_8f3e,g_8f42,g_8f40,g_8f46,
                        g_8f44);
  if ((iVar1 < 2) || (iVar1 == 5)) {
    uVar2 = FUN_0000_5a05(g_82ee,param_1,iVar1,uVar2);
    return uVar2;
  }
  return 1;
}


// ===== FUN_0000_5bd3 @ 0000:5bd3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5bd3(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  
  uVar5 = g_8f46;
  uVar4 = g_8f44;
  uVar3 = g_8f42;
  uVar2 = g_8f40;
  uVar1 = g_8f3e;
  g_8f46 = g_8f3a;
  g_8f44 = g_8f38;
  g_8f42 = g_8f36;
  g_8f40 = g_8f34;
  g_8f3e = g_8f32;
  iVar6 = FUN_0000_5596();
  if (iVar6 != 0) {
    g_82e8 = (g_82e8 + 1) % 2;
  }
  FUN_0000_a242();
  FUN_0000_07a5(2);
  g_8f46 = uVar5;
  g_8f44 = uVar4;
  g_8f42 = uVar3;
  g_8f40 = uVar2;
  g_8f3e = uVar1;
  return;
}


// ===== FUN_0000_5c54 @ 0000:5c54

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5c54(void)

{
  FUN_0000_5861(0x7f9,0x5c5a);
  return 1;
}


// ===== FUN_0000_5c66 @ 0000:5c66

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5c66(int param_1)

{
  int iVar1;
  undefined1 local_8c [128];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5c6c;
  FUN_0000_434d(local_8c,0x80,0);
  g_905e = 0x17;
  g_830a = 5;
  FUN_0000_3921(0,0x92,0x13f,0x98);
  local_8 = 0;
  FUN_0000_3c88(local_8c,g_8f3e * 0x40 + g_8f40 * 8 + g_8f42,1);
  local_4 = g_82ee;
  if (g_830c == g_8f3c) {
    local_4 = (g_8f30 + 2) % 4;
  }
  if ((g_82ee + 3) % 4 == local_4) {
    local_6 = 3;
  }
  else {
    local_6 = 1;
  }
  while (g_82ee != local_4) {
    g_82ee = (g_82ee + local_6) % 4;
    iVar1 = FUN_0000_5596();
    if (iVar1 != 0) {
      g_82e8 = (g_82e8 + 1) % 2;
    }
    FUN_0000_a242();
    if (local_8 == 0) {
      local_8 = FUN_0000_5c54();
    }
    FUN_0000_07a5(2);
  }
  local_a = -1;
  do {
    local_c = 0;
    FUN_0000_56d9();
    if ((local_a != -1) && (iVar1 = random(4), iVar1 == 0)) {
      g_82ee = (g_82ee + local_a) % 4;
      iVar1 = FUN_0000_5b90(local_8c);
      if (iVar1 == 0) {
        if (local_8 == 0) {
          local_8 = FUN_0000_5c54();
        }
        FUN_0000_5bd3();
        local_c = 1;
      }
      else {
        g_82ee = (g_82ee + 2) % 4;
        iVar1 = FUN_0000_5b90(local_8c);
        if (iVar1 == 0) {
          if (local_8 == 0) {
            local_8 = FUN_0000_5c54();
          }
          FUN_0000_5bd3();
          local_c = 1;
        }
        else {
          g_82ee = g_8f30;
        }
      }
    }
    if ((local_c == 0) && (iVar1 = FUN_0000_5b90(local_8c), iVar1 == 1)) {
      iVar1 = random(2);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 3;
      }
      g_82ee = (iVar1 + g_82ee) % 4;
      iVar1 = FUN_0000_5b90(local_8c);
      if (iVar1 == 0) {
        FUN_0000_5bd3();
      }
      else {
        g_82ee = (g_82ee + 2) % 4;
        iVar1 = FUN_0000_5b90(local_8c);
        if (iVar1 != 0) {
          g_82ee = g_8f30;
          FUN_0000_3921(0,0x92,0x13f,0x98);
          return;
        }
        FUN_0000_5bd3();
      }
    }
    FUN_0000_3c88(local_8c,g_8f3e * 0x40 + g_8f40 * 8 + g_8f42,1);
    iVar1 = FUN_0000_5596();
    if (iVar1 != 0) {
      g_82e8 = (g_82e8 + 1) % 2;
    }
    FUN_0000_a242();
    if (local_8 == 0) {
      local_8 = FUN_0000_5c54();
    }
    FUN_0000_07a5(2);
    FUN_0000_3921(0,0x92,0x13f,0x98);
    iVar1 = random(2);
    if (iVar1 == 0) {
      local_a = 3;
    }
    else {
      local_a = 1;
    }
    param_1 = param_1 + -1;
  } while (0 < param_1);
  return;
}


// ===== FUN_0000_5ef3 @ 0000:5ef3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5ef3(undefined2 param_1)

{
  FUN_0000_5861(param_1,0x5ef9);
  FUN_0000_0827(0);
  FUN_0000_562d(g_905a);
  FUN_0000_3921(0,0x92,0x13f,0x98);
  return;
}


// ===== FUN_0000_5f27 @ 0000:5f27

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5f27(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined1 local_10;
  undefined1 local_c;
  int local_6;
  int local_4;
  
  iVar2 = g_8d12 * 2;
  uVar1 = *(undefined2 *)(g_0e12 + iVar2 + 0x3c0);
  iVar3 = *(int *)(g_0e12 + iVar2 + 0x1e0) / 0x10;
  iVar2 = *(int *)(g_0e12 + iVar2 + 0x1e0) % 0x10;
  while (iVar4 = FUN_0000_1ef8(), iVar4 != -1) {
    iVar12 = 0;
    iVar11 = 0;
    if ((*(byte *)(iVar4 * 0x248 + 0x5e2f) < 3) ||
       (iVar5 = FUN_0000_3d81(uVar1,7,1,0,0), iVar5 != 0)) {
      puVar6 = (undefined2 *)FUN_0000_2131(iVar3,iVar2,iVar3);
      iVar5 = FUN_0000_2105(*puVar6,puVar6[1]);
      local_4 = 0;
      do {
        iVar7 = FUN_0000_3d81(uVar1,local_4,1,iVar11,iVar12);
        if (iVar7 == 1) {
          if (local_4 < 7) {
            iVar12 = 1;
          }
          if ((7 < local_4) && (local_4 < 0xf)) {
            iVar11 = 2;
          }
          local_10 = (undefined1)iVar5;
          switch(local_4) {
          case 0:
            iVar7 = clamp(*(int *)(iVar4 * 0x248 + 0x5c10) + iVar5,0,
                          *(int *)(iVar4 * 0x248 + 0x5c12));
            *(int *)(iVar4 * 0x248 + 0x5c10) = iVar7;
            break;
          case 1:
            local_6 = 0;
            do {
              iVar7 = *(int *)(iVar4 * 0x248 + local_6 * 4 + 0x5c1e);
              iVar9 = 0;
              puVar6 = (undefined2 *)FUN_0000_2131(iVar3,iVar2,iVar3);
              iVar8 = FUN_0000_2105(*puVar6,puVar6[1]);
              iVar7 = clamp(iVar8 + *(int *)(iVar4 * 0x248 + local_6 * 4 + 0x5c1c),iVar9,iVar7);
              *(int *)(iVar4 * 0x248 + local_6 * 4 + 0x5c1c) = iVar7;
              local_6 = local_6 + 1;
            } while (local_6 < 6);
            break;
          case 2:
            iVar7 = clamp(*(int *)(iVar4 * 0x248 + 0x5c0c) + iVar5,0,
                          *(int *)(iVar4 * 0x248 + 0x5c0e));
            *(int *)(iVar4 * 0x248 + 0x5c0c) = iVar7;
            break;
          case 3:
            *(undefined1 *)(iVar4 * 0x248 + 0x5e32) = 0;
            *(undefined1 *)(iVar4 * 0x248 + 0x5d5f) = 0;
            break;
          case 4:
            *(undefined1 *)(iVar4 * 0x248 + 0x5d5d) = 0;
            break;
          case 5:
            iVar7 = iVar4 * 0x248;
            if (*(char *)(iVar7 + 0x5e2f) == '\x02') {
              *(undefined1 *)(iVar7 + 0x5e2f) = 0;
            }
            *(undefined1 *)(iVar7 + 0x5d60) = 0;
            break;
          case 6:
            local_6 = 1;
            do {
              if ((((local_6 == 1) || (local_6 == 2)) || (local_6 == 4)) ||
                 ((local_6 == 8 || (local_6 == 9)))) {
                *(undefined1 *)(iVar4 * 0x248 + local_6 + 0x5d5a) = 0;
              }
              local_6 = local_6 + 1;
            } while (local_6 < 10);
            break;
          case 7:
            iVar7 = iVar4 * 0x248;
            *(undefined1 *)(iVar7 + 0x5e2f) = 0;
            *(undefined2 *)(iVar7 + 0x5c0c) = *(undefined2 *)(iVar7 + 0x5c0e);
            *(undefined2 *)(iVar7 + 0x5c10) = *(undefined2 *)(iVar7 + 0x5c12);
            break;
          case 8:
            iVar7 = clamp(*(int *)(iVar4 * 0x248 + 0x5c10) - iVar5,0,
                          *(int *)(iVar4 * 0x248 + 0x5c12));
            *(int *)(iVar4 * 0x248 + 0x5c10) = iVar7;
            if (iVar7 < 1) {
              cVar10 = *(char *)(iVar4 * 0x248 + 0x5d5c);
              iVar7 = random(6);
              *(char *)(iVar4 * 0x248 + 0x5d5c) = (char)iVar7 + cVar10 + '\x06';
            }
            break;
          case 9:
            local_6 = 0;
            do {
              iVar7 = *(int *)(iVar4 * 0x248 + local_6 * 4 + 0x5c1e);
              iVar9 = 0;
              puVar6 = (undefined2 *)FUN_0000_2131(iVar3,iVar2,iVar3);
              iVar8 = FUN_0000_2105(*puVar6,puVar6[1]);
              iVar7 = clamp(*(int *)(iVar4 * 0x248 + local_6 * 4 + 0x5c1c) - iVar8,iVar9,iVar7);
              *(int *)(iVar4 * 0x248 + local_6 * 4 + 0x5c1c) = iVar7;
              local_6 = local_6 + 1;
            } while (local_6 < 6);
            break;
          case 10:
            iVar7 = clamp(*(int *)(iVar4 * 0x248 + 0x5c0c) - iVar5,0,
                          *(int *)(iVar4 * 0x248 + 0x5c0e));
            iVar8 = iVar4 * 0x248;
            *(int *)(iVar8 + 0x5c0c) = iVar7;
            if (iVar7 < 1) {
              *(undefined1 *)(iVar8 + 0x5e2f) = 3;
              *(undefined2 *)(iVar8 + 0x5c0c) = 0;
              *(undefined2 *)(iVar8 + 0x5c10) = 0;
              FUN_0000_0827(*(byte *)(iVar8 + 0x5e2c) + 8);
            }
            break;
          case 0xb:
            iVar7 = iVar4 * 0x248;
            if ((int)(uint)*(byte *)(iVar7 + 0x5e32) < iVar3) {
              local_c = (undefined1)iVar3;
              *(undefined1 *)(iVar7 + 0x5e32) = local_c;
            }
            if ((int)(uint)*(byte *)(iVar7 + 0x5d5f) < iVar5) {
              *(undefined1 *)(iVar7 + 0x5d5f) = local_10;
            }
            break;
          case 0xc:
            if ((int)(uint)*(byte *)(iVar4 * 0x248 + 0x5d5d) < iVar5) {
              *(undefined1 *)(iVar4 * 0x248 + 0x5d5d) = local_10;
            }
            break;
          case 0xd:
            if (*(byte *)(iVar4 * 0x248 + 0x5e2f) < 2) {
              *(undefined1 *)(iVar4 * 0x248 + 0x5e2f) = 2;
            }
            break;
          case 0xe:
            if ((int)(uint)*(byte *)(iVar4 * 0x248 + 0x5d5c) < iVar5) {
              *(undefined1 *)(iVar4 * 0x248 + 0x5d5c) = local_10;
            }
          }
        }
        local_4 = local_4 + 1;
      } while (local_4 < 0x10);
    }
    FUN_0000_1b81(iVar4,1);
    FUN_0000_5ef3(iVar12 + iVar11 + 0x800);
  }
  g_8d12 = g_8d12 + 1;
  return;
}


// ===== FUN_0000_639d @ 0000:639d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_639d(undefined2 param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5)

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
  
  uStack_2 = 0x63a3;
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


// ===== FUN_0000_64b2 @ 0000:64b2

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_64b2(int param_1)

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


// ===== FUN_0000_650e @ 0000:650e

/* WARNING: Function: __enter replaced with injection: enter_helper */

byte * __cdecl16near FUN_0000_650e(void)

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


// ===== FUN_0000_6565 @ 0000:6565

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6565(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_0000_64b2(param_1);
  if (iVar1 == -1) {
    FUN_0000_0827(0);
    return;
  }
  puVar2 = (undefined1 *)FUN_0000_650e();
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0000_0827(0);
  }
  else {
    FUN_0000_639d(param_1,*(undefined2 *)(puVar2 + 4),
                  param_1 * 0x248 + (iVar1 / 0x100) * 0x78 + (iVar1 % 0x100) * 0xc + 0x5c34,
                  puVar2[6],(puVar2[1] & 0x80) != 0);
    *puVar2 = 0xff;
  }
  return;
}


// ===== FUN_0000_65f6 @ 0000:65f6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_65f6(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  size_t sVar9;
  undefined2 uVar10;
  undefined2 local_24c [292];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x65fc;
  iVar4 = (param_1 % 2) * 0xfc;
  iVar5 = (param_1 / 2) * 0x2d;
  uVar10 = 0x17;
  iVar6 = iVar5 + 0x36;
  sVar9 = strlen((char *)(param_1 * 0x248 + 0x5bf4));
  FUN_0000_3948(iVar4 + 8,iVar5 + 0x32,(int)sVar9 * 6 + iVar4 + 8,iVar6,uVar10);
  FUN_0000_386a(1,0x17);
  FUN_0000_3850(iVar4 + 9,iVar5 + 0x32);
  FUN_0000_3895(param_1 * 0x248 + 0x5bf4,0);
  FUN_0000_3921(iVar4 + 8,iVar5 + 0x32,iVar4 + 0x32,iVar5 + 0x36);
  local_4 = FUN_0000_1ef8();
  if ((local_4 == -1) || (local_4 == param_1)) {
    FUN_0000_1b81(param_1,1);
    return;
  }
  puVar7 = (undefined2 *)(param_1 * 0x248 + 0x5bf4);
  puVar8 = local_24c;
  for (iVar4 = 0x124; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar2 = *puVar1;
  }
  uVar10 = *(undefined2 *)(param_1 * 2 + -0x750e);
  uVar3 = *(undefined2 *)(param_1 * 2 + 0x69bc);
  puVar8 = (undefined2 *)(local_4 * 0x248 + 0x5bf4);
  puVar7 = (undefined2 *)(param_1 * 0x248 + 0x5bf4);
  for (iVar4 = 0x124; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)(param_1 * 2 + -0x750e) = *(undefined2 *)(local_4 * 2 + -0x750e);
  *(undefined2 *)(param_1 * 2 + 0x69bc) = *(undefined2 *)(local_4 * 2 + 0x69bc);
  puVar8 = local_24c;
  puVar7 = (undefined2 *)(local_4 * 0x248 + 0x5bf4);
  for (iVar4 = 0x124; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)(local_4 * 2 + -0x750e) = uVar10;
  *(undefined2 *)(local_4 * 2 + 0x69bc) = uVar3;
  FUN_0000_3996(*(undefined2 *)(param_1 * 4 + 0x69a4),*(undefined2 *)(param_1 * 4 + 0x69a6),0);
  iVar4 = (param_1 % 2) * 0xfc;
  iVar5 = (param_1 / 2) * 0x2d;
  FUN_0000_3921(iVar4 + 5,iVar5 + 0x12,iVar4 + 0x40,iVar5 + 0x3d);
  FUN_0000_3996(*(undefined2 *)(local_4 * 4 + 0x69a4),*(undefined2 *)(local_4 * 4 + 0x69a6),0);
  iVar4 = (local_4 % 2) * 0xfc;
  iVar5 = (local_4 / 2) * 0x2d;
  FUN_0000_3921(iVar4 + 5,iVar5 + 0x12,iVar4 + 0x40,iVar5 + 0x3d);
  FUN_0000_1b81(param_1,1);
  FUN_0000_1b81(local_4,1);
  return;
}


// ===== FUN_0000_686a @ 0000:686a

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_686a(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_0000_5137(&param_3,&param_4,&param_5,param_1,param_2 + -1,0x6870);
  if (iVar1 == 0) {
    uVar2 = FUN_0000_3d3d(g_0e14 + 0x90,param_5 * 0x40 + param_4 * 8 + param_3,4);
    return uVar2;
  }
  if (g_5b6e % 2 == 0) {
    if ((g_5b6e == 6) || (g_9188 != 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 4;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ===== FUN_0000_68e2 @ 0000:68e2

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_68e2(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_0000_5137(&param_3,&param_4,&param_5,param_1 + -1,param_2,0x68e8);
  if (iVar1 == 0) {
    uVar2 = FUN_0000_3d3d(g_0e14 + 0x290,param_5 * 0x40 + param_4 * 8 + param_3,4);
    return uVar2;
  }
  if (g_5b6e % 2 == 0) {
    if ((g_5b6e == 6) || (g_9188 != 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 4;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ===== FUN_0000_695a @ 0000:695a

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_695a(undefined2 param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if (g_91a4 != 0) {
    uVar1 = param_1;
  }
  return uVar1;
}


// ===== FUN_0000_696e @ 0000:696e

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_696e(undefined2 param_1,undefined2 param_2)

{
  if (g_91a4 != 0) {
    param_1 = param_2;
  }
  return param_1;
}


// ===== FUN_0000_6982 @ 0000:6982

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6982(undefined2 param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if (g_91a6 != 0) {
    uVar1 = param_1;
  }
  return uVar1;
}


// ===== FUN_0000_6996 @ 0000:6996

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6996(undefined2 param_1,undefined2 param_2)

{
  if (g_91a6 != 0) {
    param_1 = param_2;
  }
  return param_1;
}


// ===== FUN_0000_69aa @ 0000:69aa

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_69aa(int *param_1,int *param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             int param_6,int param_7)

{
  if (g_82ee == 0) {
    *param_1 = *param_1 + param_6;
    *param_2 = *param_2 + param_7;
  }
  else if (g_82ee == 1) {
    *param_1 = *param_1 + param_7;
    *param_2 = *param_2 - param_6;
  }
  else if (g_82ee == 2) {
    *param_1 = *param_1 - param_6;
    *param_2 = *param_2 - param_7;
  }
  else if (g_82ee == 3) {
    *param_1 = *param_1 - param_7;
    *param_2 = *param_2 + param_6;
  }
  FUN_0000_5137(param_3,param_4,param_5,*param_1,*param_2,0x69b0);
  return;
}


// ===== FUN_0000_6a2b @ 0000:6a2b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6a2b(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  uVar1 = FUN_0000_3d3d(g_0e14 + 0x4b0,param_1,6,0x6a31);
  *param_2 = uVar1;
  uVar1 = FUN_0000_3d3d(g_0e14 + 0x7b0,param_1,2);
  *param_3 = uVar1;
  return;
}


// ===== FUN_0000_6a64 @ 0000:6a64

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_6a64(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6a6a;
  if ((param_6 != 0) &&
     (iVar1 = FUN_0000_69aa(&param_1,&param_2,&param_3,&param_4,&param_5,param_6,0), iVar1 != 0)) {
    switch(g_91a8) {
    case 0:
    case 2:
    case 4:
      return 2;
    case 3:
      if (g_9188 != 0) {
        return 0;
      }
    case 1:
      ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 1;
      return 4;
    case 5:
      ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 3;
      return 0;
    }
  }
  local_4 = param_5 * 0x40 + param_4 * 8 + param_3;
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x9b0,local_4);
  if (iVar1 != 0) {
    switch(g_91a8) {
    case 0:
    case 4:
      ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 3;
      break;
    case 1:
    case 3:
    case 5:
      ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 1;
      break;
    case 2:
      ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 2;
    }
  }
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x8b0,local_4);
  if (iVar1 != 0) {
    switch(g_91a8) {
    case 0:
    case 3:
      param_6 = g_91aa * 5 + param_6;
      *(undefined1 *)(param_6 + -0x6e20) = 1;
      if (g_91aa < 4) {
        *(undefined1 *)(param_6 + -0x6e1b) = 1;
      }
      return 0;
    case 1:
      ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 2;
      break;
    case 2:
    case 4:
      *(undefined1 *)(g_91aa * 5 + param_6 + -0x6e39) = 1;
      break;
    case 5:
      ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 3;
    }
  }
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x930,local_4);
  if (iVar1 == 0) goto LAB_0000_6c64;
  if (g_830c == 10) {
LAB_0000_6c2c:
    iVar1 = g_91aa * 5 + param_6;
    *(undefined1 *)(iVar1 + -0x6e20) = 2;
    if (g_91aa < 4) {
      *(undefined1 *)(iVar1 + -0x6e1b) = 2;
    }
  }
  else {
    if ((g_830c != 0xe) && (g_830c != 0x13)) {
      if (g_830c == 0x19) goto LAB_0000_6c2c;
      if (g_830c != 0x1f) goto LAB_0000_6c64;
    }
    ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 3;
  }
LAB_0000_6c64:
  if (g_82ee == 0) {
    local_6 = FUN_0000_3d3d(g_0e14 + 0x90,local_4,4);
  }
  else if (g_82ee == 1) {
    local_6 = FUN_0000_3d3d(g_0e14 + 0x290,local_4,4);
  }
  else if (g_82ee == 2) {
    local_6 = FUN_0000_686a(param_1,param_2,param_3,param_4,param_5);
  }
  else if (g_82ee == 3) {
    local_6 = FUN_0000_68e2(param_1,param_2,param_3,param_4,param_5);
  }
  FUN_0000_6a2b(local_4,&local_8,&local_a);
  if ((g_82ee == local_a) || (((6 < local_8 && (local_8 < 10)) || (0xb < local_8)))) {
    switch(local_8) {
    case 1:
      local_6 = 8;
      break;
    case 2:
      local_6 = 9;
      break;
    case 3:
      local_6 = 10;
      break;
    case 4:
      local_6 = 0xb;
      break;
    case 5:
      if (g_91aa == 0) {
        local_6 = 0xc;
      }
      break;
    case 6:
      if (g_91aa == 0) {
        local_6 = 0xd;
      }
      break;
    case 7:
      *(char *)(g_91aa * 5 + param_6 + -0x6e07) = (char)local_a + '\x01';
      break;
    case 8:
      *(int *)(g_91aa * 10 + param_6 * 2 + -0x6dec) = local_a + 1;
      break;
    case 9:
      *(int *)(g_91aa * 10 + param_6 * 2 + -0x6dba) = local_a + 1;
      break;
    case 10:
      local_6 = 0xe;
      break;
    case 0xb:
      local_6 = 0xf;
      break;
    case 0xc:
      *(undefined1 *)(g_91aa * 5 + param_6 + -0x6d8a) = 1;
      break;
    case 0xd:
      ((undefined1 *)&g_91ae)[g_91aa * 5 + param_6] = 3;
      break;
    case 0xe:
    case 0x11:
      *(undefined2 *)(g_91aa * 10 + param_6 * 2 + -0x6d6e) = 1;
    case 0xf:
      if (local_8 != 0xe) {
        *(undefined2 *)(g_91aa * 10 + param_6 * 2 + -0x6d3c) = 1;
      }
      break;
    case 0x10:
      *(undefined1 *)(g_91aa * 5 + param_6 + -0x6d8a) = 2;
    }
  }
  if (((g_830c == g_8f28) && (param_5 == g_8f2a)) &&
     ((param_3 == g_8f2e && (param_4 == g_8f2c)))) {
    *(undefined1 *)(g_91aa * 5 + param_6 + -0x6d8a) = 3;
  }
  return local_6;
}


// ===== FUN_0000_6e96 @ 0000:6e96

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_6e96(int param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,int param_6,
             int param_7)

{
  int iVar1;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6e9c;
  if ((param_7 != 0) &&
     (iVar1 = FUN_0000_69aa(&param_2,&param_3,&param_4,&param_5,&param_6,param_7,0), iVar1 != 0)) {
    switch(g_91a8) {
    case 0:
    case 2:
    case 4:
      return 2;
    case 1:
      return 4;
    case 3:
      if (g_9188 == 0) {
        return 4;
      }
      return 0;
    case 5:
      return 0;
    }
  }
  local_4 = param_6 * 0x40 + param_5 * 8 + param_4;
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x8b0,local_4);
  if ((iVar1 != 0) && ((g_91a8 == 0 || (g_91a8 == 3)))) {
    return 0;
  }
  iVar1 = (g_82ee + param_1) % 4;
  if (iVar1 == 0) {
    local_6 = FUN_0000_68e2(param_2,param_3,param_4,param_5,param_6);
  }
  else if (iVar1 == 1) {
    local_6 = FUN_0000_3d3d(g_0e14 + 0x90,local_4,4);
  }
  else if (iVar1 == 2) {
    local_6 = FUN_0000_3d3d(g_0e14 + 0x290,local_4,4);
  }
  else if (iVar1 == 3) {
    local_6 = FUN_0000_686a(param_2,param_3,param_4,param_5,param_6);
  }
  FUN_0000_6a2b(local_4,&local_8,&local_a);
  if ((local_a + param_1 + 1) % 4 == g_82ee) {
    switch(local_8) {
    case 1:
      local_6 = 8;
      break;
    case 2:
      local_6 = 9;
      break;
    case 3:
      local_6 = 10;
      break;
    case 4:
      local_6 = 0xb;
      break;
    case 5:
      if (g_91aa == 0) {
        local_6 = 0xc;
      }
      break;
    case 6:
      if (g_91aa == 0) {
        local_6 = 0xd;
      }
      break;
    case 10:
      local_6 = 0xe;
      break;
    case 0xb:
      local_6 = 0xf;
    }
  }
  return local_6;
}


// ===== FUN_0000_7062 @ 0000:7062

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near
FUN_0000_7062(int param_1,int param_2,int param_3,int param_4,undefined1 param_5,undefined1 param_6,
             undefined1 param_7,undefined2 param_8,undefined2 param_9,undefined1 param_10,
             int param_11,int param_12,undefined1 param_13,int param_14)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = _DAT_1000_9252 * 0x11;
  *(undefined1 *)(iVar2 + -0x6d00) = (undefined1)param_1;
  *(undefined1 *)(iVar2 + -0x6cfe) = (undefined1)param_11;
  if (param_1 < 0xfa) {
    uVar3 = (uint)*(byte *)(param_1 * 0x15e + param_4 * 2 + param_12 + 0x6a52);
    uVar4 = (uint)*(byte *)(param_1 * 0x15e + param_4 + 0x6a9b);
    if ((param_11 < 1) || (param_14 < 1)) {
      iVar2 = _DAT_1000_9252 * 0x11;
      *(int *)(iVar2 + -0x6d0c) = uVar3 + param_2;
      *(int *)(iVar2 + -0x6d0a) = uVar4 + param_3;
    }
    else {
      iVar2 = _DAT_1000_9252 * 0x11;
      *(undefined1 *)(iVar2 + -0x6cfe) = (char)((100 - param_11) % 100);
      if (param_14 == 1) {
        *(int *)(iVar2 + -0x6d0c) =
             param_2 - (int)((g_03ae - uVar3) * param_11 + -0x32) / 100;
        if (param_12 != 0) {
          piVar1 = (int *)(_DAT_1000_9252 * 0x11 + -0x6d0c);
          *piVar1 = *piVar1 - (int)((0xa0 - (uint)*(byte *)(param_1 * 0x15e + param_4 * 2 + param_12
                                                           + 0x6a52)) * 2 *
                                   (uint)*(byte *)(_DAT_1000_9252 * 0x11 + -0x6cfe)) / 100;
        }
        *(int *)(_DAT_1000_9252 * 0x11 + -0x6d0a) =
             param_3 - (int)((g_03dc - uVar4) * param_11 + -0x32) / 100;
      }
      else if (param_14 == 2) {
        *(int *)(_DAT_1000_9252 * 0x11 + -0x6d0c) =
             (int)((uint)*(byte *)(_DAT_1000_9252 * 0x11 + -0x6cfe) * (0xa0 - uVar3)) / 100 + uVar3
             + param_2;
        if (param_12 != 0) {
          piVar1 = (int *)(_DAT_1000_9252 * 0x11 + -0x6d0c);
          *piVar1 = *piVar1 - (int)((0xa0 - (uint)*(byte *)(param_1 * 0x15e + param_4 * 2 + param_12
                                                           + 0x6a52)) * 2 *
                                   (uint)*(byte *)(_DAT_1000_9252 * 0x11 + -0x6cfe)) / 100;
        }
        *(int *)(_DAT_1000_9252 * 0x11 + -0x6d0a) =
             (int)((uint)*(byte *)(_DAT_1000_9252 * 0x11 + -0x6cfe) * (0x42 - uVar4)) / 100 + uVar4
             + param_3;
      }
      else if (param_14 == 3) {
        iVar2 = _DAT_1000_9252 * 0x11;
        *(int *)(iVar2 + -0x6d0c) = param_2;
        *(int *)(iVar2 + -0x6d0a) = param_3;
      }
    }
  }
  else {
    iVar2 = _DAT_1000_9252 * 0x11;
    *(int *)(iVar2 + -0x6d0c) = param_2;
    *(int *)(iVar2 + -0x6d0a) = param_3;
  }
  iVar2 = _DAT_1000_9252 * 0x11;
  *(undefined1 *)(iVar2 + -0x6d04) = (char)param_4;
  *(undefined1 *)(iVar2 + -0x6d03) = param_5;
  *(undefined1 *)(iVar2 + -0x6d02) = param_6;
  *(undefined1 *)(iVar2 + -0x6d01) = param_7;
  *(undefined2 *)(iVar2 + -0x6d08) = param_8;
  *(undefined2 *)(iVar2 + -0x6d06) = param_9;
  *(undefined1 *)(iVar2 + -0x6cff) = param_10;
  *(undefined1 *)(iVar2 + -0x6cfd) = (undefined1)param_12;
  *(undefined1 *)(iVar2 + -0x6cfc) = param_13;
  _DAT_1000_9252 = _DAT_1000_9252 + 1;
  if (_DAT_1000_9252 < 0x78) {
    return;
  }
  do {
    FUN_0000_0827(0);
  } while( true );
}


// ===== FUN_0000_72d8 @ 0000:72d8

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_72d8(int param_1,uint param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
             int param_10,int param_11,int param_12,int param_13,int param_14,int param_15,
             int param_16,int param_17,int param_18,int param_19,int param_20,undefined2 param_21,
             int param_22,undefined2 param_23,int param_24,int param_25,int param_26,int param_27,
             int param_28,int param_29,int param_30,int param_31,int param_32,int param_33,
             int param_34,int param_35,int param_36,int param_37)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int in_BX;
  int local_12;
  int local_10;
  int local_e;
  int local_8;
  int local_6;
  int local_4;
  
  iVar1 = 4;
  if (g_91a8 == 0) {
    iVar1 = 3;
  }
  local_4 = -1;
  local_6 = 0xffff;
  if ((0 < g_91a8) && (param_1 == 3)) {
    if ((g_91a8 < 3) || (g_91a8 == 5)) {
      local_e = 0x15;
    }
    else {
      local_e = 0x14;
    }
    if ((g_91a8 < 3) || (g_91a8 == 5)) {
      local_10 = 0x16;
    }
    else {
      local_10 = 0x15;
    }
    if (param_3 == 0) {
      local_4 = FUN_0000_696e(local_e,local_10);
      local_6 = FUN_0000_695a(local_e);
    }
    else if (param_3 == 4) {
      local_4 = FUN_0000_696e(local_10,local_e);
      local_6 = FUN_0000_695a(local_10);
    }
  }
  if (param_2 < 0x10) {
    in_BX = param_2 * 2;
    switch(param_2) {
    case 0:
    case 8:
    case 9:
      break;
    case 1:
    case 3:
    case 6:
    case 7:
      if (local_4 != -1) {
        uVar2 = 0;
        if (param_1 == 1) {
          uVar2 = 2;
        }
        FUN_0000_7062(0xff,local_4,0xffff,uVar2,0,0,0,local_6,0xffff,param_1,param_7,0,0,0);
      }
      break;
    default:
      if (g_91a8 == 0) {
        if (param_1 < 3) {
          uVar2 = FUN_0000_695a(param_10 + param_1,0xffff,param_1,param_4,0,0,0);
          uVar3 = 0;
          if (param_1 == 1) {
            uVar3 = 2;
          }
          uVar2 = FUN_0000_696e(param_10 + param_1,param_1 + param_11,0xffff,uVar3,0,0,0,uVar2);
          FUN_0000_7062(0xff,uVar2);
        }
      }
      else if ((g_91a8 < 3) || (g_91a8 == 5)) {
        if (param_1 < 4) {
          uVar2 = FUN_0000_695a(param_24 + param_1,local_6,param_1,param_7,0,0,0);
          uVar2 = FUN_0000_696e(param_24 + param_1,param_25 + param_1,local_4,2,2,0,0,uVar2);
          FUN_0000_7062(0xff,uVar2);
        }
      }
      else if ((g_91a8 < 5) && (param_1 < 4)) {
        uVar2 = FUN_0000_695a(param_34 + param_1,local_6,param_1,param_9,0,0,0);
        uVar2 = FUN_0000_696e(param_34 + param_1,param_35 + param_1,local_4,2,2,0,0,uVar2);
        FUN_0000_7062(0xff,uVar2);
      }
      break;
    case 4:
      if ((g_91a8 % 2 == 1) && (param_1 < 4)) {
        if (g_9aec != 0) {
          param_12 = param_13;
        }
        FUN_0000_7062(0xfc,param_12 + param_1,0xffff,2,0,0,0,0xffff,0xffff,param_1,param_5,0,0,0);
      }
      break;
    case 5:
      if (local_4 != -1) {
        FUN_0000_7062(0xff,local_4,0xffff,2,0,0,0,local_6,0xffff,param_1,param_9,0,0,0);
      }
    }
  }
  local_4 = -1;
  local_6 = -1;
  iVar4 = param_1;
  if (param_1 < iVar1) {
    local_12 = -1;
    switch(param_2) {
    case 5:
      if (param_1 < 4) {
        uVar2 = FUN_0000_695a(param_36 + param_1,0xffff,param_1,param_8,0,0,0);
        uVar2 = FUN_0000_696e(param_36 + param_1,param_37 + param_1,0xffff,2,0,0,0,uVar2);
        in_BX = FUN_0000_7062(0xff,uVar2);
      }
      break;
    case 8:
    case 9:
      local_8 = param_22;
      if (param_2 == 8) {
        local_8 = param_20;
      }
      in_BX = local_8 + param_1 + 3;
      local_4 = in_BX;
    case 7:
      local_6 = -1;
      if (param_2 == 7) {
        local_4 = FUN_0000_696e(param_32 + param_1,param_33 + param_1);
        in_BX = FUN_0000_695a(param_32 + param_1);
        local_6 = in_BX;
      }
    case 1:
    case 3:
    case 6:
      if (g_91a8 == 0) {
        uVar2 = FUN_0000_695a(param_14 + param_1,local_6,param_1,param_4,0,0,0);
        uVar2 = FUN_0000_696e(param_14 + param_1,param_15 + param_1,local_4,2,2,0,0,uVar2);
        in_BX = FUN_0000_7062(0xff,uVar2);
      }
      else if (g_91a8 == 2) {
        uVar2 = FUN_0000_695a(param_26 + param_1,local_6,param_1,param_6,0,0,0);
        uVar2 = FUN_0000_696e(param_26 + param_1,param_27 + param_1,local_4,2,2,0,0,uVar2);
        in_BX = FUN_0000_7062(0xff,uVar2);
      }
      if (param_2 == 3) {
        if (((g_831a == 0) || (param_1 != 0)) || (param_3 != 2)) {
          FUN_0000_7062(5,*(undefined2 *)(param_1 * 10 + param_3 * 2 + 0x36e),0,
                        param_1 * 2 + g_91a4 + 5,0,0,0,0x48,0xf8,param_1,0,g_91a4,0,0)
          ;
          in_BX = FUN_0000_7062(5,*(undefined2 *)(param_1 * 10 + param_3 * 2 + 0x36e),0,param_1 + 1,
                                0,0,0,0x48,0xf8,param_1,0,g_91a4,0,0);
        }
        else {
          in_BX = FUN_0000_7062(5,uRam000102d2,0,g_831a + 0xc,0,0,0,0x48,0xf8,0,0,0,0,0);
        }
      }
      else if (param_2 == 6) {
        in_BX = FUN_0000_7062(5,*(undefined2 *)(param_1 * 10 + param_3 * 2 + 0x36e),0,param_1 + 1,0,
                              0,0,0x48,0xf8,param_1,0,g_91a4,0,0);
      }
      if (g_91a8 == 0) {
        uVar2 = FUN_0000_695a(param_18 + param_1,param_1,param_4,0,0,0);
        uVar2 = FUN_0000_695a(param_16 + param_1,uVar2);
        uVar2 = FUN_0000_696e(param_18 + param_1,param_19 + param_1,2,2,0,0,uVar2);
        uVar2 = FUN_0000_696e(param_16 + param_1,param_17 + param_1,uVar2);
        in_BX = FUN_0000_7062(0xff,uVar2);
      }
      else if (g_91a8 == 2) {
        uVar2 = FUN_0000_695a(param_30 + param_1,param_1,param_6,0,0,0);
        uVar2 = FUN_0000_695a(param_28 + param_1,uVar2);
        uVar2 = FUN_0000_696e(param_30 + param_1,param_31 + param_1,2,2,0,0,uVar2);
        uVar2 = FUN_0000_696e(param_28 + param_1,param_29 + param_1,uVar2);
        in_BX = FUN_0000_7062(0xff,uVar2);
      }
      if ((param_2 == 8) || (param_2 == 9)) {
        in_BX = FUN_0000_7062(0xff,local_8 + param_1,0xffff,2,0,0,0,0xffff,0xffff,param_1,param_4,0,
                              0,0);
      }
      break;
    case 10:
      local_12 = 9;
      local_e = 1;
      in_BX = g_82e8 + 2;
      local_10 = in_BX;
      break;
    case 0xb:
      local_12 = 9;
      local_e = 7;
      in_BX = 0;
      if (g_82e8 != 0) {
        in_BX = 8;
      }
      local_10 = in_BX;
      break;
    case 0xc:
    case 0xd:
      local_12 = 10;
      iVar1 = 5;
      if (g_91a8 == 0) {
        iVar1 = 1;
      }
      in_BX = iVar1 + (uint)(param_2 == 0xd);
      local_10 = 0;
      local_e = in_BX;
      break;
    case 0xe:
    case 0xf:
      local_12 = 10;
      local_e = 9;
      in_BX = 0xb;
      if (param_2 == 0xe) {
        in_BX = 10;
      }
      local_10 = in_BX;
    }
    iVar4 = in_BX;
    if (local_12 != -1) {
      iVar4 = FUN_0000_7062(local_12,*(undefined2 *)(param_1 * 10 + param_3 * 2 + 0x36e),0,local_e,
                            local_10,0,0,0x48,0xf8,param_1,*(undefined2 *)(param_1 * 2 + 0x576),
                            g_91a4,0,2);
    }
  }
  return iVar4;
}


// ===== FUN_0000_7a2c @ 0000:7a2c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7a2c(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
             int param_10,int param_11,int param_12,int param_13,int param_14,int param_15,
             int param_16,int param_17,int param_18,int param_19,int param_20,int param_21,
             int param_22,int param_23,int param_24,int param_25,int param_26,int param_27,
             int param_28,int param_29,int param_30,int param_31,int param_32)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  
  local_6 = -1;
  local_8 = 0xffff;
  switch(param_2) {
  case 4:
    if (param_1 < 4) {
      uVar4 = FUN_0000_695a(param_12 + param_1,0xffff,param_1,param_5,0,1,0);
      uVar4 = FUN_0000_696e(param_12 + param_1,param_13 + param_1,0xffff,2,0,0,0,uVar4);
      FUN_0000_7062(0xfb,uVar4);
    }
    break;
  case 5:
    if (param_1 < 4) {
      uVar4 = FUN_0000_6982(param_31 + param_1,0xffff,param_1,param_8,0,1,0);
      uVar4 = FUN_0000_6996(param_31 + param_1,param_32 + param_1,0xffff,2,0,0,0,uVar4);
      FUN_0000_7062(0xfd,uVar4);
    }
    break;
  case 7:
    if (param_1 < 4) {
      local_6 = FUN_0000_6996(param_27 + param_1,param_28 + param_1);
      local_8 = FUN_0000_6982(param_27 + param_1);
    }
  case 2:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (g_91a8 == 0) {
      if (param_1 < 4) {
        uVar4 = FUN_0000_6982(param_10 + param_1,local_8,param_1,param_4,0,1,0);
        uVar4 = FUN_0000_6996(param_10 + param_1,param_11 + param_1,local_6,2,2,0,0,uVar4);
        FUN_0000_7062(0xfd,uVar4);
      }
    }
    else if ((g_91a8 < 3) || (g_91a8 == 5)) {
      if (param_1 < 5) {
        if ((g_91a8 == 2) && (local_6 != -1)) {
          FUN_0000_7062(0xfd,local_6,0xffff,2,0,0,0,local_8,0xffff,param_1,param_6,0,1,0);
        }
        uVar4 = FUN_0000_6982(param_19 + param_1,0xffff,param_1,param_7,0,1,0);
        uVar4 = FUN_0000_6996(param_19 + param_1,param_20 + param_1,0xffff,2,0,0,0,uVar4);
        FUN_0000_7062(0xfd,uVar4);
      }
    }
    else if ((g_91a8 < 5) && (param_1 < 4)) {
      uVar4 = FUN_0000_6982(param_29 + param_1,0xffff,param_1,param_9,0,1,0);
      uVar4 = FUN_0000_6996(param_29 + param_1,param_30 + param_1,0xffff,2,0,0,0,uVar4);
      FUN_0000_7062(0xfd,uVar4);
    }
    break;
  case 8:
  case 9:
    if ((param_18 != -1) && (param_1 == 0)) {
      if (param_2 == 8) {
        iVar5 = param_18 + 1;
      }
      else {
        iVar5 = param_18 + 3;
      }
      iVar1 = -1;
      if (param_3 < 2) {
        iVar1 = iVar5 + 1;
      }
      iVar2 = -1;
      if (param_3 < 2) {
        iVar2 = iVar5;
      }
      if (((param_2 == 8) && (2 < param_3)) || ((param_2 == 9 && (param_3 < 2)))) {
        iVar3 = iVar5 + 1;
      }
      else {
        iVar3 = -1;
      }
      FUN_0000_7062(0xfd,iVar5,iVar3,2,2,0,0,iVar2,iVar1,0,param_4,0,1,0);
    }
  case 3:
  case 6:
    if ((param_2 == 3) && (param_1 < 4)) {
      if (param_25 != -1) {
        uVar4 = FUN_0000_6982(param_25 + param_1,0xffff,param_1,param_6,0,1,0);
        uVar4 = FUN_0000_6996(param_25 + param_1,param_26 + param_1,0xffff,2,0,0,0,uVar4);
        FUN_0000_7062(0xfd,uVar4);
      }
      local_6 = FUN_0000_6996(param_23 + param_1,param_24 + param_1);
      local_8 = FUN_0000_6982(param_23 + param_1);
    }
    if ((param_2 == 6) && (param_1 < 4)) {
      local_6 = FUN_0000_6996(param_16 + param_1,param_17 + param_1);
      local_8 = FUN_0000_6982(param_16 + param_1);
    }
  case 1:
    if (g_91a8 == 0) {
      if (param_1 < 4) {
        uVar4 = FUN_0000_6982(param_14 + param_1,local_8,param_1,param_4,0,1,0);
        uVar4 = FUN_0000_6996(param_14 + param_1,param_15 + param_1,local_6,2,2,0,0,uVar4);
        FUN_0000_7062(0xfd,uVar4);
      }
    }
    else if ((g_91a8 == 2) && (param_1 < 5)) {
      uVar4 = FUN_0000_6982(param_21 + param_1,local_8,param_1,param_6,0,1,0);
      uVar4 = FUN_0000_6996(param_21 + param_1,param_22 + param_1,local_6,2,2,0,0,uVar4);
      FUN_0000_7062(0xfd,uVar4);
    }
    if (((param_18 != -1) && (param_1 == 0)) && ((param_2 == 8 || (param_2 == 9)))) {
      iVar5 = -1;
      if (param_3 < 2) {
        iVar5 = param_18;
      }
      FUN_0000_7062(0xfd,param_18,0xffff,2,0,0,0,iVar5,0xffff,0,param_4,0,1,0);
    }
  }
  if (param_1 < 4) {
    if ((param_3 == 1) || (param_3 == 3)) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
    uVar6 = (uint)(2 < param_3);
    local_e = -1;
    switch(param_2) {
    case 10:
      local_e = 9;
      iVar5 = param_1 * 0x10 + iVar5 * 8 + uVar6 * 4;
      local_10 = *(undefined2 *)(iVar5 + 0x3e6);
      local_12 = *(undefined2 *)(iVar5 + 1000);
      local_a = 4;
      local_c = g_82e8 + 5;
      break;
    case 0xb:
      local_e = 9;
      iVar5 = param_1 * 0x10 + iVar5 * 8 + uVar6 * 4;
      local_10 = *(undefined2 *)(iVar5 + 0x436);
      local_12 = *(undefined2 *)(iVar5 + 0x438);
      local_a = 9;
      local_c = 0;
      if (g_82e8 != 0) {
        local_c = 10;
      }
      break;
    case 0xc:
    case 0xd:
      local_e = 10;
      if (g_91a8 == 0) {
        local_10 = *(undefined2 *)(param_1 * 0x10 + iVar5 * 8 + uVar6 * 4 + 0x486);
        local_12 = *(undefined2 *)(param_1 * 0x10 + iVar5 * 8 + uVar6 * 4 + 0x488);
      }
      else {
        local_10 = *(undefined2 *)(param_1 * 0x10 + iVar5 * 8 + uVar6 * 4 + 0x4d6);
        local_12 = *(undefined2 *)(param_1 * 0x10 + iVar5 * 8 + uVar6 * 4 + 0x4d8);
      }
      iVar5 = 7;
      if (g_91a8 == 0) {
        iVar5 = 3;
      }
      local_a = iVar5 + (uint)(param_2 == 0xd);
      local_c = 0;
      break;
    case 0xe:
    case 0xf:
      local_e = 10;
      iVar5 = param_1 * 0x10 + iVar5 * 8 + uVar6 * 4;
      local_10 = *(undefined2 *)(iVar5 + 0x526);
      local_12 = *(undefined2 *)(iVar5 + 0x528);
      local_a = 0xc;
      local_c = 0xe;
      if (param_2 == 0xe) {
        local_c = 0xd;
      }
    }
    if (local_e != -1) {
      FUN_0000_7062(local_e,local_10,local_12,local_a,local_c,0,0,0x48,0xf8,param_1,
                    *(undefined2 *)(param_1 * 2 + 0x576),uVar6,1,3);
    }
  }
  return;
}


// ===== FUN_0000_813b @ 0000:813b

/* WARNING: Function: __enter replaced with injection: enter_helper */

uint __cdecl16near
FUN_0000_813b(int param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
             undefined2 param_10,int param_11,int param_12,int param_13,int param_14,int param_15,
             int param_16,int param_17,int param_18,int param_19,int param_20,int param_21,
             int param_22,int param_23,int param_24,int param_25,int param_26,int param_27,
             int param_28,int param_29,int param_30,int param_31,int param_32)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  uint local_a;
  uint local_8;
  int local_6;
  
  if (((param_1 < 4) && (0 < (int)param_2)) && ((int)param_2 < 4)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) &&
     ((iVar5 = param_1 * 10 + param_2 * 2, *(int *)(iVar5 + -0x6dbe) != 0 ||
      (*(int *)(iVar5 + -0x6d40) != 0)))) {
    if (param_2 == 2) {
      uVar7 = FUN_0000_6982(param_15 + param_1,0xffff,param_1,3,0,0,0);
      uVar7 = FUN_0000_6996(param_15 + param_1,param_16 + param_1,0xffff,2,0,0,0,uVar7);
      FUN_0000_7062(0xff,uVar7);
    }
    else if (0 < param_1) {
      iVar5 = -1;
      if (param_2 == 3) {
        iVar5 = param_20 + param_1;
        param_19 = param_20;
      }
      FUN_0000_7062(0xff,param_19 + param_1,0xffff,2,0,0,0,iVar5,0xffff,param_1,3,0,0,0);
    }
    iVar5 = param_1 * 10 + param_2 * 2;
    if (*(int *)(iVar5 + -0x6dbe) != 0) {
      local_6 = 0;
      iVar4 = (((g_82ee - (*(int *)(iVar5 + -0x6dbe) + -1)) + 6) % 4) % 2;
      if (((iVar4 == 0) && (0 < param_1)) || (param_2 == 2)) {
        if (iVar4 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 3;
        }
        local_6 = iVar2 + param_1 * 8 + 3;
        local_8 = g_91a4;
        local_a = *(uint *)(iVar5 + 0x260);
      }
      else if (0 < param_1) {
        local_6 = param_1 + 0x20;
        local_8 = (uint)(param_2 == 3);
        local_a = 0;
      }
      if (local_6 != 0) {
        if ((param_2 == 2) || (iVar4 != 1)) {
          uVar7 = 0;
        }
        else {
          uVar7 = 1;
        }
        FUN_0000_7062(4,local_a,0,local_6,1,uVar7,param_2,0x48,0xf8,param_1,0,local_8,0,0);
      }
    }
  }
  if (*(char *)(param_1 * 5 + param_2 + -0x6e3b) == '\x01') {
    if (g_91a8 == 2) {
      if (param_1 < 5) {
        uVar7 = FUN_0000_6982(param_11 + param_1,0xffff,param_1,param_5,0,0,0);
        uVar7 = FUN_0000_6996(param_11 + param_1,param_12 + param_1,0xffff,2,0,0,0,uVar7);
        FUN_0000_7062(0xff,uVar7);
        local_10 = -1;
        local_c = -1;
        local_12 = 0xffff;
        local_e = 0xffff;
        if (param_31 != -1) {
          local_10 = FUN_0000_6996(param_31 + param_1,param_32 + param_1);
          local_12 = FUN_0000_6982(param_31 + param_1);
        }
        if (0 < param_1) {
          local_c = FUN_0000_696e(param_29 + param_1 + -1,param_30 + param_1 + -1);
          local_e = FUN_0000_695a(param_29 + param_1 + -1);
        }
        if ((((local_c != -1) || (local_10 != -1)) &&
            (FUN_0000_7062(0xff,local_10,local_c,2,2,0,0,local_12,local_e,param_1,param_5,0,0,0),
            local_c != -1)) && ((g_91a8 != 0 && (param_1 == 4)))) {
          if (param_2 == 0) {
            uVar7 = FUN_0000_695a(0xc2,0xffff,4,param_5,0,0,0);
            uVar7 = FUN_0000_696e(0xc2,0xc3,0xffff,2,0,0,0,uVar7);
            FUN_0000_7062(0xff,uVar7);
          }
          else if (param_2 == 4) {
            uVar7 = FUN_0000_695a(0xc3,0xffff,4,param_5,0,0,0);
            uVar7 = FUN_0000_696e(0xc3,0xc2,0xffff,2,0,0,0,uVar7);
            FUN_0000_7062(0xff,uVar7);
          }
        }
      }
    }
    else if ((g_91a8 == 4) && (param_1 < 4)) {
      uVar7 = FUN_0000_6982(param_27 + param_1);
      uVar7 = FUN_0000_6996(param_27 + param_1,param_28 + param_1,2,uVar7);
      FUN_0000_4066(param_7,uVar7);
      if ((param_1 < 2) && (param_2 == 2)) {
        uVar7 = FUN_0000_6982(param_1 + 0x19,0xffff,param_1,param_7,0,1,0);
        uVar7 = FUN_0000_6996(param_1 + 0x19,param_1 + 0x19,0xffff,2,0,0,0,uVar7);
        FUN_0000_7062(0xfe,uVar7);
      }
    }
  }
  uVar3 = param_1 * 5 + param_2;
  uVar6 = (uint)*(byte *)(uVar3 + 0x91ac);
  switch((uint)*(byte *)(uVar3 + 0x91ac)) {
  case 0:
    uVar6 = uVar3;
    break;
  case 1:
    uVar6 = uVar3;
    if (param_1 < 5) {
      uVar7 = FUN_0000_6982(param_13 + param_1);
      uVar7 = FUN_0000_6996(param_13 + param_1,param_14 + param_1,2,uVar7);
      uVar6 = FUN_0000_4066(param_4,uVar7);
    }
    break;
  case 2:
    uVar6 = uVar3;
    if (param_1 < 5) {
      uVar7 = FUN_0000_6982(param_23 + param_1);
      uVar7 = FUN_0000_6996(param_23 + param_1,param_24 + param_1,2,uVar7);
      uVar6 = FUN_0000_4066(param_10,uVar7);
    }
    break;
  case 3:
    uVar6 = uVar3;
    if (param_1 < 5) {
      if ((g_91a6 + g_82e8) % 2 == 0) {
        iVar5 = -1;
        param_26 = param_25;
      }
      else {
        iVar5 = param_25 + param_1;
      }
      uVar6 = FUN_0000_4066(param_9,param_26 + param_1,2,iVar5);
    }
    break;
  case 4:
    uVar6 = uVar3;
  }
  if ((bVar1) &&
     ((uVar6 = param_1 * 10 + param_2 * 2, *(int *)(uVar6 + 0x9210) != 0 ||
      (*(int *)(uVar6 + 0x928e) != 0)))) {
    if (param_2 == 2) {
      uVar7 = FUN_0000_6982(param_17 + param_1);
      uVar7 = FUN_0000_6996(param_17 + param_1,param_18 + param_1,2,uVar7);
      FUN_0000_4066(3,uVar7);
    }
    else if (0 < param_1) {
      iVar5 = -1;
      if (param_2 == 3) {
        iVar5 = param_22 + param_1;
        param_21 = param_22;
      }
      FUN_0000_4066(3,param_21 + param_1,2,iVar5);
    }
    uVar6 = param_1 * 10 + param_2 * 2;
    if (*(int *)(uVar6 + 0x9210) != 0) {
      local_6 = 0;
      uVar3 = (((g_82ee - (*(int *)(uVar6 + 0x9210) + -1)) + 6) % 4) % 2;
      if (((uVar3 == 0) && (0 < param_1)) || (param_2 == 2)) {
        local_6 = uVar3 + param_1 * 8 + 1;
        local_8 = g_91a4;
        uVar3 = *(uint *)(uVar6 + 0x260);
        local_a = uVar3;
      }
      else if (0 < param_1) {
        local_6 = param_1 + 0x20;
        uVar3 = (uint)(param_2 == 3);
        local_a = 0;
        local_8 = uVar3;
      }
      uVar6 = uVar3;
      if (local_6 != 0) {
        uVar6 = FUN_0000_7062(4,local_a,0,local_6,0,0,0,0x48,0xf8,param_1,0,local_8,0,0);
      }
    }
  }
  if (3 < param_1) {
    return uVar6;
  }
  if ((*(char *)(param_1 * 5 + param_2 + -0x6d8c) == '\x03') && ((0 < param_1 || (param_2 == 2)))) {
    if ((param_1 == 0) && ((param_2 == 2 && (g_8f22 != 0)))) {
      g_8f20 = 0xffff;
    }
    if ((param_1 == 0) && (param_2 == 2)) {
      iVar5 = 2;
    }
    else {
      iVar5 = 1;
    }
    iVar4 = param_1;
    if (iVar5 != 2) {
      iVar4 = param_1 + -1;
    }
    FUN_0000_7062(0xc,*(undefined2 *)(param_1 * 10 + param_2 * 2 + 0x3aa),
                  *(undefined2 *)(iVar4 * 2 + 0x3dc),iVar5,0,0,0,0x48,0xf8,param_1,
                  *(undefined2 *)(iVar4 * 2 + 0x576),0,1,1);
  }
  iVar5 = param_1 * 5 + param_2;
  if (((*(char *)(iVar5 + -0x6d8c) == '\x01') || (*(char *)(iVar5 + -0x6d8c) == '\x02')) &&
     ((0 < param_1 || (param_2 == 2)))) {
    FUN_0000_7062(0xb,*(undefined2 *)(param_1 * 10 + param_2 * 2 + 0x3aa),
                  *(undefined2 *)(param_1 * 2 + 0x3dc),
                  *(undefined1 *)(param_1 * 5 + param_2 + -0x6d8c),0,0,0,0x48,0xf8,param_1,
                  *(undefined2 *)(param_1 * 2 + 0x576),0,1,1);
  }
  uVar6 = param_1 * 5 + param_2;
  if (*(char *)(uVar6 + 0x91f7) == '\0') {
    return uVar6;
  }
  if (((param_1 == 0) && (param_2 == 2)) && (g_8f22 != 0)) {
    g_8f20 = (uint)*(byte *)(uVar6 + 0x91f7);
    return (uint)*(byte *)(uVar6 + 0x91f7);
  }
  if ((param_1 < 1) && (param_2 != 2)) {
    return param_2;
  }
  uVar6 = (int)((g_82ee - (*(byte *)(uVar6 + 0x91f7) - 1)) + 6) % 4;
  if (uVar6 == 0) {
LAB_0000_895e:
    uVar7 = 5;
    if (uVar6 == 0) {
      uVar7 = 4;
    }
    uVar6 = FUN_0000_7062(3,*(undefined2 *)(param_1 * 10 + param_2 * 2 + 0x3aa),
                          *(undefined2 *)(param_1 * 2 + 0x3dc),1,2,uVar7,0,0x48,0xf8,param_1,
                          *(undefined2 *)(param_1 * 2 + 0x576),0,1,1);
  }
  else {
    if (uVar6 != 1) {
      if (uVar6 == 2) goto LAB_0000_895e;
      if (uVar6 != 3) {
        return uVar6;
      }
    }
    uVar6 = FUN_0000_7062(3,*(undefined2 *)(param_1 * 10 + param_2 * 2 + 0x3aa),
                          *(undefined2 *)(param_1 * 2 + 0x3dc),3,0,0,0,0x48,0xf8,param_1,
                          *(undefined2 *)(param_1 * 2 + 0x576),uVar6 == 3,1,1);
  }
  return uVar6;
}


// ===== FUN_0000_8a29 @ 0000:8a29

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8a29(int param_1)

{
  undefined1 local_18;
  undefined1 local_17;
  uint local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  uint local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8a2f;
  local_e = (uint)*(byte *)(param_1 + 0xb);
  if (*(char *)(param_1 + 10) == '\0') {
    for (local_4 = (uint)*(byte *)(param_1 + 8); (int)local_4 < (int)(*(byte *)(param_1 + 8) + 3);
        local_4 = local_4 + 1) {
      local_c = 0;
      local_18 = (undefined1)local_4;
      local_17 = 0;
      local_8 = 0;
      if (*(byte *)(param_1 + 8) + 1 == local_4) {
        local_a = 3;
      }
      else {
        local_a = 1;
      }
      for (local_6 = 0; local_6 < local_a; local_6 = local_6 + 1) {
        FUN_0000_4018(*(undefined1 *)(param_1 + 0xc),
                      *(int *)((uint)*(byte *)(param_1 + 0xd) * 10 + local_e * 2 + 0x260) +
                      (uint)*(byte *)(local_4 * 2 + (uint)*(byte *)(param_1 + 0xf) + 0x6fca),
                      (uint)*(byte *)(local_4 + 0x7013) + local_c,*(undefined2 *)(param_1 + 4),
                      *(undefined2 *)(param_1 + 6),0x20,0x90,*(undefined1 *)(param_1 + 0xf),
                      &local_18,0,0);
        local_c = local_c + *(int *)((uint)*(byte *)(param_1 + 0xd) * 2 + 0x29c);
      }
    }
  }
  else {
    local_c = 0;
    local_18 = *(undefined1 *)(param_1 + 8);
    local_17 = 0;
    local_6 = 0;
    do {
      FUN_0000_4018(*(undefined1 *)(param_1 + 0xc),
                    *(undefined1 *)
                     ((uint)*(byte *)(param_1 + 8) * 2 + (uint)*(byte *)(param_1 + 0xf) + 0x6fca),
                    *(int *)((uint)*(byte *)(param_1 + 0xd) * 2 + 0x292) + local_c,
                    *(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),0x20,0x90,
                    *(undefined1 *)(param_1 + 0xf),&local_18,0,0);
      local_c = local_c + *(int *)((uint)*(byte *)(param_1 + 0xd) * 2 + 0x29c);
      local_6 = local_6 + 1;
    } while (local_6 < 3);
  }
  return;
}


// ===== FUN_0000_8bca @ 0000:8bca

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8bca(void)

{
  bool bVar1;
  long lVar2;
  char local_26 [10];
  uint local_1c;
  int local_1a;
  int aiStack_18 [4];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8bd0;
  lVar2 = __ldiv(CONCAT22(g_8f1e,g_8f1c),0x5a0);
  local_6 = (int)lVar2 + 1;
  local_8 = ((int)lVar2 + 0x13) % 0x18;
  lVar2 = FUN_0000_4a14();
  lVar2 = __ldiv(lVar2,0x3c);
  bVar1 = (int)((ulong)lVar2 >> 0x10) != 0;
  if ((!bVar1 || lVar2 < 0) && (((bVar1 || ((uint)lVar2 < 0xc)) && (0xc < local_8)))) {
    local_8 = (local_6 + 0x11) % 0x18;
    local_6 = local_6 + -1;
  }
  local_a = FUN_0000_4a14();
  if ((local_a < 0) || (0x1df < local_a)) {
    return;
  }
  local_c = local_a / 2;
  local_4 = 0;
  do {
    aiStack_18[local_4] = -0xff;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  if (local_c < 0x3e) {
    aiStack_18[1] = local_c + 0x72;
  }
  if ((0xf < local_c) && (local_c < 0xd1)) {
    aiStack_18[2] = local_c + -0x20;
  }
  if ((0xa1 < local_c) && (local_c < 0xf1)) {
    aiStack_18[3] = local_c + -0xb2;
  }
  if (aiStack_18[g_82ee] == -0xff) {
    return;
  }
  local_10 = (local_a % 0xf0) / 7;
  local_e = local_10;
  if (local_a / 0xf0 != 0) {
    local_10 = 0x22 - local_10;
  }
  local_1a = (local_6 / 3) % 8;
  local_1c = (uint)(4 < local_1a);
  if (local_1a < 5) {
    local_26[0] = (char)local_1a + '\x01';
  }
  else {
    local_26[0] = '\t' - (char)local_1a;
  }
  local_26[1] = 0;
  FUN_0000_4018(6,aiStack_18[g_82ee] + 0x48,0x44 - local_10,0x48,0xf8,0x20,0x90,local_1c,
                local_26,0,0);
  return;
}


// ===== FUN_0000_8d70 @ 0000:8d70

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_8d70(void)

{
  undefined1 local_20;
  undefined1 local_1f;
  int local_16 [4];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8d76;
  local_6 = 0x14a;
  local_8 = FUN_0000_4a14();
  if ((local_8 < 0) || (0x36b < local_8)) {
    return;
  }
  local_a = local_8 / 3;
  local_4 = 0;
  do {
    local_16[local_4] = -0xff;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  if (local_a < 0x69) {
    local_16[1] = 0x58 - local_a;
  }
  if ((0x39 < local_a) && (local_a < 0xfb)) {
    local_16[0] = 0xb0 - (local_a + -0x3a);
  }
  if ((0xcb < local_a) && (local_a < 0x125)) {
    local_16[3] = 0xb0 - (local_a + -0xcc);
  }
  if (local_16[g_82ee] == -0xff) {
    return;
  }
  if (local_8 < 0x10e) {
    local_e = local_8 / 10 + 5;
  }
  else if (local_8 < 0x276) {
    local_c = ((local_8 + -0x10e) % 0xb4) / 0x24;
    if ((local_8 + -0x10e) / 0xb4 == 0) {
      local_e = local_c + 0x20;
    }
    else {
      local_e = 0x24 - local_c;
    }
  }
  else {
    local_e = 0x20 - (local_8 + -0x276) / 9;
  }
  local_20 = 6;
  local_1f = 0;
  FUN_0000_4018(6,local_16[g_82ee] + 0x48,0x46 - local_e,0x48,0xf8,0x20,0x90,0,&local_20,0,0)
  ;
  return;
}


// ===== FUN_0000_8ed3 @ 0000:8ed3

/* WARNING: Function: __enter replaced with injection: enter_helper */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_0000_8ed3(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 local_32 [4];
  undefined1 local_2e;
  int *local_28;
  int local_26 [6];
  uint local_1a;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x8ed9;
  local_26[0] = 0;
  local_26[1] = 4;
  local_26[2] = 1;
  local_26[3] = 3;
  local_26[4] = 2;
  g_8f20 = 0;
  local_c = g_8f46;
  local_e = g_8f44;
  local_10 = g_8f42;
  local_12 = g_8f40;
  local_14 = g_8f3e;
  g_8f48 = 0;
  g_8456 = 0;
  FUN_0000_3948(0x48,0x20,0xf7,0x8f,0);
  local_a = local_14 * 0x40 + local_12 * 8 + local_10;
  if (((g_830c == 10) || (g_830c == 0x19)) &&
     (iVar1 = FUN_0000_3cbb(g_0e14 + 0x930,local_a), iVar1 != 0)) {
    FUN_0000_3948(0x48,0x21,0xf7,0x8e,99);
    if (((g_830c == g_8f28) && (local_14 == g_8f2a)) &&
       ((local_10 == g_8f2e && (local_12 == g_8f2c)))) {
      if (g_8f22 != 0) {
        g_8f20 = 0xffff;
      }
      local_32[0] = 2;
      local_32[1] = 0;
      FUN_0000_4018(0xc,g_7abe + 1,g_7b05 + 1,0x48,0xf8,0x20,0x90,0,local_32,0,0);
    }
    FUN_0000_2a69();
    return;
  }
  if (((g_5b6e == 1) || (g_9188 != 0)) &&
     (iVar1 = FUN_0000_3cbb(g_0e14 + 0x8b0,local_a), iVar1 != 0)) {
    if (g_9188 != 0) {
      FUN_0000_3948(0x48,0x21,0xf7,0x8e,0xff);
      FUN_0000_8d70();
      FUN_0000_8bca();
    }
    FUN_0000_2a69();
    return;
  }
  FUN_0000_434d(0x91de,0x19,0);
  FUN_0000_434d(0x91c5,0x19,0);
  FUN_0000_434d(0x91ac,0x19,0);
  FUN_0000_434d(0x9aee,0x19,0);
  FUN_0000_434d(0x91f7,0x19,0);
  FUN_0000_434d(0x928e,0x32,0);
  FUN_0000_434d(0x9274,0x19,0);
  FUN_0000_434d(0x9210,0x32,0);
  FUN_0000_434d(0x92c0,0x32,0);
  FUN_0000_434d(0x9242,0x32,0);
  FUN_0000_434d(0x92f4,0x7f8,0);
  _DAT_1000_9252 = 0;
  local_16 = local_14;
  FUN_0000_69aa(&local_c,&local_e,&local_10,&local_12,&local_16,0,0xffff);
  g_9b08 = 5;
  g_91a6 = (g_8f46 + g_8f44 + g_82ee) % 2;
  g_91a8 = 0;
  switch(g_5b6e) {
  case 1:
    g_91a8 = 0;
    if ((g_830c != 0x1e) || (g_8f3e != 8)) {
      uVar3 = FUN_0000_6982(0x1f);
      uVar3 = FUN_0000_6996(0x1f,0x1f,0,uVar3);
      FUN_0000_4066(0,uVar3);
    }
    uVar3 = FUN_0000_6982(0x20);
    uVar3 = FUN_0000_6996(0x20,0x20,0,uVar3);
    FUN_0000_4066(0,uVar3);
    break;
  case 2:
    g_91a8 = 1;
    FUN_0000_3948(0x48,0x21,0xf7,0x48,0xff);
    FUN_0000_8d70();
    FUN_0000_8bca();
    uVar3 = FUN_0000_6982(4);
    uVar3 = FUN_0000_6996(4,4,2,uVar3);
    FUN_0000_4066(1,uVar3);
    uVar3 = FUN_0000_6982(0x3e);
    uVar3 = FUN_0000_6996(0x3e,0x3e,0,uVar3);
    FUN_0000_4066(1,uVar3);
    break;
  case 3:
    g_91a8 = 2;
    FUN_0000_3948(0x48,0x21,0xf7,0x48,0xff);
    FUN_0000_8d70();
    FUN_0000_8bca();
    if (((g_830c == 0xe) && (9 < g_8f3e)) &&
       (((10 < g_8f3e || (g_82ee == 2)) ||
        ((g_82ee != 0 && (g_8f40 < 5)))))) {
      FUN_0000_3948(0x48,0x48,0xf7,0x50,0);
    }
    else {
      uVar3 = FUN_0000_6982(4);
      uVar3 = FUN_0000_6996(4,4,0,uVar3);
      FUN_0000_4066(4,uVar3);
      uVar3 = FUN_0000_6982(0xad);
      uVar3 = FUN_0000_6996(0xad,0xad,0,uVar3);
      FUN_0000_4066(2,uVar3);
    }
    break;
  case 4:
    g_91a8 = 3;
    uVar3 = 0x48;
    if (g_9188 != 0) {
      uVar3 = 0x8e;
    }
    FUN_0000_3948(0x48,0x21,0xf7,uVar3,0xff);
    FUN_0000_8d70();
    FUN_0000_8bca();
    uVar3 = FUN_0000_6982(4);
    uVar3 = FUN_0000_6996(4,4,2,uVar3);
    FUN_0000_4066(1,uVar3);
    if (g_9188 == 0) {
      uVar3 = FUN_0000_6982(0x2a);
      uVar3 = FUN_0000_6996(0x2a,0x2a,0,uVar3);
      FUN_0000_4066(4,uVar3);
    }
    break;
  case 5:
    g_91a8 = 4;
    FUN_0000_3948(0x48,0x21,0xf7,0x38,0xff);
    FUN_0000_8d70();
    FUN_0000_8bca();
    FUN_0000_3948(0x48,0x39,0xf7,0x50,0);
    uVar3 = FUN_0000_6982(0x2a);
    uVar3 = FUN_0000_6996(0x2a,0x2a,0,uVar3);
    FUN_0000_4066(4,uVar3);
    break;
  case 6:
    g_91a8 = 5;
    FUN_0000_3948(0x48,0x21,0xf7,0x48,0xff);
    FUN_0000_8d70();
    FUN_0000_8bca();
    uVar3 = FUN_0000_6982(0x3e);
    uVar3 = FUN_0000_6996(0x3e,0x3e,0,uVar3);
    FUN_0000_4066(1,uVar3);
    if ((((g_830c != 8) || (g_8f3e != 6)) || (g_8f40 != 4)) ||
       ((((g_8f42 != 2 && (g_8f42 != 1)) || (g_82ee != 1)) &&
        (((g_8f42 != 5 && (g_8f42 != 6)) || (g_82ee != 3)))))) {
      FUN_0000_3948(0x48,0x48,0xf7,0x50,0);
    }
    if ((g_830c == 8) ||
       (((g_830c == 0xb && (g_8f3e == 6)) && (3 < g_8f40)))) {
      uVar3 = FUN_0000_6982(4);
      uVar3 = FUN_0000_6996(4,4,2,uVar3);
      FUN_0000_4066(1,uVar3);
    }
  }
  for (g_91aa = 0; uVar2 = g_9b08, (int)g_91aa < (int)g_9b08;
      g_91aa = g_91aa + 1) {
    g_91a4 = (int)(g_8f46 + g_8f44 + g_82ee + g_91aa) % 2;
    iVar1 = FUN_0000_69aa(&local_c,&local_e,&local_10,&local_12,&local_14,0,1);
    if (iVar1 == 0) {
      g_9b0a = FUN_0000_6a64(local_c,local_e,local_10,local_12,local_14,0);
      g_9b0c = FUN_0000_6e96(0,local_c,local_e,local_10,local_12,local_14,0);
      g_9b0e = FUN_0000_6e96(2,local_c,local_e,local_10,local_12,local_14,0);
    }
    else {
      if (g_91a8 % 2 == 1) {
        if (g_91a8 == 5) {
          ((undefined1 *)&g_91ae)[g_91aa * 5] = 3;
          g_9b0a = 0;
        }
        else if (g_9188 == 0) {
          ((undefined1 *)&g_91ae)[g_91aa * 5] = 1;
          g_9b0a = 4;
        }
        else {
          g_9b0a = 0;
        }
      }
      else {
        g_9b0a = 2;
      }
      g_9b0c = g_9b0a;
      g_9b0e = g_9b0a;
    }
    g_9b10 = FUN_0000_6a64(local_c,local_e,local_10,local_12,local_14,0xffff);
    g_9b12 = FUN_0000_6a64(local_c,local_e,local_10,local_12,local_14,1);
    if ((int)g_91aa < 2) {
      g_9b14 = 0;
      g_9b16 = 0;
      g_9b18 = 0;
      g_9b1a = 0;
    }
    else {
      g_9b14 = FUN_0000_6a64(local_c,local_e,local_10,local_12,local_14,0xfffe);
      g_9b16 = FUN_0000_6a64(local_c,local_e,local_10,local_12,local_14,2);
      g_9b18 = FUN_0000_6e96(0,local_c,local_e,local_10,local_12,local_14,0xffff);
      g_9b1a = FUN_0000_6e96(2,local_c,local_e,local_10,local_12,local_14,1);
    }
    if ((g_9b0a == 0) && (g_8456 == g_91aa)) {
      g_8456 = g_8456 + 1;
    }
    g_9aec = g_91a4;
    FUN_0000_72d8(g_91aa,g_9b0a,2,0,1,2,4,2,4,0,0,0,0x3f,0x21,0x21,0x24,0x27,0x27,0x24
                  ,0x6e,0x6e,0x8c,0x8c,0,0,0x19,0x19,0x1d,0x21,0x21,0x1d,0x85,0x85,0,0,0x1e,0x1e);
    FUN_0000_813b(g_91aa,2,0,1,2,4,2,4,5,6,0,0,0x25,0x25,4,4,0,0,0x10,0x14,8,0xc,0,0,0,0,0,0,
                  0xae,0xae,0xffff,0xffff);
    FUN_0000_7a2c(g_91aa,g_9b0c,1,0,1,2,4,2,4,0xf,0x13,0x15,0x19,0x4e,0x52,0x5e,0x62,
                  0xaa,0x17,0x1c,0x55,0x5a,0x69,0x6d,0x7b,0x80,0x99,0x9e,0x16,0x1b,0x34,0x39);
    FUN_0000_7a2c(g_91aa,g_9b0e,3,0,1,2,4,2,4,0x13,0xf,0x19,0x15,0x52,0x4e,0x62,0x5e,
                  0xaf,0x1c,0x17,0x5a,0x55,0x6d,0x69,0xffff,0xffff,0x9e,0x99,0x1b,0x16,0x39,0x34);
    FUN_0000_7a2c(g_91aa,g_9b18,0,0,1,2,4,2,4,0x17,0x1b,0x1d,0x21,0x56,0x5a,0x66,0x6a,
                  0xffff,0x21,0x26,0x5f,100,0x71,0x76,0xffff,0xffff,0xa3,0xa8,0x20,0x25,0x3e,0x43);
    FUN_0000_7a2c(g_91aa,g_9b1a,4,0,1,2,4,2,4,0x1b,0x17,0x21,0x1d,0x5a,0x56,0x6a,0x66,
                  0xffff,0x26,0x21,100,0x5f,0x76,0x71,0xffff,0xffff,0xa8,0xa3,0x25,0x20,0x43,0x3e);
    g_9aec = (g_91a4 + 1) % 2;
    FUN_0000_72d8(g_91aa,g_9b10,1,0,1,2,4,2,4,3,3,5,0x43,0x2a,0x2a,0x2d,0x30,0x30,0x2d
                  ,0x74,0x74,0x92,0x92,5,5,0x25,0x25,0x29,0x2d,0x2d,0x29,0x89,0x91,4,4,0x22,0x22);
    FUN_0000_813b(g_91aa,1,0,1,2,4,2,4,5,6,5,0xf,0x2a,0x34,4,4,0,0,0x10,0x14,8,0xc,5,0xf,5,
                  0xf,5,0xf,0xb2,0xb2,0xc4,0xc9);
    g_9aec = g_91a4;
    FUN_0000_72d8(g_91aa,g_9b14,0,0,1,2,4,2,4,6,6,9,0x47,0x33,0x33,0x36,0x39,0x39,0x36
                  ,0x7a,0x7a,0x98,0x98,9,9,0x31,0x31,0x35,0x39,0x39,0x35,0x8d,0x95,8,8,0x26,0x26);
    FUN_0000_813b(g_91aa,0,0,1,2,4,2,4,5,6,10,0x14,0x2f,0x39,4,4,0,0,0x10,0x14,8,0xc,10,0x14,
                  10,0x14,10,0x14,0xb6,0xb6,0xce,0xd3);
    g_9aec = (g_91a4 + 1) % 2;
    FUN_0000_72d8(g_91aa,g_9b12,3,0,1,2,4,2,4,9,9,0xd,0x4b,0x3c,0x3c,0x3f,0x42,0x42,
                  0x3f,0x80,0x80,0x9e,0x9e,0xd,0xd,0x3d,0x3d,0x41,0x45,0x45,0x41,0x91,0x89,0xc,0xc,
                  0x2a,0x2a);
    FUN_0000_813b(g_91aa,3,0,1,2,4,2,4,5,6,0xf,5,0x34,0x2a,4,4,0,0,0x10,0x14,8,0xc,0xf,5,0xf,
                  5,0xf,5,0xba,0xba,0xc9,0xc4);
    g_9aec = g_91a4;
    FUN_0000_72d8(g_91aa,g_9b16,4,0,1,2,4,2,4,0xc,0xc,0x11,0x4f,0x45,0x45,0x48,0x4b,
                  0x4b,0x48,0x86,0x86,0xa4,0xa4,0x11,0x11,0x49,0x49,0x4d,0x51,0x51,0x4d,0x95,0x8d,
                  0x10,0x10,0x2e,0x2e);
    FUN_0000_813b(g_91aa,4,0,1,2,4,2,4,5,6,0x14,10,0x39,0x2f,4,4,0,0,0x10,0x14,8,0xc,0x14,10,
                  0x14,10,0x14,10,0xbe,0xbe,0xd3,0xce);
  }
  while (g_91aa = uVar2 - 1, -1 < (int)g_91aa) {
    local_6 = 0xff;
    do {
      for (local_4 = _DAT_1000_9252 + -1; -1 < local_4; local_4 = local_4 + -1) {
        iVar1 = local_4 * 0x11;
        local_28 = (int *)(iVar1 + -0x6d0c);
        if ((*(byte *)(iVar1 + -0x6cff) == g_91aa) && (*(byte *)(iVar1 + -0x6d00) == local_6)
           ) {
          if (*local_28 != -1) {
            FUN_0000_4066(*(undefined1 *)(iVar1 + -0x6cfe),*local_28,
                          *(undefined1 *)(iVar1 + -0x6d04),*(undefined2 *)(iVar1 + -0x6d08));
          }
          if (local_28[1] != -1) {
            FUN_0000_4066((char)local_28[7],local_28[1],*(undefined1 *)((int)local_28 + 9),
                          local_28[3]);
          }
        }
      }
      local_1a = 0;
      if ((local_6 != 0xff) && (local_1a = 0xffff, local_6 == 0xfb)) {
        local_1a = 1;
      }
      if (local_1a != 0xffff) {
        for (local_4 = _DAT_1000_9252 + -1; -1 < local_4; local_4 = local_4 + -1) {
          iVar1 = local_4 * 0x11;
          local_28 = (int *)(iVar1 + -0x6d0c);
          if (((*(byte *)(iVar1 + -0x6cff) == g_91aa) && (*(byte *)(iVar1 + -0x6d00) < 0xfa))
             && (*(byte *)(iVar1 + -0x6cfc) == local_1a)) {
            if ((*(char *)(iVar1 + -0x6d00) == '\x04') && (*(char *)(iVar1 + -0x6d03) == '\x01')) {
              FUN_0000_8a29(local_28);
            }
            else {
              local_8 = 0;
              do {
                local_32[local_8] = *(undefined1 *)((int)local_28 + local_8 + 8);
                local_8 = local_8 + 1;
              } while ((int)local_8 < 4);
              local_2e = 0;
              FUN_0000_4018((char)local_28[6],*local_28,local_28[1],local_28[2],local_28[3],0x20,
                            0x90,*(undefined1 *)((int)local_28 + 0xf),local_32,0,(char)local_28[7]);
            }
          }
        }
      }
      local_6 = local_6 - 1;
    } while (0xfa < (int)local_6);
    if ((((g_5b55 != -1) && (g_91aa == 0)) &&
        ((g_91a8 != 0 || (g_91b8 != '\x03')))) &&
       ((g_91a8 % 2 != 0 || (1 < g_8456)))) {
      local_8 = 0;
      do {
        iVar1 = local_8 * 2;
        if (*(int *)(iVar1 + -0x6e7e) < 1) {
          if ((g_8f22 == 0) && (iVar1 = random(100), iVar1 <= (int)local_8)) {
            iVar1 = random(2);
            *(int *)(local_8 * 2 + -0x6e62) = iVar1;
            if (g_91a8 % 2 == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = random(2);
            }
            iVar4 = local_8 * 2;
            *(int *)(iVar4 + -0x6e68) = iVar1;
            uVar2 = 1;
            if (*(int *)(iVar4 + -0x6e68) != 0) {
              uVar2 = (uint)g_7d3c;
            }
            *(uint *)(iVar4 + -0x6e7e) = uVar2;
            if (g_91a8 % 1 == 0) {
              local_4 = 10;
            }
            else {
              local_4 = 0x1e;
            }
            if (*(int *)(iVar4 + -0x6e62) == 0) {
              iVar1 = random(local_4);
              iVar1 = -iVar1;
            }
            else {
              iVar1 = random(local_4);
            }
            *(int *)(local_8 * 2 + -0x6e6e) = iVar1;
            iVar1 = random(5);
            *(int *)(local_8 * 2 + -0x6e74) = iVar1;
          }
        }
        else {
          local_32[0] = *(undefined1 *)(iVar1 + -0x6e7e);
          local_32[1] = 0;
          iVar4 = local_8 * 2;
          FUN_0000_4018(0xd,(uint)*(byte *)(*(int *)(iVar4 + -0x6e7e) * 2 +
                                            *(int *)(iVar4 + -0x6e62) + 0x7c18) +
                            *(int *)(iVar4 + -0x6e6e),
                        (uint)*(byte *)(*(int *)(iVar1 + -0x6e7e) + 0x7c61) +
                        *(int *)(iVar4 + -0x6e74),0x48,0xf8,0x20,0x90,
                        *(undefined2 *)(iVar1 + -0x6e62),local_32,0,0);
          iVar1 = local_8 * 2;
          if (*(int *)(iVar1 + -0x6e68) == 0) {
            *(int *)(iVar1 + -0x6e7e) = *(int *)(iVar1 + -0x6e7e) + 1;
          }
          else {
            *(int *)(iVar1 + -0x6e7e) = *(int *)(iVar1 + -0x6e7e) + -1;
          }
          if ((int)(uint)g_7d3c < *(int *)(iVar1 + -0x6e7e)) {
            *(undefined2 *)(iVar1 + -0x6e7e) = 0;
          }
        }
        local_8 = local_8 + 1;
      } while ((int)local_8 < 3);
    }
    if ((g_91a8 == 0) || (uVar2 = g_91aa, 2 < g_91a8)) {
      local_16 = 0;
      do {
        local_4 = local_26[local_16];
        local_26[5] = (int)*(byte *)(g_91aa * 5 + local_4 + -0x6e22);
        if ((local_26[5] != 0) &&
           (iVar1 = g_91aa * 0x28 + local_4 * 8, *(int *)(iVar1 + 0x2a6) != 0)) {
          if ((local_26[5] == 1) || (g_9188 != 0)) {
            uVar3 = 0;
            if (g_9188 != 0) {
              uVar3 = 0xff;
            }
            FUN_0000_3948(*(undefined2 *)(iVar1 + 0x2a6),*(undefined2 *)(iVar1 + 0x2a8),
                          *(undefined2 *)(iVar1 + 0x2aa),*(undefined2 *)(iVar1 + 0x2ac),uVar3);
          }
          else if ((0 < (int)g_91aa) &&
                  (*(char *)((local_4 * 4 + g_91aa) * 2 + 0x76a0) != '\0')) {
            iVar1 = random(2);
            g_91a4 =
                 (int)(iVar1 + g_8f46 + g_8f44 + g_82ee + g_91aa) % 2;
            local_32[0] = (undefined1)g_91aa;
            local_32[1] = 0;
            local_8 = (uint)*(byte *)((local_4 * 4 + g_91aa) * 2 + g_91a4 + 0x76a0);
            if ((local_8 == 0xff) && (local_8 = 0xffee, g_91a4 != 0)) {
              local_8 = 0xffea;
            }
            FUN_0000_4018(9,local_8,*(undefined1 *)(local_4 * 4 + g_91aa + 0x76e9),0x48,0xf8,
                          0x20,0x90,g_91a4,local_32,0,0);
          }
          if (g_9188 != 0) {
            FUN_0000_8d70();
            FUN_0000_8bca();
          }
        }
        local_16 = local_16 + 1;
        uVar2 = g_91aa;
      } while (local_16 < 5);
    }
  }
  FUN_0000_2a69();
  return;
}


// ===== FUN_0000_a242 @ 0000:a242

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a242(void)

{
  FUN_0000_8ed3(0xa248);
  FUN_0000_3921(0x48,0x20,0xf7,0x8f);
  return;
}


// ===== ovl_entry @ 0000:a262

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
  
  g_917a = &param_2;
  puVar3 = (undefined2 *)&g_9180;
  g_9176 = unaff_SI;
  g_9178 = unaff_DI;
  g_917c = unaff_BP;
  g_917e = in_stack_00000000;
  for (iVar2 = 0x4ce; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xa28b;
  ovl_main();
  *(int *)(g_917a + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000a29c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_917e)();
  return;
}


