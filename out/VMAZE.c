// ===== ovl_main @ 0000:5055

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near ovl_main(void)

{
  undefined2 uVar1;
  
  g_8f22 = 0;
  g_9192 = 5;
  uVar1 = (undefined2)((ulong)g_0002 >> 0x10);
  g_908a = *g_0002;
  g_908c = ((uint *)g_0002)[1];
  g_9194 = 0;
  g_9196 = 0;
  g_9198 = 0;
  g_919a = *g_0002 + 0x24;
  g_919c = ((uint *)g_0002)[1] + (uint)(0xffdb < *g_0002);
  FUN_0000_5321();
  if (g_906a != 0) {
    FUN_0000_14a0(g_9068,1);
    g_906a = 0;
  }
  if (g_830a == 6) {
    FUN_0000_5cfc(g_830c);
  }
  if (g_830a == 5) {
    FUN_0000_5431();
    FUN_0000_725c();
  }
  FUN_0000_5187();
  FUN_0000_5321();
  if ((((g_830a != 0x1e) && (g_830a != 0x1b)) && (g_830a != 0x18)) &&
     (((g_830a != 0x11 && (g_830a != 0x13)) && (g_830a != 0x14)))) {
    g_8f22 = 1;
    FUN_0000_a444();
    g_9068 = FUN_0000_12ca(0x48,0x21,0xf7,0x8f,0x9098);
    g_906a = 1;
    g_82e8 = (g_82e8 + 1) % 2;
    FUN_0000_a444();
    g_906c = 1;
    g_8f22 = 0;
  }
  return 0;
}


// ===== FUN_0000_514d @ 0000:514d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_514d(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5153;
  if ((g_830c == 0x17) && (g_8f3e == 0xf)) {
    return;
  }
  iVar1 = random(3);
  if ((iVar1 == 2) && (g_9196 != 0)) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0xe;
  }
  FUN_0000_0827(uVar2,uVar2,uVar3);
  return;
}


// ===== FUN_0000_5187 @ 0000:5187

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5187(void)

{
  FUN_0000_3f5b(1,0x518d);
  if (g_9194 != 0) {
    FUN_0000_270d(0xe);
  }
  if (g_9196 != 0) {
    FUN_0000_270d(0xf);
  }
  g_9194 = 0;
  g_9196 = 0;
  g_9198 = 0;
  return;
}


// ===== FUN_0000_51c6 @ 0000:51c6

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_51c6(int param_1,int param_2)

{
  FUN_0000_5187(0x51cc);
  if (param_1 != 0) {
    FUN_0000_2723(param_1,0xe,1);
    g_9194 = param_1;
  }
  if (param_2 != 0) {
    FUN_0000_2723(param_2,0xf,1);
    g_9196 = param_2;
  }
  g_9198 = 0;
  return;
}


// ===== FUN_0000_5210 @ 0000:5210

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_5210(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  FUN_0000_6407(0);
  if (g_919e != 0) {
    if (g_9194 != 0xd) {
      FUN_0000_51c6(0xd,0);
    }
    g_9198 = param_6;
    return;
  }
  if (param_6 == 2) {
    iVar2 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
    iVar3 = FUN_0000_3cbb(g_0e14 + 0x8b0,iVar2);
    if ((iVar3 == 0) || (iVar2 = FUN_0000_3cbb(g_0e14 + 0x9b0,iVar2), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    iVar2 = FUN_0000_4a14();
    if ((iVar2 < 0) || (0x36b < iVar2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  if (bVar1) {
    if ((g_9194 != param_3) || (param_5 != 0)) {
      FUN_0000_51c6(param_3,param_4);
    }
  }
  else if ((g_9194 != param_1) || (param_5 != 0)) {
    FUN_0000_51c6(param_1,param_2);
  }
  g_9198 = param_6;
  return;
}


// ===== FUN_0000_5321 @ 0000:5321

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5321(void)

{
  int local_4;
  
  local_4 = 0;
  do {
    *(undefined2 *)(local_4 * 2 + -0x6e60) = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  return;
}


// ===== FUN_0000_5345 @ 0000:5345

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5345(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0x534b;
  uVar1 = FUN_0000_21a8(param_1,1,0);
  iVar2 = FUN_0000_4950(uVar1);
  if (iVar2 == -1) {
    FUN_0000_01b8(0x1b,0xffff,uVar3);
  }
  FUN_0000_4059(iVar2,param_2,0);
  FUN_0000_4dec(iVar2);
  return;
}


// ===== FUN_0000_538b @ 0000:538b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_538b(void)

{
  switch(g_5b6e) {
  case 1:
    FUN_0000_51c6(0x19,0x1a);
    break;
  case 2:
  case 4:
    FUN_0000_5210(0x15,0x14,0x16,0x17,1,1,0x5391);
    break;
  case 3:
    FUN_0000_5210(0xe,0,0x1c,0,1,2,0x5391);
    break;
  case 5:
    FUN_0000_51c6(0x1d,0x18);
    break;
  case 6:
    FUN_0000_5210(0x1b,0,0x16,0x17,1,3,0x5391);
  }
  return;
}


// ===== FUN_0000_5431 @ 0000:5431

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5431(void)

{
  int local_4;
  
  g_91a6 = 0;
  switch(g_830c) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0xd:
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
    g_91a6 = 1;
  case 7:
    local_4 = 4;
  }
  if ((g_5b70 == 0) || (local_4 != g_5b6e)) {
    FUN_0000_118c();
    g_5b6e = local_4;
    switch(local_4) {
    case 1:
      FUN_0000_5345((char *)s_MAZEDATA_VGA_1000_9000,0);
      FUN_0000_5345((char *)s_WATRDATA_VGA_1000_900d,5);
      FUN_0000_2663(6,5);
      FUN_0000_2663(0xf,9);
      FUN_0000_2663(0x10,10);
      FUN_0000_2663(0x39,0xd);
      g_5b6c = 0;
      break;
    case 2:
      FUN_0000_5345((char *)s_TREEDATA_VGA_1000_901a,1);
      FUN_0000_5345((char *)s_OTWNDATA_VGA_1000_9027,4);
      FUN_0000_5345((char *)s_TILEDATA_VGA_1000_9034,6);
      FUN_0000_2663(0x3a,0xd);
      g_5b6c = 1;
      break;
    case 3:
      FUN_0000_5345((char *)s_TOWNDATA_VGA_1000_9041,2);
      FUN_0000_5345((char *)s_OTWNDATA_VGA_1000_904e,4);
      FUN_0000_5345((char *)s_WATRDATA_VGA_1000_905b,5);
      FUN_0000_5345((char *)s_TILEDATA_VGA_1000_9068,6);
      FUN_0000_2663(8,5);
      FUN_0000_2663(0x10,10);
      FUN_0000_2663(0x11,0xb);
      FUN_0000_2663(0x3b,0xc);
      g_5b6c = 2;
      break;
    case 4:
      FUN_0000_5345((char *)s_TREEDATA_VGA_1000_9075,1);
      FUN_0000_5345((char *)s_OCAVDATA_VGA_1000_9082,4);
      FUN_0000_2663(0x3a,0xd);
      g_5b6c = 1;
      break;
    case 5:
      FUN_0000_5345((char *)s_CAVEDATA_VGA_1000_908f,2);
      FUN_0000_5345((char *)s_OCAVDATA_VGA_1000_909c,4);
      FUN_0000_5345((char *)s_WATRDATA_VGA_1000_90a9,5);
      FUN_0000_2663(0x10,10);
      FUN_0000_2663(0x36,0xb);
      FUN_0000_2663(0x3b,0xc);
      FUN_0000_2663(0x53,9);
      FUN_0000_2663(0x38,0xd);
      g_5b6c = 2;
      break;
    case 6:
      FUN_0000_5345((char *)s_TREEDATA_VGA_1000_90b6,1);
      FUN_0000_5345((char *)s_OTWNDATA_VGA_1000_90c3,4);
      FUN_0000_5345((char *)s_WATRDATA_VGA_1000_90d0,5);
      FUN_0000_2663(0x3b,0xc);
      FUN_0000_2663(0x53,9);
      FUN_0000_2663(0x3a,0xd);
      g_5b6c = 1;
    }
  }
  FUN_0000_538b();
  g_5b70 = 1;
  return;
}


// ===== FUN_0000_5721 @ 0000:5721

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5721(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_a;
  int local_8;
  byte *local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x5727;
  local_6 = g_0e10;
  for (local_4 = 0; local_4 < g_590e; local_4 = local_4 + 1) {
    if (*local_6 == g_830c) {
      if (local_6[1] == 6) {
        *(undefined2 *)(g_0e12 + *(int *)(local_6 + 2) * 2 + 0x3c0) =
             *(undefined2 *)(local_6 + 4);
      }
      else {
        local_8 = *(int *)(local_6 + 2) / 0x100;
        local_a = (*(int *)(local_6 + 2) % 0x100) / 0x10;
        local_c = (*(int *)(local_6 + 2) % 0x100) % 0x10;
        iVar4 = local_8 * 0x40 + local_c * 8 + local_a;
        iVar1 = *(int *)(local_6 + 4) / 0x100;
        iVar5 = *(int *)(local_6 + 4) % 0x100;
        iVar2 = (uint)*(byte *)(g_0e14 + local_8 + 0x490) + local_a;
        iVar3 = (uint)*(byte *)(g_0e14 + local_8 + 0x4a0) + local_c;
        switch(local_6[1]) {
        case 0:
          FUN_0000_3ceb(g_0e14 + 0x90,iVar4,4,iVar1 / 0x10);
          FUN_0000_3ceb(g_0e14 + 0x290,iVar4,4,iVar1 % 0x10);
          iVar1 = FUN_0000_b80d(&local_a,&local_c,&local_8,iVar2,iVar3 + -1);
          if (iVar1 == 0) {
            FUN_0000_3ceb(g_0e14 + 0x90,local_8 * 0x40 + local_c * 8 + local_a,4,iVar5 / 0x10
                         );
          }
          iVar1 = FUN_0000_b80d(&local_a,&local_c,&local_8,iVar2 + -1,iVar3);
          if (iVar1 == 0) {
            FUN_0000_3ceb(g_0e14 + 0x290,local_8 * 0x40 + local_c * 8 + local_a,4,
                          iVar5 % 0x10);
          }
          break;
        case 1:
          FUN_0000_3ceb(g_0e14 + 0x90,iVar4,4,*(undefined2 *)(local_6 + 4));
          break;
        case 2:
          FUN_0000_3ceb(g_0e14 + 0x290,iVar4,4,*(undefined2 *)(local_6 + 4));
          break;
        case 3:
          iVar1 = FUN_0000_b80d(&local_a,&local_c,&local_8,iVar2,iVar3 + -1);
          if (iVar1 == 0) {
            FUN_0000_3ceb(g_0e14 + 0x90,local_8 * 0x40 + local_c * 8 + local_a,4,
                          *(undefined2 *)(local_6 + 4));
          }
          break;
        case 4:
          iVar1 = FUN_0000_b80d(&local_a,&local_c,&local_8,iVar2 + -1,iVar3);
          if (iVar1 == 0) {
            FUN_0000_3ceb(g_0e14 + 0x290,local_8 * 0x40 + local_c * 8 + local_a,4,
                          *(undefined2 *)(local_6 + 4));
          }
          break;
        case 5:
          FUN_0000_3ceb(g_0e14 + 0x4b0,iVar4,6,iVar1,iVar4,iVar5);
          FUN_0000_3ceb(g_0e14 + 0x7b0,iVar4,2,iVar5);
        }
      }
    }
    local_6 = local_6 + 6;
  }
  return;
}


// ===== FUN_0000_5a12 @ 0000:5a12

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5a12(void)

{
  FUN_0000_0683(2,g_0e14,g_830c,0,0x5a18);
  FUN_0000_0683(3,g_0e12,g_830c,0);
  FUN_0000_0013(g_0e1a + g_830c * 0x80,g_0e1c,0x8b7e,0xff6,0x80);
  FUN_0000_0013(g_0e16 + g_830c * 0x80,g_0e18,0x8afe,0xff6,0x80);
  FUN_0000_5721();
  g_8f46 = (uint)*(byte *)(g_0e14 + g_8f3e + 0x490) + g_8f42;
  g_8f44 = (uint)*(byte *)(g_0e14 + g_8f3e + 0x4a0) + g_8f40;
  FUN_0000_5431();
  return;
}


// ===== FUN_0000_5ab5 @ 0000:5ab5

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_5ab5(int param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = random(100);
  iVar3 = random(100);
  iVar4 = 0;
  if ((0x49 < iVar3) && (iVar4 = 2, iVar3 < 0x5c)) {
    iVar4 = 1;
  }
  lVar1 = (long)(iVar2 % 4) * 3;
  return CONCAT22((int)((ulong)lVar1 >> 0x10),
                  (uint)*(byte *)(g_0e14 + param_1 * 0xc + (int)lVar1 + iVar4));
}


// ===== FUN_0000_5b13 @ 0000:5b13

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5b13(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5b19;
  iVar1 = random(100);
  uVar2 = (uint)((int)(uint)*(byte *)(g_0e14 + param_1 + 0xac0) <= iVar1);
  FUN_0000_3d3d(g_0e14 + 0xab0,param_1 * 2 + uVar2,4,uVar2,uVar3);
  return;
}


// ===== FUN_0000_5b5b @ 0000:5b5b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5b5b(undefined2 param_1,undefined2 param_2,int param_3)

{
  FUN_0000_5187(0x5b61);
  if (param_3 != 0) {
    g_8450 = FUN_0000_29ed();
    if (g_8450 != 0) {
      FUN_0000_282e(3,0);
      g_844e = g_0112;
      g_844c = FUN_0000_29ab(0,g_0112,0);
    }
  }
  g_8452 = param_1;
  g_845a = param_2;
  g_830a = 10;
  return;
}


// ===== FUN_0000_5bad @ 0000:5bad

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5bad(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (param_2 + 8) % 8;
  iVar4 = (param_3 + 8) % 8;
  iVar1 = param_1 * 0x40 + iVar4 * 8 + iVar3;
  iVar2 = FUN_0000_3cbb(0x8b7e,iVar1,iVar1,0x5bb3);
  if (iVar2 == param_4) {
    return;
  }
  FUN_0000_3c88(0x8b7e,iVar1,param_4);
  iVar2 = FUN_0000_3d3d(g_0e14 + 0x90,iVar1,4);
  if ((iVar2 == 0) && (iVar4 < 7)) {
    FUN_0000_5bad(param_1,iVar3,iVar4 + 1,param_4);
  }
  iVar1 = FUN_0000_3d3d(g_0e14 + 0x290,iVar1,4);
  if ((iVar1 == 0) && (iVar3 < 7)) {
    FUN_0000_5bad(param_1,iVar3 + 1,iVar4,param_4);
  }
  if (0 < iVar4) {
    iVar1 = FUN_0000_3d3d(g_0e14 + 0x90,param_1 * 0x40 + iVar4 * 8 + iVar3 + -8,4);
    if (iVar1 == 0) {
      FUN_0000_5bad(param_1,iVar3,iVar4 + -1,param_4);
    }
  }
  if (0 < iVar3) {
    iVar1 = FUN_0000_3d3d(g_0e14 + 0x290,param_1 * 0x40 + iVar4 * 8 + iVar3 + -1,4);
    if (iVar1 == 0) {
      FUN_0000_5bad(param_1,iVar3 + -1,iVar4,param_4);
    }
  }
  return;
}


// ===== FUN_0000_5cfc @ 0000:5cfc

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5cfc(uint param_1)

{
  int iVar1;
  byte *pbVar2;
  uint local_6;
  uint local_4;
  
  FUN_0000_5187();
  g_919a = *g_0002 + 0x24;
  g_919c = ((uint *)g_0002)[1] + (uint)(0xffdb < *g_0002);
  FUN_0000_5321();
  g_830c = param_1;
  FUN_0000_25e9(2,param_1);
  if ((int)g_830c < 0) {
    g_830a = 7;
    return;
  }
  FUN_0000_5a12();
  FUN_0000_4f23(g_830c * 0x10 + 0x5642,g_830c * 0x10 + -0x72ec,0x10);
  g_905e = 5;
  g_8f24 = 0xffff;
  FUN_0000_434d(0x8c7e,0x80,0);
  g_8d12 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
  local_4 = 0;
  do {
    for (local_6 = (uint)*(byte *)(g_0e12 + local_4 + 0xb40); (int)local_6 < 0xf0;
        local_6 = local_6 + 1) {
      if (*(byte *)(g_0e12 + local_6 + 0x870) != local_4) break;
      if (*(char *)(g_0e12 + local_6 + 0x5a0) != '\0') {
        FUN_0000_3c88(0x8c7e,local_4 * 0x40 + (uint)*(byte *)(g_0e12 + local_6 + 0x780) * 8 +
                             (uint)*(byte *)(g_0e12 + local_6 + 0x690),1);
      }
    }
    local_4 = local_4 + 1;
    if (0xf < (int)local_4) {
      FUN_0000_434d(0x8bfe,0x80,0);
      pbVar2 = g_0e0e;
      for (local_4 = 0; (int)local_4 < g_5910; local_4 = local_4 + 1) {
        if (*pbVar2 == g_830c) {
          iVar1 = (*(int *)(pbVar2 + 2) % 0x100) % 0x10;
          FUN_0000_3c88(0x8bfe,(*(int *)(pbVar2 + 2) / 0x100) * 0x40 + iVar1 * 8 +
                               (*(int *)(pbVar2 + 2) % 0x100) / 0x10,1,pbVar2,iVar1);
        }
        pbVar2 = pbVar2 + 8;
      }
      g_830a = 5;
      return;
    }
  } while( true );
}


// ===== FUN_0000_5ea4 @ 0000:5ea4

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5ea4(void)

{
  int iVar1;
  long lVar2;
  undefined2 uVar3;
  
  uVar3 = 0x5eaa;
  lVar2 = FUN_0000_4a14();
  lVar2 = __ldiv(lVar2,0x3c);
  iVar1 = (int)lVar2 * 3;
  FUN_0000_40ea(0xff,*(undefined1 *)(iVar1 + 0xc4),*(undefined1 *)(iVar1 + 0xc5),
                *(undefined1 *)(iVar1 + 0xc6),(int)lVar2,uVar3);
  return;
}


// ===== FUN_0000_5eed @ 0000:5eed

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5eed(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (((int)((uint *)g_0002)[1] < (int)g_919c) ||
     ((((uint *)g_0002)[1] == g_919c && (*g_0002 <= g_919a)))) {
    if (param_1 != 0) {
      FUN_0000_34d0(10);
    }
  }
  else {
    FUN_0000_514d(0x5ef3);
    uVar1 = random(0x3c);
    if ((g_5b6e == 3) || (g_5b6e == 5)) {
      uVar2 = 0x3c;
    }
    else {
      uVar2 = 0;
    }
    g_919a = uVar1 + uVar2 + *g_0002;
    g_919c =
         ((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,uVar2) + ((uint *)g_0002)[1] +
         (uint)CARRY2(uVar1 + uVar2,*g_0002);
  }
  return;
}


// ===== FUN_0000_5f64 @ 0000:5f64

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5f64(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)g_0002 >> 0x10);
  iVar1 = (((uint *)g_0002)[1] - g_908c) - (uint)(*g_0002 < g_908a);
  if ((iVar1 < (int)g_9192 >> 0xf) ||
     ((iVar1 == (int)g_9192 >> 0xf && (*g_0002 - g_908a < g_9192)))) {
    return 0;
  }
  g_908c = ((uint *)g_0002)[1];
  g_908a = *g_0002;
  return 1;
}


// ===== FUN_0000_5faf @ 0000:5faf

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_5faf(void)

{
  int iVar1;
  
  iVar1 = FUN_0000_5f64(0x5fb5);
  if (iVar1 == 0) {
    return 0;
  }
  g_82e8 = (g_82e8 + 1) % 2;
  FUN_0000_b7b3();
  return 1;
}


// ===== FUN_0000_5fd5 @ 0000:5fd5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_5fd5(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0000_3c5e();
  uVar1 = *g_0002;
  uVar4 = ((int)param_1 >> 0xf) + ((uint *)g_0002)[1] + (uint)CARRY2(param_1,uVar1);
  while( true ) {
    if (((int)uVar4 < (int)((uint *)g_0002)[1]) ||
       ((((uint *)g_0002)[1] == uVar4 && (param_1 + uVar1 <= *g_0002)))) break;
    iVar2 = FUN_0000_0b36();
    if (iVar2 != 0) {
      return;
    }
    uVar3 = FUN_0000_5faf();
    FUN_0000_5eed(~uVar3);
  }
  return;
}


// ===== FUN_0000_6025 @ 0000:6025

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6025(char *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x602b;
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


// ===== FUN_0000_60db @ 0000:60db

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_60db(undefined2 param_1)

{
  undefined1 local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0x60e1;
  FUN_0000_0582(param_1,local_52);
  FUN_0000_6025(local_52);
  return;
}


// ===== FUN_0000_60f7 @ 0000:60f7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_60f7(int param_1,int param_2)

{
  int iVar1;
  
  if (*(byte *)(param_1 * 0x248 + 0x5e2f) < 3) {
    FUN_0000_0827(*(byte *)(param_1 * 0x248 + 0x5e2c) + 8,0x60fd);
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


// ===== FUN_0000_6155 @ 0000:6155

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6155(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x615b;
  FUN_0000_b7b3();
  FUN_0000_60db(param_1);
  for (iVar1 = 0; iVar1 < g_69c8; iVar1 = iVar1 + 1) {
    FUN_0000_60f7(iVar1,2,iVar1,uVar2);
  }
  FUN_0000_5fd5(g_905a << 1);
  FUN_0000_3921(0,0x92,0x13f,0x98);
  g_830a = 8;
  return;
}


// ===== FUN_0000_61ac @ 0000:61ac

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_61ac(int param_1,int param_2,int param_3,int param_4,undefined2 param_5,undefined2 param_6)

{
  if (param_1 == 0) {
    FUN_0000_3d3d(g_0e14 + 0x90,param_2 * 0x40 + param_4 * 8 + param_3,4,0x61b2);
    return;
  }
  if (param_1 == 1) {
    FUN_0000_3d3d(g_0e14 + 0x290,param_2 * 0x40 + param_4 * 8 + param_3,4,0x61b2);
    return;
  }
  if (param_1 == 2) {
    FUN_0000_7ddb(param_5,param_6,param_3,param_4,param_2);
    return;
  }
  if (param_1 == 3) {
    FUN_0000_7e53(param_5,param_6,param_3,param_4,param_2);
    return;
  }
  return;
}


// ===== FUN_0000_624d @ 0000:624d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_624d(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  do {
    iVar1 = local_4 * 4;
    *(int *)(iVar1 + -0x7d0e) = *(int *)(iVar1 + -0x7d0e) - param_1;
    if (*(int *)(iVar1 + -0x7d0e) < 1) {
      *(undefined2 *)(iVar1 + -0x7d0e) = 0;
      *(undefined2 *)(iVar1 + -0x7d0c) = 0;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 6);
  return;
}


// ===== FUN_0000_6287 @ 0000:6287

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6287(int param_1,int param_2)

{
  g_91a8 = 1;
  FUN_0000_434d(0x8cfe,8,0,0x628d);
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


// ===== FUN_0000_62e9 @ 0000:62e9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_62e9(void)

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


// ===== FUN_0000_631a @ 0000:631a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_631a(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_0000_60db(param_1,0x6320);
  FUN_0000_3c5e();
  FUN_0000_0827(param_2);
  FUN_0000_5fd5(param_3);
  FUN_0000_3921(0,0x92,0x13f,0x98);
  return;
}


// ===== FUN_0000_634f @ 0000:634f

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_634f(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x6355;
  uVar2 = 0;
  for (iVar3 = 0; iVar3 < g_69c8; iVar3 = iVar3 + 1) {
    uVar1 = FUN_0000_1acc(iVar3,uVar2,iVar3,uVar4);
    uVar2 = uVar2 | uVar1;
  }
  if (uVar2 != 0) {
    return 0;
  }
  iVar3 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,3);
  if (iVar3 == 0) {
    g_8f3e = 10;
    g_8f42 = 7;
    g_8f40 = 2;
  }
  g_82ee = random(4);
  g_8f46 = (uint)*(byte *)(g_0e14 + g_8f3e + 0x490) + g_8f42;
  g_8f44 = (uint)*(byte *)(g_0e14 + g_8f3e + 0x4a0) + g_8f40;
  FUN_0000_b80d((undefined2 *)&g_8f42,(undefined2 *)&g_8f40,
                (undefined2 *)&g_8f3e,g_8f46,g_8f44);
  g_91aa = 1;
  g_91a8 = 1;
  FUN_0000_62e9();
  return 1;
}


// ===== FUN_0000_6407 @ 0000:6407

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6407(void)

{
  g_919e = 0;
  if ((((g_830c == g_8f28) && (g_8f3e == g_8f2a)) &&
      (g_8f42 == g_8f2e)) && (g_8f40 == g_8f2c)) {
    g_919e = 1;
  }
  return;
}


// ===== FUN_0000_643e @ 0000:643e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_643e(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  if (g_919e != 0) {
    g_8f2a = g_8f3e;
    g_8f2e = g_8f42;
    g_8f2c = g_8f40;
    return;
  }
  FUN_0000_b7b3();
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    iVar2 = FUN_0000_1acc(local_4);
    if (iVar2 == 0) {
      if (*(byte *)(local_4 * 0x248 + 0x5e2f) < 3) {
        FUN_0000_60f7(local_4,1);
        FUN_0000_c529(local_4,0x80d,0);
      }
    }
    else {
      iVar2 = random(4);
      iVar3 = local_4 * 0x248;
      iVar2 = *(int *)(iVar3 + 0x5c12) /
              ((int)((long)(ulong)*(byte *)(iVar3 + 0x5d76) / (long)(iVar2 + 7)) + 1);
      iVar3 = random(*(int *)(iVar3 + 0x5c12) / 10);
      piVar1 = (int *)(local_4 * 0x248 + 0x5c10);
      *piVar1 = *piVar1 - (iVar2 + iVar3);
      if (*(int *)(local_4 * 0x248 + 0x5c10) < 1) {
        FUN_0000_60f7(local_4,1);
        FUN_0000_c529(local_4,0x80d,0);
      }
      else {
        FUN_0000_c006(local_4,10,3,iVar2 + iVar3);
        FUN_0000_1b81(local_4,1);
      }
    }
  }
  return;
}


// ===== FUN_0000_654b @ 0000:654b

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_654b(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x6551;
  iVar1 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
  uVar3 = 0;
  iVar2 = FUN_0000_3cbb(g_0e14 + 0x9b0,iVar1,0,iVar1,0x6551);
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


// ===== FUN_0000_6672 @ 0000:6672

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6672(int param_1)

{
  int iVar1;
  int lo;
  int hi;
  int local_10;
  int local_e;
  int local_c [4];
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x6678;
  FUN_0000_6407();
  FUN_0000_62e9();
  local_4 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
  g_91aa = 1;
  FUN_0000_7f9c(local_4,local_c,&local_e);
  if (((local_c[0] == 1) || (local_c[0] == 2)) && (local_e == param_1)) {
    g_91aa = 0;
  }
  FUN_0000_6287(param_1,1);
  iVar1 = FUN_0000_b80d((undefined2 *)&g_8f42,(undefined2 *)&g_8f40,
                        (undefined2 *)&g_8f3e,g_8f46,g_8f44);
  if (iVar1 != 0) {
    FUN_0000_6155(0x7e6,4);
    return 1;
  }
  if (g_919e == 0) {
    FUN_0000_6407();
  }
  iVar1 = FUN_0000_654b();
  if (iVar1 == 1) {
    FUN_0000_643e();
  }
  else {
    if (iVar1 == 2) {
      FUN_0000_6155(0x809,4);
      return 1;
    }
    if (iVar1 == 3) {
      for (local_10 = 0; local_10 < g_69c8; local_10 = local_10 + 1) {
        if (((*(char *)(local_10 * 0x248 + 0x5e2f) == '\0') &&
            (*(char *)(local_10 * 0x248 + 0x5d83) == '\0')) &&
           (iVar1 = random(100), (int)(uint)*(byte *)(local_10 * 0x248 + 0x5da5) < iVar1)) {
          hi = 0xfa;
          lo = 0;
          iVar1 = random(5);
          iVar1 = clamp(iVar1 + (uint)*(byte *)(local_10 * 0x248 + 0x5d5c) + 5,lo,hi);
          *(undefined1 *)(local_10 * 0x248 + 0x5d5c) = (char)iVar1;
          FUN_0000_1b81(local_10,1);
        }
      }
    }
    else if (iVar1 == 4) {
      FUN_0000_6155(0x7e6,4);
      return 1;
    }
  }
  local_4 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
  FUN_0000_3c88(0x8afe,local_4,1);
  g_8d12 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
  return 0;
}


// ===== FUN_0000_6835 @ 0000:6835

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_6835(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = 0x683b;
  g_91ac = 0x7e4;
  iVar4 = (g_82ee + param_1 + 4) % 4;
  iVar1 = FUN_0000_61ac(iVar4,g_8f3e,g_8f42,g_8f40,g_8f46,g_8f44)
  ;
  iVar2 = *(int *)(iVar4 * 2 + -0x7302);
  if (iVar2 == 0) {
    if ((iVar1 < 2) || (iVar1 == 5)) {
      iVar2 = FUN_0000_6672(iVar4);
      if (iVar2 != 0) {
        return;
      }
    }
    else if ((iVar1 == 3) && (iVar4 == g_82ee)) {
      FUN_0000_27f1(0xf);
      FUN_0000_0827(1);
      g_831a = 1;
      FUN_0000_b7b3();
      FUN_0000_0827(0x10);
      FUN_0000_270d(0x10);
      g_598e = 0xffff;
      FUN_0000_07a5(2);
      g_831a = 2;
      FUN_0000_b7b3();
      FUN_0000_07a5(2);
      g_831a = 0;
      iVar2 = FUN_0000_6672(iVar4);
      if (iVar2 != 0) {
        return;
      }
    }
    if (g_91a8 == 0) {
      uVar3 = 0;
      if (g_91ac == 0x7e4) {
        uVar3 = 2;
      }
      FUN_0000_631a(g_91ac,uVar3,2,iVar4,iVar1,uVar5);
    }
  }
  else if ((iVar2 == 1) || (iVar2 == 2)) {
    if (((iVar1 == 6) || (iVar1 == 3)) && (iVar4 == g_82ee)) {
      FUN_0000_631a(0x7e5,2,g_905a / 2,iVar4,iVar1,uVar5);
    }
    else {
      FUN_0000_631a(g_91ac,2,2,iVar4,iVar1,uVar5);
    }
  }
  else if (iVar2 == 3) {
    if (iVar1 == 2) {
      iVar2 = FUN_0000_6672(iVar4);
      if (iVar2 != 0) {
        return;
      }
    }
    else {
      FUN_0000_631a(g_91ac,2,2,iVar4,iVar1,uVar5);
    }
  }
  return;
}


// ===== FUN_0000_69a3 @ 0000:69a3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_69a3(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int local_a;
  int local_6;
  
  if (*(byte *)(param_1 * 0x248 + 0x5e2f) < 3) {
    if (*(char *)(param_1 * 0x248 + 0x5d60) == '\0') {
      iVar4 = random(param_2);
      iVar5 = param_1 * 0x248;
      *(int *)(iVar5 + 0x5c0c) =
           *(int *)(iVar5 + 0x5c0c) +
           (((iVar4 + (uint)*(byte *)(iVar5 + 0x5e30) * param_4) -
            (uint)*(byte *)(iVar5 + 0x5e31) * param_4) - (uint)*(byte *)(iVar5 + 0x5e32) * param_4);
      if (*(int *)(iVar5 + 0x5c0e) < *(int *)(iVar5 + 0x5c0c)) {
        *(undefined2 *)(iVar5 + 0x5c0c) = *(undefined2 *)(iVar5 + 0x5c0e);
      }
      if (*(int *)(iVar5 + 0x5c0c) < 1) {
        FUN_0000_60f7(param_1,0);
      }
      else {
        if (*(int *)(param_1 * 0x248 + 0x5c10) < 1) {
          *(undefined2 *)(param_1 * 0x248 + 0x5c10) = 0;
          iVar4 = random(6);
          *(char *)(param_1 * 0x248 + 0x5d5c) = (char)iVar4 + '\x06';
        }
        if (0 < param_3) {
          uVar8 = __ldiv((long)*(int *)(param_1 * 0x248 + 0x5c12) * (long)param_3,100);
          iVar4 = random((int)((long)((ulong)(uint)((int)uVar8 >> 0xf) << 0x10 | uVar8 & 0xffff) / 2
                              ));
          iVar5 = param_1 * 0x248;
          *(int *)(iVar5 + 0x5c10) = iVar4 + *(int *)(iVar5 + 0x5c10) + (int)uVar8 / 2 + 1;
          if (*(int *)(iVar5 + 0x5c12) < *(int *)(iVar5 + 0x5c10)) {
            *(undefined2 *)(iVar5 + 0x5c10) = *(undefined2 *)(iVar5 + 0x5c12);
          }
        }
        iVar4 = param_1 * 0x248;
        iVar5 = 0;
        do {
          bVar3 = *(byte *)(iVar4 + iVar5 + 0x5d5a);
          uVar6 = (uint)bVar3;
          if ((bVar3 != 0) && (bVar3 != 0xff)) {
            if (*(char *)(iVar4 + 0x5e2b) == '\x02') {
              uVar6 = uVar6 + param_4 * -2;
            }
            iVar7 = uVar6 - param_4;
            if (iVar7 < 0) {
              iVar7 = 0;
            }
            *(undefined1 *)(iVar4 + iVar5 + 0x5d5a) = (char)iVar7;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 10);
        if (*(char *)(iVar4 + 0x5e2b) == '\x04') {
          iVar5 = *(int *)(iVar4 + 0x5c10) + param_4 * 2;
          if (*(int *)(iVar4 + 0x5c12) < iVar5) {
            iVar5 = *(int *)(iVar4 + 0x5c12);
          }
          *(int *)(iVar4 + 0x5c10) = iVar5;
        }
        if ((*(char *)(iVar4 + 0x5d5f) == '\0') || (*(char *)(iVar4 + 0x5e32) == '\0')) {
          *(undefined1 *)(iVar4 + 0x5d5f) = 0;
          *(undefined1 *)(iVar4 + 0x5e32) = 0;
        }
        if (0 < param_5) {
          local_6 = 0;
          do {
            iVar4 = random(*(byte *)(param_1 * 0x248 + local_6 + 0x5d54) + 1);
            iVar5 = param_1 * 0x248 + local_6 * 4;
            *(int *)(iVar5 + 0x5c1c) = *(int *)(iVar5 + 0x5c1c) + iVar4;
            if (*(int *)(iVar5 + 0x5c1e) < *(int *)(iVar5 + 0x5c1c)) {
              *(undefined2 *)(iVar5 + 0x5c1c) = *(undefined2 *)(iVar5 + 0x5c1e);
            }
            local_6 = local_6 + 1;
          } while (local_6 < 6);
        }
      }
    }
    else {
      iVar4 = random(100);
      if (iVar4 == 0) {
        iVar4 = random(6);
        switch(iVar4) {
        case 0:
          local_a = 3;
          break;
        case 1:
          local_a = 4;
          break;
        case 2:
          local_a = 5;
          break;
        case 3:
          local_a = 7;
          break;
        case 4:
          local_a = 8;
          break;
        case 5:
          local_a = 9;
        }
        *(undefined1 *)(param_1 * 0x248 + local_a + 0x5d5a) = 0xff;
        if (local_a == 5) {
          iVar4 = random(2);
          *(char *)(param_1 * 0x248 + 0x5e32) =
               (char)iVar4 + *(char *)(param_1 * 0x248 + 0x5e32) + '\x01';
        }
        iVar5 = random(7);
        iVar4 = random(10);
        if ((iVar4 == 0) && (iVar5 = param_1 * 0x248 + iVar5, 1 < *(byte *)(iVar5 + 0x5d64))) {
          pcVar1 = (char *)(iVar5 + 0x5d64);
          *pcVar1 = *pcVar1 + -1;
        }
        iVar4 = random(10);
        if ((iVar4 == 0) && (2 < *(int *)(param_1 * 0x248 + 0x5c0e))) {
          iVar4 = random(3);
          piVar2 = (int *)(param_1 * 0x248 + 0x5c0e);
          *piVar2 = *piVar2 - iVar4;
        }
      }
      iVar4 = param_1 * 0x248;
      *(int *)(iVar4 + 0x5c0c) =
           *(int *)(iVar4 + 0x5c0c) +
           (((uint)*(byte *)(iVar4 + 0x5e30) * param_4 - (uint)*(byte *)(iVar4 + 0x5e31) * param_4)
           - (uint)*(byte *)(iVar4 + 0x5e32) * param_4);
      if (*(int *)(iVar4 + 0x5c0e) < *(int *)(iVar4 + 0x5c0c)) {
        *(undefined2 *)(iVar4 + 0x5c0c) = *(undefined2 *)(iVar4 + 0x5c0e);
      }
      if (*(int *)(iVar4 + 0x5c0c) < 1) {
        FUN_0000_60f7(param_1,0);
      }
    }
    FUN_0000_1b81(param_1,1);
  }
  return;
}


// ===== FUN_0000_6cdb @ 0000:6cdb

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_6cdb(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  int local_16;
  int local_e;
  int local_a;
  int local_4;
  
  FUN_0000_5187();
  g_8450 = FUN_0000_29ed();
  if (g_8450 != 0) {
    FUN_0000_282e(1,0);
    g_844e = g_010e;
    g_844c = FUN_0000_29ab(0,g_010e,0);
  }
  FUN_0000_60db(0x7f4);
  g_91ae = 0;
  bVar7 = CARRY2(g_8f14,g_8f1c - g_8f18);
  g_8f14 = g_8f14 + (g_8f1c - g_8f18);
  g_8f16 =
       g_8f16 + ((g_8f1e - g_8f1a) - (uint)(g_8f1c < g_8f18)) +
       (uint)bVar7;
  lVar9 = __ldiv(CONCAT22(g_8f16,g_8f14),0x3c);
  for (local_e = (int)lVar9; 3 < local_e; local_e = local_e + -4) {
    bVar7 = 0xef < g_8f14;
    g_8f14 = g_8f14 - 0xf0;
    g_8f16 = g_8f16 + -1 + (uint)bVar7;
  }
  g_8f1a = g_8f1e;
  g_8f18 = g_8f1c;
  if (g_8450 == 0) {
    iVar3 = 0x30;
  }
  else {
    iVar3 = 0;
  }
  local_a = 0;
  local_16 = 0;
  bVar7 = false;
  if (g_830c == 0) {
    iVar4 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
    local_16 = FUN_0000_3cbb(g_0e14 + 0x930,iVar4,iVar4);
  }
  do {
    do {
      do {
        if ((((iVar3 <= local_a) && (iVar4 = FUN_0000_3fca(), iVar4 == 0)) || (g_91ae != 0))
           || (g_830a != 5)) {
          FUN_0000_3921(0,0x92,0x13f,0x98);
          iVar3 = random(2);
          for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
            if (iVar3 != 0) {
              puVar1 = (uint *)(local_4 * 0x248 + 0x5bfc);
              uVar6 = *puVar1;
              *puVar1 = *puVar1 + 1;
              piVar2 = (int *)(local_4 * 0x248 + 0x5bfe);
              *piVar2 = *piVar2 + (uint)(0xfffe < uVar6);
            }
            iVar4 = local_4 * 0x248;
            if (*(int *)(iVar4 + 0x5c12) / 2 < *(int *)(iVar4 + 0x5c10)) {
              *(undefined1 *)(iVar4 + 0x5d5c) = 0;
            }
            FUN_0000_1b81(local_4,1);
          }
          FUN_0000_5faf();
          if (g_8450 != 0) {
            FUN_0000_2962(g_844e,g_844c);
            FUN_0000_294e(0);
          }
          FUN_0000_538b();
          return 0;
        }
        do {
          iVar4 = FUN_0000_5faf();
        } while (iVar4 == 0);
        for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
          *(undefined1 *)(local_4 * 0x248 + 0x5d5c) = 10;
          FUN_0000_1b81(local_4,1);
        }
        if ((local_16 != 0) && (!bVar7)) {
          bVar7 = true;
          iVar4 = FUN_0000_634f();
          if (iVar4 != 0) {
            g_8d12 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
          }
        }
        iVar4 = FUN_0000_0b36();
        if (iVar4 != 0) {
          g_91ae = 1;
        }
        iVar4 = FUN_0000_5faf();
        if (iVar4 == 0) {
          FUN_0000_34d0(10);
        }
        if (local_16 != 0) {
          g_91ae = 0;
        }
      } while (g_91ae != 0);
      local_a = local_a + 1;
      bVar8 = 0xfff5 < g_8f1c;
      g_8f1c = g_8f1c + 10;
      g_8f1e = g_8f1e + (uint)bVar8;
      FUN_0000_5ea4();
      FUN_0000_624d(10);
      if (local_a == 0x18) {
        iVar4 = random(100);
        iVar5 = random(100);
        ((undefined1 *)&g_5990)[iVar4] = (char)iVar5;
      }
      for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
        iVar4 = local_4 * 0x248;
        if (local_a % 6 == 0) {
          uVar11 = 1;
          uVar10 = *(undefined1 *)(iVar4 + 0x5e35);
          uVar6 = (uint)*(byte *)(iVar4 + 0x5e34);
          if ('\x02' < (char)*(byte *)(iVar4 + 0x5e34)) {
            uVar6 = 1;
          }
          if ((*(char *)(iVar4 + 0x5e2b) == '\t') && ((char)uVar6 == '\x01')) {
            uVar6 = uVar6 + 1;
            *(undefined1 *)(iVar4 + 0x5e34) = (char)uVar6;
          }
          iVar5 = (uVar6 * *(int *)(iVar4 + 0x5c18) >> 1) + 2;
          uVar6 = *(byte *)(iVar4 + 0x5d67) - 0xe;
          if (uVar6 != 0 && 0xd < *(byte *)(iVar4 + 0x5d67)) {
            iVar5 = iVar5 + (uVar6 >> 1);
          }
        }
        else {
          uVar11 = 0;
          iVar5 = 0;
          uVar10 = 0;
        }
        FUN_0000_69a3(local_4,iVar5,uVar10,1,uVar11);
        iVar4 = random(5);
        iVar5 = local_4 * 0x248;
        *(undefined1 *)(iVar5 + 0x5d5c) = (char)iVar4;
        if ((local_a % 6 == 0) && (*(char *)(iVar5 + 0x5e32) != '\0')) {
          *(char *)(iVar5 + 0x5e32) = *(char *)(iVar5 + 0x5e32) + -1;
        }
      }
      iVar4 = random(g_69c8);
      *(undefined1 *)(iVar4 * 0x248 + 0x5d5c) = 0;
    } while (local_a % 6 != 0);
    FUN_0000_fbe2();
    iVar4 = 0x3cf;
    if (g_5988 == '\x01') {
      iVar4 = 0x3de;
    }
  } while (((g_91b0 != 0) || (local_16 != 0)) || (iVar5 = random(1000), iVar5 < iVar4));
  if (g_8450 != 0) {
    FUN_0000_3fd7();
    FUN_0000_294e(0);
  }
  return 1;
}


// ===== FUN_0000_707a @ 0000:707a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_707a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_e [10];
  undefined2 local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7080;
  iVar1 = param_1 * 8;
  uVar2 = FUN_0000_396f(*(undefined2 *)(iVar1 + 0x120),*(undefined2 *)(iVar1 + 0x122),
                        *(undefined2 *)(iVar1 + 0x124),*(undefined2 *)(iVar1 + 0x126));
  local_4 = 0;
  local_e[0] = (char)param_1 + '\x01';
  local_e[1] = 0;
  FUN_0000_4018(0,*(undefined2 *)(param_1 * 8 + 0x120),*(undefined2 *)(param_1 * 8 + 0x122),0,0x13f,
                0,199,0,local_e,0,0,uVar2);
  param_1 = param_1 * 8;
  FUN_0000_3921(*(undefined2 *)(param_1 + 0x120),*(undefined2 *)(param_1 + 0x122),
                *(undefined2 *)(param_1 + 0x124),*(undefined2 *)(param_1 + 0x126));
  FUN_0000_3996(uVar2,1);
  return;
}


// ===== FUN_0000_7123 @ 0000:7123

/* WARNING: Function: __enter replaced with injection: enter_helper */

byte * __cdecl16near FUN_0000_7123(void)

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


// ===== FUN_0000_717a @ 0000:717a

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_717a(void)

{
  int iVar1;
  
  iVar1 = FUN_0000_7123();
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


// ===== FUN_0000_722a @ 0000:722a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_722a(undefined2 param_1)

{
  FUN_0000_3921(0,0x92,0x13f,0x98,0x7230);
  FUN_0000_34d0(100);
  FUN_0000_60db(param_1);
  g_91b2 = 1;
  return;
}


// ===== FUN_0000_725c @ 0000:725c

/* WARNING: Function: __enter replaced with injection: enter_helper */

uint * __cdecl16near FUN_0000_725c(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  long lVar7;
  int local_22;
  int local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  int local_18;
  uint local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint *local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7262;
  if (-1 < (int)g_8d12) {
    uVar1 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
    if ((int)g_8d12 < (int)uVar1) {
      g_8d12 = uVar1;
    }
  }
  if (g_905e != 0x17) {
    FUN_0000_5bad(g_8f3e,g_8f42,g_8f40,0);
  }
  for (local_6 = (uint *)0x0; (int)local_6 < g_69c8; local_6 = (uint *)((int)local_6 + 1)) {
    FUN_0000_1b81(local_6,1);
  }
  g_91aa = 1;
  g_91a8 = 1;
  g_82e8 = 0;
  g_82ec = 0;
  g_831a = 0;
  FUN_0000_5ea4();
  g_905e = 5;
  g_830a = (uint *)((int)(undefined4 *)&g_0002 + 3);
  g_91b2 = 1;
  g_91b4 = 1;
  g_91b0 = 0;
  while( true ) {
    if (g_91aa == 1) {
      FUN_0000_b7b3();
    }
    local_c = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
    iVar2 = FUN_0000_3cbb(0x8bfe,local_c);
    if (iVar2 == 0) {
      if (g_91b4 != 0) {
        g_91b4 = 0;
        FUN_0000_3996(g_8d06,g_8d08,0);
        FUN_0000_3921(0x131,0xb9,0x13c,0xc4);
      }
    }
    else {
      g_91b4 = FUN_0000_717a();
    }
    bVar6 = 0xfffe < g_8f1c;
    g_8f1c = g_8f1c + 1;
    g_8f1e = g_8f1e + (uint)bVar6;
    FUN_0000_5ea4();
    if (g_9198 == 1) {
      FUN_0000_5210(0x15,0x14,0x16,0x17,0,1);
    }
    else if (g_9198 == 2) {
      FUN_0000_5210(0xe,0,0x1c,0,0,2);
    }
    else if (g_9198 == 3) {
      FUN_0000_5210(0x1b,0,0x16,0x17,0,3);
    }
    lVar7 = FUN_0000_4a14();
    if (lVar7 == 0) {
      FUN_0000_fbe2();
    }
    lVar7 = FUN_0000_4a14();
    if (lVar7 == 0) {
      local_6 = (uint *)random(100);
      iVar2 = random(100);
      ((undefined1 *)&g_5990)[(int)local_6] = (char)iVar2;
    }
    lVar7 = FUN_0000_4a14();
    if (lVar7 == 5) {
      for (local_6 = (uint *)0x0; (int)local_6 < g_69c8; local_6 = (uint *)((int)local_6 + 1)
          ) {
        if (*(byte *)((int)local_6 * 0x248 + 0x5e2f) < 3) {
          lVar7 = FUN_0000_4a14();
          lVar7 = __ldiv(lVar7,10);
          local_14 = (uint)(lVar7 == (int)local_6);
          if (local_14 != 0) {
            iVar2 = (int)local_6 * 0x248;
            *(int *)(iVar2 + 0x5c10) = *(int *)(iVar2 + 0x5c10) - (*(byte *)(iVar2 + 0x5e33) + 1);
            if (*(int *)(iVar2 + 0x5c10) < 0) {
              *(undefined2 *)(iVar2 + 0x5c10) = 0;
            }
          }
          FUN_0000_69a3(local_6,0,0,1,local_14);
        }
      }
    }
    do {
      local_18 = 0;
      local_1a = 0;
      for (local_6 = (uint *)0x0; (int)local_6 < g_69c8; local_6 = (uint *)((int)local_6 + 1)
          ) {
        iVar2 = (int)local_6 * 0x248;
        if ((*(char *)(iVar2 + 0x5e2f) == '\0') &&
           ((local_18 = local_18 + 1, *(char *)(iVar2 + 0x5d5c) != '\0' ||
            (*(char *)(iVar2 + 0x5d5d) != '\0')))) {
          local_1a = local_1a + 1;
        }
      }
      if (local_18 == 0) {
        g_830a = (uint *)0x8;
        return local_6;
      }
      if ((local_1a == local_18) && (iVar2 = FUN_0000_6cdb(), iVar2 == 1)) {
        uVar3 = FUN_0000_5b13(g_8f3e);
        iVar2 = FUN_0000_5ab5(uVar3);
        *g_100a = iVar2;
        puVar4 = (uint *)FUN_0000_5b5b(0,0,1);
        return puVar4;
      }
    } while (local_1a == local_18);
    local_c = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
    iVar2 = FUN_0000_3cbb(0x8b7e,local_c);
    if (iVar2 != 0) {
      uVar3 = FUN_0000_5b13(g_8f3e);
      iVar2 = FUN_0000_5ab5(uVar3);
      *g_100a = iVar2;
      puVar4 = (uint *)FUN_0000_5b5b(1,0,1);
      return puVar4;
    }
    iVar2 = FUN_0000_3cbb(0x8c7e,local_c);
    if (((iVar2 != 0) && (g_91a8 == 1)) &&
       (puVar4 = (uint *)FUN_0000_d8ae(),
       g_830a != (uint *)((int)(undefined4 *)&g_0002 + 3))) break;
    local_a = FUN_0000_4a14();
    if (((local_a < 0x16) && (iVar2 = local_a * 0x26, '\0' < *(char *)(iVar2 + -0x7b00))) &&
       ((*(char *)(iVar2 + -0x7b16) != '\x01' &&
        ((*(char *)((uint)*(byte *)(iVar2 + -0x7b14) * 4 + -0x7687) == g_830c &&
         (*(byte *)(local_a * 0x26 + -0x7b13) == g_8f3e)))))) {
      *g_100a = local_a;
      puVar4 = (uint *)FUN_0000_5b5b(1,0,local_a != 0x13);
      g_830a = (uint *)0x12;
      return puVar4;
    }
    iVar2 = random(1000);
    if (0x3e2 < iVar2) {
      uVar3 = FUN_0000_5b13(g_8f3e);
      iVar2 = FUN_0000_5ab5(uVar3);
      *g_100a = iVar2;
      puVar4 = (uint *)FUN_0000_5b5b(0,0,1);
      return puVar4;
    }
    g_91aa = 0;
    g_91a8 = 0;
    bVar6 = false;
    FUN_0000_6407();
    local_c = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
    FUN_0000_3c88(0x8afe,local_c,1);
    local_12 = FUN_0000_654b();
    if (local_12 == 1) {
      bVar6 = g_919e == 0;
      if (bVar6) {
        FUN_0000_722a(0x80c);
      }
      else {
        FUN_0000_722a(0x80e);
      }
    }
    else if (local_12 == 3) {
      FUN_0000_722a(0x80b);
    }
    else if (g_91b2 == 1) {
      FUN_0000_3921(0,0x92,0x13f,0x98);
      g_91b2 = 0;
    }
    local_6 = (uint *)0x0;
    do {
      iVar2 = (int)local_6 * 8;
      FUN_0000_0aed(local_6,*(undefined2 *)(iVar2 + 0x120),*(undefined2 *)(iVar2 + 0x122),
                    *(undefined2 *)(iVar2 + 0x124),*(undefined2 *)(iVar2 + 0x126),
                    (int)*(char *)((int)local_6 + 0x150),0);
      local_6 = (uint *)((int)local_6 + 1);
    } while ((int)local_6 < 6);
    FUN_0000_0aed(6,0x5c,0xa3,0x6c,0xac,0x52,0);
    FUN_0000_0aed(7,0x58,0xaf,0x6b,0xba,0x53,0);
    FUN_0000_0aed(8,0x41,0xb9,0x57,0xc3,0x4d,0);
    FUN_0000_0aed(9,0xd1,0xa3,0xe4,0xab,0x44,0);
    FUN_0000_0aed(10,0xd5,0xaf,0xe4,0xb9,0x4f,0);
    FUN_0000_0aed(0xb,0xe5,0xb8,0xfe,0xc3,0x55,0);
    local_6 = (uint *)0x0;
    do {
      iVar2 = ((int)local_6 % 2) * 0xfc;
      local_e = iVar2 + 5;
      iVar5 = ((int)local_6 / 2) * 0x2d;
      local_10 = iVar5 + 0x12;
      FUN_0000_0aed((int)local_6 + 0xc,iVar2 + 9,iVar5 + 0x32,iVar2 + 0x2d,iVar5 + 0x37,
                    (int)*(char *)((int)local_6 + 0x156),0);
      FUN_0000_0aed((int)local_6 + 0x12,local_e,local_10,local_e + 0x3b,local_10 + 0x2b,
                    (int)(char)((char)local_6 + '1'),0);
      local_6 = (uint *)((int)local_6 + 1);
    } while ((int)local_6 < 6);
    FUN_0000_0aed(0x18,0x131,0xb9,0x13c,0xc4,0x47,0);
    FUN_0000_0aed(0x19,0xffff,0,0,0,0,0);
    local_1e = 0;
    FUN_0000_7f9c(local_c,&local_20,&local_22);
    if (0 < local_20) {
      if (local_20 == 0xe) {
        FUN_0000_0aed(0x19,0x8a,0x76,0xb6,0x8d,0x43,0);
        local_1e = 3;
      }
      else if (((local_20 == 8) || (local_20 == 9)) && (g_82ee % 2 == local_22 % 2)) {
        if (local_20 == 8) {
          FUN_0000_0aed(0x19,0x8a,0x6b,0xb6,0x8d,0x43,0);
          local_1e = 1;
        }
        else {
          FUN_0000_0aed(0x19,0x8a,0x22,0xb6,0x5e,0x43,0);
          local_1e = 2;
        }
      }
      else if (g_82ee == local_22) {
        switch(local_20) {
        case 4:
          FUN_0000_0aed(0x19,0x82,0x36,0xbc,0x5f,0x46,0);
          break;
        case 5:
        case 6:
          if (g_5b6e == 1) {
            FUN_0000_0aed(0x19,0x9c,0x41,0xa2,0x47,0,0);
          }
          else {
            FUN_0000_0aed(0x19,0x9c,0x3b,0xa2,0x41,0,0);
          }
          break;
        case 10:
        case 0xb:
          FUN_0000_0aed(0x19,0x9a,0x3b,0xa4,0x4d,0,0);
        }
      }
    }
    FUN_0000_0aed(0x1a,0xffff,0,0,0,0,0);
    local_1c = (uint)(g_91b4 != 0);
    puVar4 = (uint *)g_0002;
    g_919a = *g_0002 + 0x24;
    g_919c = puVar4[1] + (uint)(0xffdb < *g_0002);
    do {
      local_4 = FUN_0000_0954(0x59fe);
      local_4 = local_4 + -1;
      iVar2 = FUN_0000_5f64();
      if ((iVar2 != 0) && (g_82e8 = (g_82e8 + 1) % 2, g_5b3e == 0)) {
        FUN_0000_b7b3();
      }
      if (g_5b3e == 0) {
        puVar4 = (uint *)g_0002;
        if (((int)g_919c <= (int)puVar4[1]) &&
           ((puVar4[1] != g_919c || (g_919a < *g_0002)))) {
          FUN_0000_5eed(0);
        }
      }
    } while (g_5b3e == 0);
    if ((local_4 < 0xc) || (0x11 < local_4)) {
      if ((local_4 < 0x12) || (0x17 < local_4)) {
        if ((-1 < local_4) && (local_4 < 6)) {
          FUN_0000_707a(local_4);
          FUN_0000_34d0(0x32);
        }
        switch(local_4) {
        case 0:
          FUN_0000_6835(0);
          puVar4 = (uint *)FUN_0000_624d(1);
          g_91b0 = 0;
          break;
        case 1:
        case 2:
          FUN_0000_5321();
          iVar2 = 1;
          if (local_4 == 1) {
            iVar2 = 3;
          }
          g_82ee = (iVar2 + g_82ee) % 4;
          g_91aa = 1;
          if (g_82ee == g_8f24) {
            g_91a8 = 1;
            g_8d12 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
          }
          puVar4 = (uint *)FUN_0000_624d(1);
          break;
        case 3:
        case 4:
        case 5:
          uVar3 = 3;
          if ((local_4 != (int)(undefined4 *)&g_0002 + 1) &&
             (uVar3 = 2, local_4 == (int)(undefined4 *)&g_0002 + 2)) {
            uVar3 = 1;
          }
          FUN_0000_6835(uVar3);
          puVar4 = (uint *)FUN_0000_624d(1);
          break;
        case 6:
          if (bVar6) {
            puVar4 = (uint *)FUN_0000_0827(0);
          }
          else {
            puVar4 = (uint *)FUN_0000_6cdb();
            if (puVar4 == (uint *)0x1) {
              uVar3 = FUN_0000_5b13(g_8f3e);
              iVar2 = FUN_0000_5ab5(uVar3);
              *g_100a = iVar2;
              puVar4 = (uint *)FUN_0000_5b5b(0,0,1);
            }
          }
          break;
        case 7:
          FUN_0000_dc8e(1);
          puVar4 = (uint *)FUN_0000_624d(1);
          break;
        case 8:
        case 0xb:
          puVar4 = (uint *)FUN_0000_1ef8();
          g_8af0 = puVar4;
          if (puVar4 != (uint *)0xffff) {
            iVar2 = FUN_0000_1acc(puVar4);
            puVar4 = (uint *)0x0;
            if (iVar2 != 0) {
              FUN_0000_624d(1);
              puVar4 = (uint *)0x14;
              if (local_4 == 8) {
                puVar4 = (uint *)0x13;
              }
              g_905e = 5;
              g_830a = puVar4;
            }
          }
          break;
        case 9:
          g_830a = (uint *)0x18;
          break;
        case 10:
          puVar4 = (uint *)FUN_0000_deb1();
          break;
        case 0x18:
          if (local_1c != 0) {
            puVar4 = (uint *)FUN_0000_1ef8();
            g_8af0 = puVar4;
            if ((puVar4 != (uint *)0xffff) &&
               (puVar4 = (uint *)FUN_0000_1acc(puVar4), puVar4 != (uint *)0x0)) {
              g_830a = (uint *)0x1e;
            }
          }
          break;
        case 0x19:
          if (local_1e < 1) {
            puVar4 = (uint *)FUN_0000_dc8e(0);
          }
          else {
            puVar4 = (uint *)FUN_0000_df61(local_1e + -1);
            if (g_830a != (uint *)((int)(undefined4 *)&g_0002 + 3)) {
              return puVar4;
            }
          }
        }
        if ((-1 < local_4) && (local_4 < 6)) {
          iVar2 = local_4 * 8;
          puVar4 = (uint *)FUN_0000_3921(*(undefined2 *)(iVar2 + 0x120),
                                         *(undefined2 *)(iVar2 + 0x122),
                                         *(undefined2 *)(iVar2 + 0x124),
                                         *(undefined2 *)(iVar2 + 0x126));
        }
      }
      else {
        puVar4 = (uint *)(local_4 + -0x12);
        g_8af0 = puVar4;
        if ((int)puVar4 < g_69c8) {
          puVar4 = (uint *)FUN_0000_624d(1);
          g_830a = (uint *)0x11;
          g_905e = 5;
        }
      }
    }
    else {
      puVar4 = (uint *)(local_4 + -0xc);
      g_8af0 = puVar4;
      if ((int)puVar4 < g_69c8) {
        g_830a = (uint *)0x1f;
      }
    }
    if (g_830a != (uint *)((int)(undefined4 *)&g_0002 + 3)) {
      return puVar4;
    }
  }
  return puVar4;
}


// ===== FUN_0000_7ddb @ 0000:7ddb

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_7ddb(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_0000_b80d(&param_3,&param_4,&param_5,param_1,param_2 + -1,0x7de1);
  if (iVar1 == 0) {
    uVar2 = FUN_0000_3d3d(g_0e14 + 0x90,param_5 * 0x40 + param_4 * 8 + param_3,4);
    return uVar2;
  }
  if (g_5b6e % 2 == 0) {
    if ((g_5b6e == 6) || (g_91a6 != 0)) {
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


// ===== FUN_0000_7e53 @ 0000:7e53

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_7e53(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_0000_b80d(&param_3,&param_4,&param_5,param_1 + -1,param_2,0x7e59);
  if (iVar1 == 0) {
    uVar2 = FUN_0000_3d3d(g_0e14 + 0x290,param_5 * 0x40 + param_4 * 8 + param_3,4);
    return uVar2;
  }
  if (g_5b6e % 2 == 0) {
    if ((g_5b6e == 6) || (g_91a6 != 0)) {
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


// ===== FUN_0000_7ecb @ 0000:7ecb

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_7ecb(undefined2 param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if (g_91d0 != 0) {
    uVar1 = param_1;
  }
  return uVar1;
}


// ===== FUN_0000_7edf @ 0000:7edf

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_7edf(undefined2 param_1,undefined2 param_2)

{
  if (g_91d0 != 0) {
    param_1 = param_2;
  }
  return param_1;
}


// ===== FUN_0000_7ef3 @ 0000:7ef3

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_7ef3(undefined2 param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0xffff;
  if (g_91d2 != 0) {
    uVar1 = param_1;
  }
  return uVar1;
}


// ===== FUN_0000_7f07 @ 0000:7f07

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_7f07(undefined2 param_1,undefined2 param_2)

{
  if (g_91d2 != 0) {
    param_1 = param_2;
  }
  return param_1;
}


// ===== FUN_0000_7f1b @ 0000:7f1b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_7f1b(int *param_1,int *param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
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
  FUN_0000_b80d(param_3,param_4,param_5,*param_1,*param_2,0x7f21);
  return;
}


// ===== FUN_0000_7f9c @ 0000:7f9c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_7f9c(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  uVar1 = FUN_0000_3d3d(g_0e14 + 0x4b0,param_1,6,0x7fa2);
  *param_2 = uVar1;
  uVar1 = FUN_0000_3d3d(g_0e14 + 0x7b0,param_1,2);
  *param_3 = uVar1;
  return;
}


// ===== FUN_0000_7fd5 @ 0000:7fd5

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_7fd5(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x7fdb;
  if ((param_6 != 0) &&
     (iVar1 = FUN_0000_7f1b(&param_1,&param_2,&param_3,&param_4,&param_5,param_6,0), iVar1 != 0)) {
    switch(g_91d4) {
    case 0:
    case 2:
    case 4:
      return 2;
    case 3:
      if (g_91a6 != 0) {
        return 0;
      }
    case 1:
      ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 1;
      return 4;
    case 5:
      ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 3;
      return 0;
    }
  }
  local_4 = param_5 * 0x40 + param_4 * 8 + param_3;
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x9b0,local_4);
  if (iVar1 != 0) {
    switch(g_91d4) {
    case 0:
    case 4:
      ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 3;
      break;
    case 1:
    case 3:
    case 5:
      ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 1;
      break;
    case 2:
      ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 2;
    }
  }
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x8b0,local_4);
  if (iVar1 != 0) {
    switch(g_91d4) {
    case 0:
    case 3:
      param_6 = g_91d6 * 5 + param_6;
      *(undefined1 *)(param_6 + -0x6df4) = 1;
      if (g_91d6 < 4) {
        *(undefined1 *)(param_6 + -0x6def) = 1;
      }
      return 0;
    case 1:
      ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 2;
      break;
    case 2:
    case 4:
      *(undefined1 *)(g_91d6 * 5 + param_6 + -0x6e0d) = 1;
      break;
    case 5:
      ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 3;
    }
  }
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x930,local_4);
  if (iVar1 == 0) goto LAB_0000_81d5;
  if (g_830c == 10) {
LAB_0000_819d:
    iVar1 = g_91d6 * 5 + param_6;
    *(undefined1 *)(iVar1 + -0x6df4) = 2;
    if (g_91d6 < 4) {
      *(undefined1 *)(iVar1 + -0x6def) = 2;
    }
  }
  else {
    if ((g_830c != 0xe) && (g_830c != 0x13)) {
      if (g_830c == 0x19) goto LAB_0000_819d;
      if (g_830c != 0x1f) goto LAB_0000_81d5;
    }
    ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 3;
  }
LAB_0000_81d5:
  if (g_82ee == 0) {
    local_6 = FUN_0000_3d3d(g_0e14 + 0x90,local_4,4);
  }
  else if (g_82ee == 1) {
    local_6 = FUN_0000_3d3d(g_0e14 + 0x290,local_4,4);
  }
  else if (g_82ee == 2) {
    local_6 = FUN_0000_7ddb(param_1,param_2,param_3,param_4,param_5);
  }
  else if (g_82ee == 3) {
    local_6 = FUN_0000_7e53(param_1,param_2,param_3,param_4,param_5);
  }
  FUN_0000_7f9c(local_4,&local_8,&local_a);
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
      if (g_91d6 == 0) {
        local_6 = 0xc;
      }
      break;
    case 6:
      if (g_91d6 == 0) {
        local_6 = 0xd;
      }
      break;
    case 7:
      *(char *)(g_91d6 * 5 + param_6 + -0x6ddb) = (char)local_a + '\x01';
      break;
    case 8:
      *(int *)(g_91d6 * 10 + param_6 * 2 + -0x6dc0) = local_a + 1;
      break;
    case 9:
      *(int *)(g_91d6 * 10 + param_6 * 2 + -0x6d8e) = local_a + 1;
      break;
    case 10:
      local_6 = 0xe;
      break;
    case 0xb:
      local_6 = 0xf;
      break;
    case 0xc:
      *(undefined1 *)(g_91d6 * 5 + param_6 + -0x6d5e) = 1;
      break;
    case 0xd:
      ((undefined1 *)&g_91da)[g_91d6 * 5 + param_6] = 3;
      break;
    case 0xe:
    case 0x11:
      *(undefined2 *)(g_91d6 * 10 + param_6 * 2 + -0x6d42) = 1;
    case 0xf:
      if (local_8 != 0xe) {
        *(undefined2 *)(g_91d6 * 10 + param_6 * 2 + -0x6d10) = 1;
      }
      break;
    case 0x10:
      *(undefined1 *)(g_91d6 * 5 + param_6 + -0x6d5e) = 2;
    }
  }
  if (((g_830c == g_8f28) && (param_5 == g_8f2a)) &&
     ((param_3 == g_8f2e && (param_4 == g_8f2c)))) {
    *(undefined1 *)(g_91d6 * 5 + param_6 + -0x6d5e) = 3;
  }
  return local_6;
}


// ===== FUN_0000_8407 @ 0000:8407

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_8407(int param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,int param_6,
             int param_7)

{
  int iVar1;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0x840d;
  if ((param_7 != 0) &&
     (iVar1 = FUN_0000_7f1b(&param_2,&param_3,&param_4,&param_5,&param_6,param_7,0), iVar1 != 0)) {
    switch(g_91d4) {
    case 0:
    case 2:
    case 4:
      return 2;
    case 1:
      return 4;
    case 3:
      if (g_91a6 == 0) {
        return 4;
      }
      return 0;
    case 5:
      return 0;
    }
  }
  local_4 = param_6 * 0x40 + param_5 * 8 + param_4;
  iVar1 = FUN_0000_3cbb(g_0e14 + 0x8b0,local_4);
  if ((iVar1 != 0) && ((g_91d4 == 0 || (g_91d4 == 3)))) {
    return 0;
  }
  iVar1 = (g_82ee + param_1) % 4;
  if (iVar1 == 0) {
    local_6 = FUN_0000_7e53(param_2,param_3,param_4,param_5,param_6);
  }
  else if (iVar1 == 1) {
    local_6 = FUN_0000_3d3d(g_0e14 + 0x90,local_4,4);
  }
  else if (iVar1 == 2) {
    local_6 = FUN_0000_3d3d(g_0e14 + 0x290,local_4,4);
  }
  else if (iVar1 == 3) {
    local_6 = FUN_0000_7ddb(param_2,param_3,param_4,param_5,param_6);
  }
  FUN_0000_7f9c(local_4,&local_8,&local_a);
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
      if (g_91d6 == 0) {
        local_6 = 0xc;
      }
      break;
    case 6:
      if (g_91d6 == 0) {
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


// ===== FUN_0000_85d3 @ 0000:85d3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_85d3(int param_1,int param_2,int param_3,int param_4,undefined1 param_5,undefined1 param_6,
             undefined1 param_7,undefined2 param_8,undefined2 param_9,undefined1 param_10,
             int param_11,int param_12,undefined1 param_13,int param_14)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = g_931e * 0x11;
  *(undefined1 *)(iVar2 + -0x6cd4) = (undefined1)param_1;
  *(undefined1 *)(iVar2 + -0x6cd2) = (undefined1)param_11;
  if (param_1 < 0xfa) {
    uVar3 = (uint)*(byte *)(param_1 * 0x15e + param_4 * 2 + param_12 + 0x6a52);
    uVar4 = (uint)*(byte *)(param_1 * 0x15e + param_4 + 0x6a9b);
    if ((param_11 < 1) || (param_14 < 1)) {
      iVar2 = g_931e * 0x11;
      *(int *)(iVar2 + -0x6ce0) = uVar3 + param_2;
      *(int *)(iVar2 + -0x6cde) = uVar4 + param_3;
    }
    else {
      iVar2 = g_931e * 0x11;
      *(undefined1 *)(iVar2 + -0x6cd2) = (char)((100 - param_11) % 100);
      if (param_14 == 1) {
        *(int *)(iVar2 + -0x6ce0) =
             param_2 - (int)((g_03ae - uVar3) * param_11 + -0x32) / 100;
        if (param_12 != 0) {
          piVar1 = (int *)(g_931e * 0x11 + -0x6ce0);
          *piVar1 = *piVar1 - (int)((0xa0 - (uint)*(byte *)(param_1 * 0x15e + param_4 * 2 + param_12
                                                           + 0x6a52)) * 2 *
                                   (uint)*(byte *)(g_931e * 0x11 + -0x6cd2)) / 100;
        }
        *(int *)(g_931e * 0x11 + -0x6cde) =
             param_3 - (int)((g_03dc - uVar4) * param_11 + -0x32) / 100;
      }
      else if (param_14 == 2) {
        *(int *)(g_931e * 0x11 + -0x6ce0) =
             (int)((uint)*(byte *)(g_931e * 0x11 + -0x6cd2) * (0xa0 - uVar3)) / 100 + uVar3 +
             param_2;
        if (param_12 != 0) {
          piVar1 = (int *)(g_931e * 0x11 + -0x6ce0);
          *piVar1 = *piVar1 - (int)((0xa0 - (uint)*(byte *)(param_1 * 0x15e + param_4 * 2 + param_12
                                                           + 0x6a52)) * 2 *
                                   (uint)*(byte *)(g_931e * 0x11 + -0x6cd2)) / 100;
        }
        *(int *)(g_931e * 0x11 + -0x6cde) =
             (int)((uint)*(byte *)(g_931e * 0x11 + -0x6cd2) * (0x42 - uVar4)) / 100 + uVar4 +
             param_3;
      }
      else if (param_14 == 3) {
        iVar2 = g_931e * 0x11;
        *(int *)(iVar2 + -0x6ce0) = param_2;
        *(int *)(iVar2 + -0x6cde) = param_3;
      }
    }
  }
  else {
    iVar2 = g_931e * 0x11;
    *(int *)(iVar2 + -0x6ce0) = param_2;
    *(int *)(iVar2 + -0x6cde) = param_3;
  }
  iVar2 = g_931e * 0x11;
  *(undefined1 *)(iVar2 + -0x6cd8) = (char)param_4;
  *(undefined1 *)(iVar2 + -0x6cd7) = param_5;
  *(undefined1 *)(iVar2 + -0x6cd6) = param_6;
  *(undefined1 *)(iVar2 + -0x6cd5) = param_7;
  *(undefined2 *)(iVar2 + -0x6cdc) = param_8;
  *(undefined2 *)(iVar2 + -0x6cda) = param_9;
  *(undefined1 *)(iVar2 + -0x6cd3) = param_10;
  *(undefined1 *)(iVar2 + -0x6cd1) = (undefined1)param_12;
  *(undefined1 *)(iVar2 + -0x6cd0) = param_13;
  g_931e = g_931e + 1;
  if (g_931e < 0x78) {
    return;
  }
  do {
    FUN_0000_0827(0);
  } while( true );
}


// ===== FUN_0000_8849 @ 0000:8849

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near
FUN_0000_8849(int param_1,uint param_2,int param_3,undefined2 param_4,undefined2 param_5,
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
  if (g_91d4 == 0) {
    iVar1 = 3;
  }
  local_4 = -1;
  local_6 = 0xffff;
  if ((0 < g_91d4) && (param_1 == 3)) {
    if ((g_91d4 < 3) || (g_91d4 == 5)) {
      local_e = 0x15;
    }
    else {
      local_e = 0x14;
    }
    if ((g_91d4 < 3) || (g_91d4 == 5)) {
      local_10 = 0x16;
    }
    else {
      local_10 = 0x15;
    }
    if (param_3 == 0) {
      local_4 = FUN_0000_7edf(local_e,local_10);
      local_6 = FUN_0000_7ecb(local_e);
    }
    else if (param_3 == 4) {
      local_4 = FUN_0000_7edf(local_10,local_e);
      local_6 = FUN_0000_7ecb(local_10);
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
        FUN_0000_85d3(0xff,local_4,0xffff,uVar2,0,0,0,local_6,0xffff,param_1,param_7,0,0,0);
      }
      break;
    default:
      if (g_91d4 == 0) {
        if (param_1 < 3) {
          uVar2 = FUN_0000_7ecb(param_10 + param_1,0xffff,param_1,param_4,0,0,0);
          uVar3 = 0;
          if (param_1 == 1) {
            uVar3 = 2;
          }
          uVar2 = FUN_0000_7edf(param_10 + param_1,param_1 + param_11,0xffff,uVar3,0,0,0,uVar2);
          FUN_0000_85d3(0xff,uVar2);
        }
      }
      else if ((g_91d4 < 3) || (g_91d4 == 5)) {
        if (param_1 < 4) {
          uVar2 = FUN_0000_7ecb(param_24 + param_1,local_6,param_1,param_7,0,0,0);
          uVar2 = FUN_0000_7edf(param_24 + param_1,param_25 + param_1,local_4,2,2,0,0,uVar2);
          FUN_0000_85d3(0xff,uVar2);
        }
      }
      else if ((g_91d4 < 5) && (param_1 < 4)) {
        uVar2 = FUN_0000_7ecb(param_34 + param_1,local_6,param_1,param_9,0,0,0);
        uVar2 = FUN_0000_7edf(param_34 + param_1,param_35 + param_1,local_4,2,2,0,0,uVar2);
        FUN_0000_85d3(0xff,uVar2);
      }
      break;
    case 4:
      if ((g_91d4 % 2 == 1) && (param_1 < 4)) {
        if (g_9b18 != 0) {
          param_12 = param_13;
        }
        FUN_0000_85d3(0xfc,param_12 + param_1,0xffff,2,0,0,0,0xffff,0xffff,param_1,param_5,0,0,0);
      }
      break;
    case 5:
      if (local_4 != -1) {
        FUN_0000_85d3(0xff,local_4,0xffff,2,0,0,0,local_6,0xffff,param_1,param_9,0,0,0);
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
        uVar2 = FUN_0000_7ecb(param_36 + param_1,0xffff,param_1,param_8,0,0,0);
        uVar2 = FUN_0000_7edf(param_36 + param_1,param_37 + param_1,0xffff,2,0,0,0,uVar2);
        in_BX = FUN_0000_85d3(0xff,uVar2);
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
        local_4 = FUN_0000_7edf(param_32 + param_1,param_33 + param_1);
        in_BX = FUN_0000_7ecb(param_32 + param_1);
        local_6 = in_BX;
      }
    case 1:
    case 3:
    case 6:
      if (g_91d4 == 0) {
        uVar2 = FUN_0000_7ecb(param_14 + param_1,local_6,param_1,param_4,0,0,0);
        uVar2 = FUN_0000_7edf(param_14 + param_1,param_15 + param_1,local_4,2,2,0,0,uVar2);
        in_BX = FUN_0000_85d3(0xff,uVar2);
      }
      else if (g_91d4 == 2) {
        uVar2 = FUN_0000_7ecb(param_26 + param_1,local_6,param_1,param_6,0,0,0);
        uVar2 = FUN_0000_7edf(param_26 + param_1,param_27 + param_1,local_4,2,2,0,0,uVar2);
        in_BX = FUN_0000_85d3(0xff,uVar2);
      }
      if (param_2 == 3) {
        if (((g_831a == 0) || (param_1 != 0)) || (param_3 != 2)) {
          FUN_0000_85d3(5,*(undefined2 *)(param_1 * 10 + param_3 * 2 + 0x36e),0,
                        param_1 * 2 + g_91d0 + 5,0,0,0,0x48,0xf8,param_1,0,g_91d0,0,0)
          ;
          in_BX = FUN_0000_85d3(5,*(undefined2 *)(param_1 * 10 + param_3 * 2 + 0x36e),0,param_1 + 1,
                                0,0,0,0x48,0xf8,param_1,0,g_91d0,0,0);
        }
        else {
          in_BX = FUN_0000_85d3(5,uRam000102d2,0,g_831a + 0xc,0,0,0,0x48,0xf8,0,0,0,0,0);
        }
      }
      else if (param_2 == 6) {
        in_BX = FUN_0000_85d3(5,*(undefined2 *)(param_1 * 10 + param_3 * 2 + 0x36e),0,param_1 + 1,0,
                              0,0,0x48,0xf8,param_1,0,g_91d0,0,0);
      }
      if (g_91d4 == 0) {
        uVar2 = FUN_0000_7ecb(param_18 + param_1,param_1,param_4,0,0,0);
        uVar2 = FUN_0000_7ecb(param_16 + param_1,uVar2);
        uVar2 = FUN_0000_7edf(param_18 + param_1,param_19 + param_1,2,2,0,0,uVar2);
        uVar2 = FUN_0000_7edf(param_16 + param_1,param_17 + param_1,uVar2);
        in_BX = FUN_0000_85d3(0xff,uVar2);
      }
      else if (g_91d4 == 2) {
        uVar2 = FUN_0000_7ecb(param_30 + param_1,param_1,param_6,0,0,0);
        uVar2 = FUN_0000_7ecb(param_28 + param_1,uVar2);
        uVar2 = FUN_0000_7edf(param_30 + param_1,param_31 + param_1,2,2,0,0,uVar2);
        uVar2 = FUN_0000_7edf(param_28 + param_1,param_29 + param_1,uVar2);
        in_BX = FUN_0000_85d3(0xff,uVar2);
      }
      if ((param_2 == 8) || (param_2 == 9)) {
        in_BX = FUN_0000_85d3(0xff,local_8 + param_1,0xffff,2,0,0,0,0xffff,0xffff,param_1,param_4,0,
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
      if (g_91d4 == 0) {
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
      iVar4 = FUN_0000_85d3(local_12,*(undefined2 *)(param_1 * 10 + param_3 * 2 + 0x36e),0,local_e,
                            local_10,0,0,0x48,0xf8,param_1,*(undefined2 *)(param_1 * 2 + 0x576),
                            g_91d0,0,2);
    }
  }
  return iVar4;
}


// ===== FUN_0000_8f9d @ 0000:8f9d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_8f9d(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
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
      uVar4 = FUN_0000_7ecb(param_12 + param_1,0xffff,param_1,param_5,0,1,0);
      uVar4 = FUN_0000_7edf(param_12 + param_1,param_13 + param_1,0xffff,2,0,0,0,uVar4);
      FUN_0000_85d3(0xfb,uVar4);
    }
    break;
  case 5:
    if (param_1 < 4) {
      uVar4 = FUN_0000_7ef3(param_31 + param_1,0xffff,param_1,param_8,0,1,0);
      uVar4 = FUN_0000_7f07(param_31 + param_1,param_32 + param_1,0xffff,2,0,0,0,uVar4);
      FUN_0000_85d3(0xfd,uVar4);
    }
    break;
  case 7:
    if (param_1 < 4) {
      local_6 = FUN_0000_7f07(param_27 + param_1,param_28 + param_1);
      local_8 = FUN_0000_7ef3(param_27 + param_1);
    }
  case 2:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (g_91d4 == 0) {
      if (param_1 < 4) {
        uVar4 = FUN_0000_7ef3(param_10 + param_1,local_8,param_1,param_4,0,1,0);
        uVar4 = FUN_0000_7f07(param_10 + param_1,param_11 + param_1,local_6,2,2,0,0,uVar4);
        FUN_0000_85d3(0xfd,uVar4);
      }
    }
    else if ((g_91d4 < 3) || (g_91d4 == 5)) {
      if (param_1 < 5) {
        if ((g_91d4 == 2) && (local_6 != -1)) {
          FUN_0000_85d3(0xfd,local_6,0xffff,2,0,0,0,local_8,0xffff,param_1,param_6,0,1,0);
        }
        uVar4 = FUN_0000_7ef3(param_19 + param_1,0xffff,param_1,param_7,0,1,0);
        uVar4 = FUN_0000_7f07(param_19 + param_1,param_20 + param_1,0xffff,2,0,0,0,uVar4);
        FUN_0000_85d3(0xfd,uVar4);
      }
    }
    else if ((g_91d4 < 5) && (param_1 < 4)) {
      uVar4 = FUN_0000_7ef3(param_29 + param_1,0xffff,param_1,param_9,0,1,0);
      uVar4 = FUN_0000_7f07(param_29 + param_1,param_30 + param_1,0xffff,2,0,0,0,uVar4);
      FUN_0000_85d3(0xfd,uVar4);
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
      FUN_0000_85d3(0xfd,iVar5,iVar3,2,2,0,0,iVar2,iVar1,0,param_4,0,1,0);
    }
  case 3:
  case 6:
    if ((param_2 == 3) && (param_1 < 4)) {
      if (param_25 != -1) {
        uVar4 = FUN_0000_7ef3(param_25 + param_1,0xffff,param_1,param_6,0,1,0);
        uVar4 = FUN_0000_7f07(param_25 + param_1,param_26 + param_1,0xffff,2,0,0,0,uVar4);
        FUN_0000_85d3(0xfd,uVar4);
      }
      local_6 = FUN_0000_7f07(param_23 + param_1,param_24 + param_1);
      local_8 = FUN_0000_7ef3(param_23 + param_1);
    }
    if ((param_2 == 6) && (param_1 < 4)) {
      local_6 = FUN_0000_7f07(param_16 + param_1,param_17 + param_1);
      local_8 = FUN_0000_7ef3(param_16 + param_1);
    }
  case 1:
    if (g_91d4 == 0) {
      if (param_1 < 4) {
        uVar4 = FUN_0000_7ef3(param_14 + param_1,local_8,param_1,param_4,0,1,0);
        uVar4 = FUN_0000_7f07(param_14 + param_1,param_15 + param_1,local_6,2,2,0,0,uVar4);
        FUN_0000_85d3(0xfd,uVar4);
      }
    }
    else if ((g_91d4 == 2) && (param_1 < 5)) {
      uVar4 = FUN_0000_7ef3(param_21 + param_1,local_8,param_1,param_6,0,1,0);
      uVar4 = FUN_0000_7f07(param_21 + param_1,param_22 + param_1,local_6,2,2,0,0,uVar4);
      FUN_0000_85d3(0xfd,uVar4);
    }
    if (((param_18 != -1) && (param_1 == 0)) && ((param_2 == 8 || (param_2 == 9)))) {
      iVar5 = -1;
      if (param_3 < 2) {
        iVar5 = param_18;
      }
      FUN_0000_85d3(0xfd,param_18,0xffff,2,0,0,0,iVar5,0xffff,0,param_4,0,1,0);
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
      if (g_91d4 == 0) {
        local_10 = *(undefined2 *)(param_1 * 0x10 + iVar5 * 8 + uVar6 * 4 + 0x486);
        local_12 = *(undefined2 *)(param_1 * 0x10 + iVar5 * 8 + uVar6 * 4 + 0x488);
      }
      else {
        local_10 = *(undefined2 *)(param_1 * 0x10 + iVar5 * 8 + uVar6 * 4 + 0x4d6);
        local_12 = *(undefined2 *)(param_1 * 0x10 + iVar5 * 8 + uVar6 * 4 + 0x4d8);
      }
      iVar5 = 7;
      if (g_91d4 == 0) {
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
      FUN_0000_85d3(local_e,local_10,local_12,local_a,local_c,0,0,0x48,0xf8,param_1,
                    *(undefined2 *)(param_1 * 2 + 0x576),uVar6,1,3);
    }
  }
  return;
}


// ===== FUN_0000_96ac @ 0000:96ac

/* WARNING: Function: __enter replaced with injection: enter_helper */

uint __cdecl16near
FUN_0000_96ac(int param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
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
     ((iVar5 = param_1 * 10 + param_2 * 2, *(int *)(iVar5 + -0x6d92) != 0 ||
      (*(int *)(iVar5 + -0x6d14) != 0)))) {
    if (param_2 == 2) {
      uVar7 = FUN_0000_7ef3(param_15 + param_1,0xffff,param_1,3,0,0,0);
      uVar7 = FUN_0000_7f07(param_15 + param_1,param_16 + param_1,0xffff,2,0,0,0,uVar7);
      FUN_0000_85d3(0xff,uVar7);
    }
    else if (0 < param_1) {
      iVar5 = -1;
      if (param_2 == 3) {
        iVar5 = param_20 + param_1;
        param_19 = param_20;
      }
      FUN_0000_85d3(0xff,param_19 + param_1,0xffff,2,0,0,0,iVar5,0xffff,param_1,3,0,0,0);
    }
    iVar5 = param_1 * 10 + param_2 * 2;
    if (*(int *)(iVar5 + -0x6d92) != 0) {
      local_6 = 0;
      iVar4 = (((g_82ee - (*(int *)(iVar5 + -0x6d92) + -1)) + 6) % 4) % 2;
      if (((iVar4 == 0) && (0 < param_1)) || (param_2 == 2)) {
        if (iVar4 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 3;
        }
        local_6 = iVar2 + param_1 * 8 + 3;
        local_8 = g_91d0;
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
        FUN_0000_85d3(4,local_a,0,local_6,1,uVar7,param_2,0x48,0xf8,param_1,0,local_8,0,0);
      }
    }
  }
  if (*(char *)(param_1 * 5 + param_2 + -0x6e0f) == '\x01') {
    if (g_91d4 == 2) {
      if (param_1 < 5) {
        uVar7 = FUN_0000_7ef3(param_11 + param_1,0xffff,param_1,param_5,0,0,0);
        uVar7 = FUN_0000_7f07(param_11 + param_1,param_12 + param_1,0xffff,2,0,0,0,uVar7);
        FUN_0000_85d3(0xff,uVar7);
        local_10 = -1;
        local_c = -1;
        local_12 = 0xffff;
        local_e = 0xffff;
        if (param_31 != -1) {
          local_10 = FUN_0000_7f07(param_31 + param_1,param_32 + param_1);
          local_12 = FUN_0000_7ef3(param_31 + param_1);
        }
        if (0 < param_1) {
          local_c = FUN_0000_7edf(param_29 + param_1 + -1,param_30 + param_1 + -1);
          local_e = FUN_0000_7ecb(param_29 + param_1 + -1);
        }
        if ((((local_c != -1) || (local_10 != -1)) &&
            (FUN_0000_85d3(0xff,local_10,local_c,2,2,0,0,local_12,local_e,param_1,param_5,0,0,0),
            local_c != -1)) && ((g_91d4 != 0 && (param_1 == 4)))) {
          if (param_2 == 0) {
            uVar7 = FUN_0000_7ecb(0xc2,0xffff,4,param_5,0,0,0);
            uVar7 = FUN_0000_7edf(0xc2,0xc3,0xffff,2,0,0,0,uVar7);
            FUN_0000_85d3(0xff,uVar7);
          }
          else if (param_2 == 4) {
            uVar7 = FUN_0000_7ecb(0xc3,0xffff,4,param_5,0,0,0);
            uVar7 = FUN_0000_7edf(0xc3,0xc2,0xffff,2,0,0,0,uVar7);
            FUN_0000_85d3(0xff,uVar7);
          }
        }
      }
    }
    else if ((g_91d4 == 4) && (param_1 < 4)) {
      uVar7 = FUN_0000_7ef3(param_27 + param_1);
      uVar7 = FUN_0000_7f07(param_27 + param_1,param_28 + param_1,2,uVar7);
      FUN_0000_4066(param_7,uVar7);
      if ((param_1 < 2) && (param_2 == 2)) {
        uVar7 = FUN_0000_7ef3(param_1 + 0x19,0xffff,param_1,param_7,0,1,0);
        uVar7 = FUN_0000_7f07(param_1 + 0x19,param_1 + 0x19,0xffff,2,0,0,0,uVar7);
        FUN_0000_85d3(0xfe,uVar7);
      }
    }
  }
  uVar3 = param_1 * 5 + param_2;
  uVar6 = (uint)*(byte *)(uVar3 + 0x91d8);
  switch((uint)*(byte *)(uVar3 + 0x91d8)) {
  case 0:
    uVar6 = uVar3;
    break;
  case 1:
    uVar6 = uVar3;
    if (param_1 < 5) {
      uVar7 = FUN_0000_7ef3(param_13 + param_1);
      uVar7 = FUN_0000_7f07(param_13 + param_1,param_14 + param_1,2,uVar7);
      uVar6 = FUN_0000_4066(param_4,uVar7);
    }
    break;
  case 2:
    uVar6 = uVar3;
    if (param_1 < 5) {
      uVar7 = FUN_0000_7ef3(param_23 + param_1);
      uVar7 = FUN_0000_7f07(param_23 + param_1,param_24 + param_1,2,uVar7);
      uVar6 = FUN_0000_4066(param_10,uVar7);
    }
    break;
  case 3:
    uVar6 = uVar3;
    if (param_1 < 5) {
      if ((g_91d2 + g_82e8) % 2 == 0) {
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
     ((uVar6 = param_1 * 10 + param_2 * 2, *(int *)(uVar6 + 0x923c) != 0 ||
      (*(int *)(uVar6 + 0x92ba) != 0)))) {
    if (param_2 == 2) {
      uVar7 = FUN_0000_7ef3(param_17 + param_1);
      uVar7 = FUN_0000_7f07(param_17 + param_1,param_18 + param_1,2,uVar7);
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
    if (*(int *)(uVar6 + 0x923c) != 0) {
      local_6 = 0;
      uVar3 = (((g_82ee - (*(int *)(uVar6 + 0x923c) + -1)) + 6) % 4) % 2;
      if (((uVar3 == 0) && (0 < param_1)) || (param_2 == 2)) {
        local_6 = uVar3 + param_1 * 8 + 1;
        local_8 = g_91d0;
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
        uVar6 = FUN_0000_85d3(4,local_a,0,local_6,0,0,0,0x48,0xf8,param_1,0,local_8,0,0);
      }
    }
  }
  if (3 < param_1) {
    return uVar6;
  }
  if ((*(char *)(param_1 * 5 + param_2 + -28000) == '\x03') && ((0 < param_1 || (param_2 == 2)))) {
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
    FUN_0000_85d3(0xc,*(undefined2 *)(param_1 * 10 + param_2 * 2 + 0x3aa),
                  *(undefined2 *)(iVar4 * 2 + 0x3dc),iVar5,0,0,0,0x48,0xf8,param_1,
                  *(undefined2 *)(iVar4 * 2 + 0x576),0,1,1);
  }
  iVar5 = param_1 * 5 + param_2;
  if (((*(char *)(iVar5 + -28000) == '\x01') || (*(char *)(iVar5 + -28000) == '\x02')) &&
     ((0 < param_1 || (param_2 == 2)))) {
    FUN_0000_85d3(0xb,*(undefined2 *)(param_1 * 10 + param_2 * 2 + 0x3aa),
                  *(undefined2 *)(param_1 * 2 + 0x3dc),
                  *(undefined1 *)(param_1 * 5 + param_2 + -28000),0,0,0,0x48,0xf8,param_1,
                  *(undefined2 *)(param_1 * 2 + 0x576),0,1,1);
  }
  uVar6 = param_1 * 5 + param_2;
  if (*(char *)(uVar6 + 0x9223) == '\0') {
    return uVar6;
  }
  if (((param_1 == 0) && (param_2 == 2)) && (g_8f22 != 0)) {
    g_8f20 = (uint)*(byte *)(uVar6 + 0x9223);
    return (uint)*(byte *)(uVar6 + 0x9223);
  }
  if ((param_1 < 1) && (param_2 != 2)) {
    return param_2;
  }
  uVar6 = (int)((g_82ee - (*(byte *)(uVar6 + 0x9223) - 1)) + 6) % 4;
  if (uVar6 == 0) {
LAB_0000_9ecf:
    uVar7 = 5;
    if (uVar6 == 0) {
      uVar7 = 4;
    }
    uVar6 = FUN_0000_85d3(3,*(undefined2 *)(param_1 * 10 + param_2 * 2 + 0x3aa),
                          *(undefined2 *)(param_1 * 2 + 0x3dc),1,2,uVar7,0,0x48,0xf8,param_1,
                          *(undefined2 *)(param_1 * 2 + 0x576),0,1,1);
  }
  else {
    if (uVar6 != 1) {
      if (uVar6 == 2) goto LAB_0000_9ecf;
      if (uVar6 != 3) {
        return uVar6;
      }
    }
    uVar6 = FUN_0000_85d3(3,*(undefined2 *)(param_1 * 10 + param_2 * 2 + 0x3aa),
                          *(undefined2 *)(param_1 * 2 + 0x3dc),3,0,0,0,0x48,0xf8,param_1,
                          *(undefined2 *)(param_1 * 2 + 0x576),uVar6 == 3,1,1);
  }
  return uVar6;
}


// ===== FUN_0000_9f9a @ 0000:9f9a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_9f9a(int param_1)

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
  
  uStack_2 = 0x9fa0;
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


// ===== FUN_0000_a13b @ 0000:a13b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a13b(void)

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
  
  uStack_2 = 0xa141;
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


// ===== FUN_0000_a2e1 @ 0000:a2e1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a2e1(void)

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
  
  uStack_2 = 0xa2e7;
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


// ===== FUN_0000_a444 @ 0000:a444

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_a444(void)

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
  
  uStack_2 = 0xa44a;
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
  if (((g_5b6e == 1) || (g_91a6 != 0)) &&
     (iVar1 = FUN_0000_3cbb(g_0e14 + 0x8b0,local_a), iVar1 != 0)) {
    if (g_91a6 != 0) {
      FUN_0000_3948(0x48,0x21,0xf7,0x8e,0xff);
      FUN_0000_a2e1();
      FUN_0000_a13b();
    }
    FUN_0000_2a69();
    return;
  }
  FUN_0000_434d(0x920a,0x19,0);
  FUN_0000_434d(0x91f1,0x19,0);
  FUN_0000_434d(0x91d8,0x19,0);
  FUN_0000_434d(0x9b1a,0x19,0);
  FUN_0000_434d(0x9223,0x19,0);
  FUN_0000_434d(0x92ba,0x32,0);
  FUN_0000_434d(0x92a0,0x19,0);
  FUN_0000_434d(0x923c,0x32,0);
  FUN_0000_434d(0x92ec,0x32,0);
  FUN_0000_434d(0x926e,0x32,0);
  FUN_0000_434d(0x9320,0x7f8,0);
  g_931e = 0;
  local_16 = local_14;
  FUN_0000_7f1b(&local_c,&local_e,&local_10,&local_12,&local_16,0,0xffff);
  g_9b34 = 5;
  g_91d2 = (g_8f46 + g_8f44 + g_82ee) % 2;
  g_91d4 = 0;
  switch(g_5b6e) {
  case 1:
    g_91d4 = 0;
    if ((g_830c != 0x1e) || (g_8f3e != 8)) {
      uVar3 = FUN_0000_7ef3(0x1f);
      uVar3 = FUN_0000_7f07(0x1f,0x1f,0,uVar3);
      FUN_0000_4066(0,uVar3);
    }
    uVar3 = FUN_0000_7ef3(0x20);
    uVar3 = FUN_0000_7f07(0x20,0x20,0,uVar3);
    FUN_0000_4066(0,uVar3);
    break;
  case 2:
    g_91d4 = 1;
    FUN_0000_3948(0x48,0x21,0xf7,0x48,0xff);
    FUN_0000_a2e1();
    FUN_0000_a13b();
    uVar3 = FUN_0000_7ef3(4);
    uVar3 = FUN_0000_7f07(4,4,2,uVar3);
    FUN_0000_4066(1,uVar3);
    uVar3 = FUN_0000_7ef3(0x3e);
    uVar3 = FUN_0000_7f07(0x3e,0x3e,0,uVar3);
    FUN_0000_4066(1,uVar3);
    break;
  case 3:
    g_91d4 = 2;
    FUN_0000_3948(0x48,0x21,0xf7,0x48,0xff);
    FUN_0000_a2e1();
    FUN_0000_a13b();
    if (((g_830c == 0xe) && (9 < g_8f3e)) &&
       (((10 < g_8f3e || (g_82ee == 2)) ||
        ((g_82ee != 0 && (g_8f40 < 5)))))) {
      FUN_0000_3948(0x48,0x48,0xf7,0x50,0);
    }
    else {
      uVar3 = FUN_0000_7ef3(4);
      uVar3 = FUN_0000_7f07(4,4,0,uVar3);
      FUN_0000_4066(4,uVar3);
      uVar3 = FUN_0000_7ef3(0xad);
      uVar3 = FUN_0000_7f07(0xad,0xad,0,uVar3);
      FUN_0000_4066(2,uVar3);
    }
    break;
  case 4:
    g_91d4 = 3;
    uVar3 = 0x48;
    if (g_91a6 != 0) {
      uVar3 = 0x8e;
    }
    FUN_0000_3948(0x48,0x21,0xf7,uVar3,0xff);
    FUN_0000_a2e1();
    FUN_0000_a13b();
    uVar3 = FUN_0000_7ef3(4);
    uVar3 = FUN_0000_7f07(4,4,2,uVar3);
    FUN_0000_4066(1,uVar3);
    if (g_91a6 == 0) {
      uVar3 = FUN_0000_7ef3(0x2a);
      uVar3 = FUN_0000_7f07(0x2a,0x2a,0,uVar3);
      FUN_0000_4066(4,uVar3);
    }
    break;
  case 5:
    g_91d4 = 4;
    FUN_0000_3948(0x48,0x21,0xf7,0x38,0xff);
    FUN_0000_a2e1();
    FUN_0000_a13b();
    FUN_0000_3948(0x48,0x39,0xf7,0x50,0);
    uVar3 = FUN_0000_7ef3(0x2a);
    uVar3 = FUN_0000_7f07(0x2a,0x2a,0,uVar3);
    FUN_0000_4066(4,uVar3);
    break;
  case 6:
    g_91d4 = 5;
    FUN_0000_3948(0x48,0x21,0xf7,0x48,0xff);
    FUN_0000_a2e1();
    FUN_0000_a13b();
    uVar3 = FUN_0000_7ef3(0x3e);
    uVar3 = FUN_0000_7f07(0x3e,0x3e,0,uVar3);
    FUN_0000_4066(1,uVar3);
    if ((((g_830c != 8) || (g_8f3e != 6)) || (g_8f40 != 4)) ||
       ((((g_8f42 != 2 && (g_8f42 != 1)) || (g_82ee != 1)) &&
        (((g_8f42 != 5 && (g_8f42 != 6)) || (g_82ee != 3)))))) {
      FUN_0000_3948(0x48,0x48,0xf7,0x50,0);
    }
    if ((g_830c == 8) ||
       (((g_830c == 0xb && (g_8f3e == 6)) && (3 < g_8f40)))) {
      uVar3 = FUN_0000_7ef3(4);
      uVar3 = FUN_0000_7f07(4,4,2,uVar3);
      FUN_0000_4066(1,uVar3);
    }
  }
  for (g_91d6 = 0; uVar2 = g_9b34, (int)g_91d6 < (int)g_9b34;
      g_91d6 = g_91d6 + 1) {
    g_91d0 = (int)(g_8f46 + g_8f44 + g_82ee + g_91d6) % 2;
    iVar1 = FUN_0000_7f1b(&local_c,&local_e,&local_10,&local_12,&local_14,0,1);
    if (iVar1 == 0) {
      g_9b36 = FUN_0000_7fd5(local_c,local_e,local_10,local_12,local_14,0);
      g_9b38 = FUN_0000_8407(0,local_c,local_e,local_10,local_12,local_14,0);
      g_9b3a = FUN_0000_8407(2,local_c,local_e,local_10,local_12,local_14,0);
    }
    else {
      if (g_91d4 % 2 == 1) {
        if (g_91d4 == 5) {
          ((undefined1 *)&g_91da)[g_91d6 * 5] = 3;
          g_9b36 = 0;
        }
        else if (g_91a6 == 0) {
          ((undefined1 *)&g_91da)[g_91d6 * 5] = 1;
          g_9b36 = 4;
        }
        else {
          g_9b36 = 0;
        }
      }
      else {
        g_9b36 = 2;
      }
      g_9b38 = g_9b36;
      g_9b3a = g_9b36;
    }
    g_9b3c = FUN_0000_7fd5(local_c,local_e,local_10,local_12,local_14,0xffff);
    g_9b3e = FUN_0000_7fd5(local_c,local_e,local_10,local_12,local_14,1);
    if ((int)g_91d6 < 2) {
      g_9b40 = 0;
      g_9b42 = 0;
      g_9b44 = 0;
      g_9b46 = 0;
    }
    else {
      g_9b40 = FUN_0000_7fd5(local_c,local_e,local_10,local_12,local_14,0xfffe);
      g_9b42 = FUN_0000_7fd5(local_c,local_e,local_10,local_12,local_14,2);
      g_9b44 = FUN_0000_8407(0,local_c,local_e,local_10,local_12,local_14,0xffff);
      g_9b46 = FUN_0000_8407(2,local_c,local_e,local_10,local_12,local_14,1);
    }
    if ((g_9b36 == 0) && (g_8456 == g_91d6)) {
      g_8456 = g_8456 + 1;
    }
    g_9b18 = g_91d0;
    FUN_0000_8849(g_91d6,g_9b36,2,0,1,2,4,2,4,0,0,0,0x3f,0x21,0x21,0x24,0x27,0x27,0x24
                  ,0x6e,0x6e,0x8c,0x8c,0,0,0x19,0x19,0x1d,0x21,0x21,0x1d,0x85,0x85,0,0,0x1e,0x1e);
    FUN_0000_96ac(g_91d6,2,0,1,2,4,2,4,5,6,0,0,0x25,0x25,4,4,0,0,0x10,0x14,8,0xc,0,0,0,0,0,0,
                  0xae,0xae,0xffff,0xffff);
    FUN_0000_8f9d(g_91d6,g_9b38,1,0,1,2,4,2,4,0xf,0x13,0x15,0x19,0x4e,0x52,0x5e,0x62,
                  0xaa,0x17,0x1c,0x55,0x5a,0x69,0x6d,0x7b,0x80,0x99,0x9e,0x16,0x1b,0x34,0x39);
    FUN_0000_8f9d(g_91d6,g_9b3a,3,0,1,2,4,2,4,0x13,0xf,0x19,0x15,0x52,0x4e,0x62,0x5e,
                  0xaf,0x1c,0x17,0x5a,0x55,0x6d,0x69,0xffff,0xffff,0x9e,0x99,0x1b,0x16,0x39,0x34);
    FUN_0000_8f9d(g_91d6,g_9b44,0,0,1,2,4,2,4,0x17,0x1b,0x1d,0x21,0x56,0x5a,0x66,0x6a,
                  0xffff,0x21,0x26,0x5f,100,0x71,0x76,0xffff,0xffff,0xa3,0xa8,0x20,0x25,0x3e,0x43);
    FUN_0000_8f9d(g_91d6,g_9b46,4,0,1,2,4,2,4,0x1b,0x17,0x21,0x1d,0x5a,0x56,0x6a,0x66,
                  0xffff,0x26,0x21,100,0x5f,0x76,0x71,0xffff,0xffff,0xa8,0xa3,0x25,0x20,0x43,0x3e);
    g_9b18 = (g_91d0 + 1) % 2;
    FUN_0000_8849(g_91d6,g_9b3c,1,0,1,2,4,2,4,3,3,5,0x43,0x2a,0x2a,0x2d,0x30,0x30,0x2d
                  ,0x74,0x74,0x92,0x92,5,5,0x25,0x25,0x29,0x2d,0x2d,0x29,0x89,0x91,4,4,0x22,0x22);
    FUN_0000_96ac(g_91d6,1,0,1,2,4,2,4,5,6,5,0xf,0x2a,0x34,4,4,0,0,0x10,0x14,8,0xc,5,0xf,5,
                  0xf,5,0xf,0xb2,0xb2,0xc4,0xc9);
    g_9b18 = g_91d0;
    FUN_0000_8849(g_91d6,g_9b40,0,0,1,2,4,2,4,6,6,9,0x47,0x33,0x33,0x36,0x39,0x39,0x36
                  ,0x7a,0x7a,0x98,0x98,9,9,0x31,0x31,0x35,0x39,0x39,0x35,0x8d,0x95,8,8,0x26,0x26);
    FUN_0000_96ac(g_91d6,0,0,1,2,4,2,4,5,6,10,0x14,0x2f,0x39,4,4,0,0,0x10,0x14,8,0xc,10,0x14,
                  10,0x14,10,0x14,0xb6,0xb6,0xce,0xd3);
    g_9b18 = (g_91d0 + 1) % 2;
    FUN_0000_8849(g_91d6,g_9b3e,3,0,1,2,4,2,4,9,9,0xd,0x4b,0x3c,0x3c,0x3f,0x42,0x42,
                  0x3f,0x80,0x80,0x9e,0x9e,0xd,0xd,0x3d,0x3d,0x41,0x45,0x45,0x41,0x91,0x89,0xc,0xc,
                  0x2a,0x2a);
    FUN_0000_96ac(g_91d6,3,0,1,2,4,2,4,5,6,0xf,5,0x34,0x2a,4,4,0,0,0x10,0x14,8,0xc,0xf,5,0xf,
                  5,0xf,5,0xba,0xba,0xc9,0xc4);
    g_9b18 = g_91d0;
    FUN_0000_8849(g_91d6,g_9b42,4,0,1,2,4,2,4,0xc,0xc,0x11,0x4f,0x45,0x45,0x48,0x4b,
                  0x4b,0x48,0x86,0x86,0xa4,0xa4,0x11,0x11,0x49,0x49,0x4d,0x51,0x51,0x4d,0x95,0x8d,
                  0x10,0x10,0x2e,0x2e);
    FUN_0000_96ac(g_91d6,4,0,1,2,4,2,4,5,6,0x14,10,0x39,0x2f,4,4,0,0,0x10,0x14,8,0xc,0x14,10,
                  0x14,10,0x14,10,0xbe,0xbe,0xd3,0xce);
  }
  while (g_91d6 = uVar2 - 1, -1 < (int)g_91d6) {
    local_6 = 0xff;
    do {
      for (local_4 = g_931e + -1; -1 < local_4; local_4 = local_4 + -1) {
        iVar1 = local_4 * 0x11;
        local_28 = (int *)(iVar1 + -0x6ce0);
        if ((*(byte *)(iVar1 + -0x6cd3) == g_91d6) && (*(byte *)(iVar1 + -0x6cd4) == local_6)
           ) {
          if (*local_28 != -1) {
            FUN_0000_4066(*(undefined1 *)(iVar1 + -0x6cd2),*local_28,
                          *(undefined1 *)(iVar1 + -0x6cd8),*(undefined2 *)(iVar1 + -0x6cdc));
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
        for (local_4 = g_931e + -1; -1 < local_4; local_4 = local_4 + -1) {
          iVar1 = local_4 * 0x11;
          local_28 = (int *)(iVar1 + -0x6ce0);
          if (((*(byte *)(iVar1 + -0x6cd3) == g_91d6) && (*(byte *)(iVar1 + -0x6cd4) < 0xfa))
             && (*(byte *)(iVar1 + -0x6cd0) == local_1a)) {
            if ((*(char *)(iVar1 + -0x6cd4) == '\x04') && (*(char *)(iVar1 + -0x6cd7) == '\x01')) {
              FUN_0000_9f9a(local_28);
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
    if ((((g_5b55 != -1) && (g_91d6 == 0)) &&
        ((g_91d4 != 0 || (g_91e4 != '\x03')))) &&
       ((g_91d4 % 2 != 0 || (1 < g_8456)))) {
      local_8 = 0;
      do {
        iVar1 = local_8 * 2;
        if (*(int *)(iVar1 + -0x6e60) < 1) {
          if ((g_8f22 == 0) && (iVar1 = random(100), iVar1 <= (int)local_8)) {
            iVar1 = random(2);
            *(int *)(local_8 * 2 + -0x6e38) = iVar1;
            if (g_91d4 % 2 == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = random(2);
            }
            iVar4 = local_8 * 2;
            *(int *)(iVar4 + -0x6e3e) = iVar1;
            uVar2 = 1;
            if (*(int *)(iVar4 + -0x6e3e) != 0) {
              uVar2 = (uint)g_7d3c;
            }
            *(uint *)(iVar4 + -0x6e60) = uVar2;
            if (g_91d4 % 1 == 0) {
              local_4 = 10;
            }
            else {
              local_4 = 0x1e;
            }
            if (*(int *)(iVar4 + -0x6e38) == 0) {
              iVar1 = random(local_4);
              iVar1 = -iVar1;
            }
            else {
              iVar1 = random(local_4);
            }
            *(int *)(local_8 * 2 + -0x6e44) = iVar1;
            iVar1 = random(5);
            *(int *)(local_8 * 2 + -0x6e4a) = iVar1;
          }
        }
        else {
          local_32[0] = *(undefined1 *)(iVar1 + -0x6e60);
          local_32[1] = 0;
          iVar4 = local_8 * 2;
          FUN_0000_4018(0xd,(uint)*(byte *)(*(int *)(iVar4 + -0x6e60) * 2 +
                                            *(int *)(iVar4 + -0x6e38) + 0x7c18) +
                            *(int *)(iVar4 + -0x6e44),
                        (uint)*(byte *)(*(int *)(iVar1 + -0x6e60) + 0x7c61) +
                        *(int *)(iVar4 + -0x6e4a),0x48,0xf8,0x20,0x90,
                        *(undefined2 *)(iVar1 + -0x6e38),local_32,0,0);
          iVar1 = local_8 * 2;
          if (*(int *)(iVar1 + -0x6e3e) == 0) {
            *(int *)(iVar1 + -0x6e60) = *(int *)(iVar1 + -0x6e60) + 1;
          }
          else {
            *(int *)(iVar1 + -0x6e60) = *(int *)(iVar1 + -0x6e60) + -1;
          }
          if ((int)(uint)g_7d3c < *(int *)(iVar1 + -0x6e60)) {
            *(undefined2 *)(iVar1 + -0x6e60) = 0;
          }
        }
        local_8 = local_8 + 1;
      } while ((int)local_8 < 3);
    }
    if ((g_91d4 == 0) || (uVar2 = g_91d6, 2 < g_91d4)) {
      local_16 = 0;
      do {
        local_4 = local_26[local_16];
        local_26[5] = (int)*(byte *)(g_91d6 * 5 + local_4 + -0x6df6);
        if ((local_26[5] != 0) &&
           (iVar1 = g_91d6 * 0x28 + local_4 * 8, *(int *)(iVar1 + 0x2a6) != 0)) {
          if ((local_26[5] == 1) || (g_91a6 != 0)) {
            uVar3 = 0;
            if (g_91a6 != 0) {
              uVar3 = 0xff;
            }
            FUN_0000_3948(*(undefined2 *)(iVar1 + 0x2a6),*(undefined2 *)(iVar1 + 0x2a8),
                          *(undefined2 *)(iVar1 + 0x2aa),*(undefined2 *)(iVar1 + 0x2ac),uVar3);
          }
          else if ((0 < (int)g_91d6) &&
                  (*(char *)((local_4 * 4 + g_91d6) * 2 + 0x76a0) != '\0')) {
            iVar1 = random(2);
            g_91d0 =
                 (int)(iVar1 + g_8f46 + g_8f44 + g_82ee + g_91d6) % 2;
            local_32[0] = (undefined1)g_91d6;
            local_32[1] = 0;
            local_8 = (uint)*(byte *)((local_4 * 4 + g_91d6) * 2 + g_91d0 + 0x76a0);
            if ((local_8 == 0xff) && (local_8 = 0xffee, g_91d0 != 0)) {
              local_8 = 0xffea;
            }
            FUN_0000_4018(9,local_8,*(undefined1 *)(local_4 * 4 + g_91d6 + 0x76e9),0x48,0xf8,
                          0x20,0x90,g_91d0,local_32,0,0);
          }
          if (g_91a6 != 0) {
            FUN_0000_a2e1();
            FUN_0000_a13b();
          }
        }
        local_16 = local_16 + 1;
        uVar2 = g_91d6;
      } while (local_16 < 5);
    }
  }
  FUN_0000_2a69();
  return;
}


// ===== FUN_0000_b7b3 @ 0000:b7b3

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b7b3(void)

{
  FUN_0000_a444(0xb7b9);
  FUN_0000_3921(0x48,0x20,0xf7,0x8f);
  return;
}


// ===== FUN_0000_b7d3 @ 0000:b7d3

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_b7d3(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_b80d @ 0000:b80d

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near
FUN_0000_b80d(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xb813;
  iVar1 = FUN_0000_b7d3(*param_3,param_4,param_5);
  if ((iVar1 == -1) && (iVar1 = FUN_0000_b7d3(g_8f48,param_4,param_5), iVar1 == -1)) {
    iVar2 = (*param_3 + 1) % 0x10;
    while (iVar1 = FUN_0000_b7d3(iVar2,param_4,param_5,0xffff,iVar2,uVar3), iVar1 == -1) {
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


// ===== FUN_0000_b8c9 @ 0000:b8c9

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_b8c9(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xb8cf;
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


// ===== FUN_0000_b939 @ 0000:b939

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_b939(void)

{
  FUN_0000_4f23(g_830c * 0x10 + -0x72ec,g_830c * 0x10 + 0x5642,0x10,0xb93f);
  FUN_0000_0013(0x8b7e,0xff6,g_0e1a + g_830c * 0x80,g_0e1c,0x80);
  FUN_0000_0013(0x8afe,0xff6,g_0e16 + g_830c * 0x80,g_0e18,0x80);
  return;
}


// ===== FUN_0000_b9a7 @ 0000:b9a7

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_b9a7(uint param_1,uint param_2,int param_3,int param_4,int param_5)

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


// ===== FUN_0000_ba1d @ 0000:ba1d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near
FUN_0000_ba1d(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  int local_4;
  
  local_4 = FUN_0000_b9a7(param_1,param_2,param_3,param_4,param_5);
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


// ===== FUN_0000_bb0e @ 0000:bb0e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bb0e(int param_1)

{
  if (0 < param_1) {
    if (((param_1 < 5) || (param_1 == 8)) || (param_1 == 9)) {
      FUN_0000_0827(param_1);
    }
    else {
      FUN_0000_27f1(param_1,0xbb14);
      FUN_0000_0827(0x10);
      FUN_0000_270d(0x10);
      g_598e = 0xffff;
    }
  }
  return;
}


// ===== FUN_0000_bb51 @ 0000:bb51

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bb51(void)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_2;
  
  uStack_2 = 0xbb57;
  FUN_0000_3996(g_8d0e,g_8d10,0);
  local_c = 1;
  local_b = 0;
  FUN_0000_4018(0xe,0x37,0x9a,0,0x13f,0,199,0,&local_c,0,0);
  return;
}


// ===== FUN_0000_bba1 @ 0000:bba1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bba1(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (g_9b48 != 0) {
    return;
  }
  FUN_0000_0b7a(0x37,0x92,0x109,0xc6,0xbba7);
  uVar1 = random(0x3c);
  uVar2 = uVar1 + *g_0002;
  g_919a = uVar2 + 0x24;
  g_919c =
       ((int)uVar1 >> 0xf) + ((uint *)g_0002)[1] + (uint)CARRY2(uVar1,*g_0002) +
       (uint)(0xffdb < uVar2);
  if (param_1 == 0) {
    while( true ) {
      iVar3 = FUN_0000_0b36();
      if (iVar3 != 0) break;
      iVar3 = FUN_0000_5f64();
      if ((iVar3 != 0) && (g_82e8 = (g_82e8 + 1) % 2, g_5b3e == 0)) {
        FUN_0000_b7b3();
      }
      FUN_0000_5eed(0);
    }
  }
  else {
    iVar3 = g_905a;
    if (g_598c != '\0') {
      iVar3 = g_905a << 1;
    }
    FUN_0000_5fd5(iVar3);
  }
  if ((g_59fa != 0) && (g_9b4a == 0)) {
    g_9b48 = 1;
  }
  FUN_0000_bb51();
  g_9b4c = 0;
  return;
}


// ===== FUN_0000_bc51 @ 0000:bc51

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bc51(char *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined2 uVar4;
  
  uVar4 = 0xbc57;
  if (3 < g_9b4c) {
    FUN_0000_bba1(0);
  }
  if (*param_1 == '\0') {
    g_9b4c = g_9b4c + 1;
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
    iVar1 = g_9b4e;
  }
  FUN_0000_3850(iVar1,g_9b4c * 0xc + 0x92,iVar2,iVar1,uVar4);
  FUN_0000_386a(0x55,0);
  FUN_0000_3895(param_1,2);
  *param_1 = '\0';
  g_9b4e = iVar1;
  g_9b4c = g_9b4c + 1;
  return;
}


// ===== FUN_0000_bd10 @ 0000:bd10

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bd10(undefined1 *param_1)

{
  undefined1 local_92;
  undefined1 local_91;
  undefined1 local_88 [128];
  uint local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xbd16;
  while (local_6 = FUN_0000_3e91(0x917e,*param_1), -1 < local_6) {
    switch(local_6) {
    case 0:
      param_1 = param_1 + 1;
      FUN_0000_bc51((undefined1 *)&g_9b50);
      break;
    case 1:
      param_1 = param_1 + 1;
      FUN_0000_bc51((undefined1 *)&g_9b50);
      if (g_9b48 == 0) {
        FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
        FUN_0000_5fd5(g_905a);
        if ((g_59fa != 0) && (g_9b4a == 0)) {
          g_9b48 = 1;
        }
      }
      break;
    case 2:
      param_1 = param_1 + 1;
      FUN_0000_bc51((undefined1 *)&g_9b50);
      if (g_9b48 == 0) {
        FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
      }
      break;
    case 3:
      param_1 = param_1 + 1;
      FUN_0000_bb51();
      g_9b4c = 0;
      break;
    case 4:
      param_1 = param_1 + 1;
      FUN_0000_bc51((undefined1 *)&g_9b50);
      FUN_0000_bba1(0);
      break;
    case 5:
      param_1 = param_1 + 1;
      FUN_0000_5187();
      FUN_0000_2663(10,0x10);
      local_92 = 1;
      local_91 = 0;
      FUN_0000_4018(0x10,0x59,0x92,0,0x13f,0,199,0,&local_92,0,0);
      FUN_0000_1171(0x10);
      FUN_0000_538b();
      break;
    case 6:
      local_8 = (uint)(byte)param_1[1];
      if (local_8 == 99) {
        local_8 = 0x20;
      }
      FUN_0000_bb0e(local_8);
      param_1 = param_1 + 2;
    }
  }
  if (g_9b50 == '\0') {
    FUN_0000_43ab(local_88,param_1);
  }
  else {
    FUN_0000_43ab(local_88,(undefined1 *)&g_9b50);
    FUN_0000_4374(local_88,0x9186);
    FUN_0000_4374(local_88,param_1);
  }
  local_4 = FUN_0000_38ca(local_88,2);
  if (local_4 < 0xb9) {
    FUN_0000_43ab((undefined1 *)&g_9b50,local_88);
  }
  else {
    FUN_0000_bc51((undefined1 *)&g_9b50);
    FUN_0000_43ab((undefined1 *)&g_9b50,param_1);
  }
  return;
}


// ===== FUN_0000_bef8 @ 0000:bef8

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bef8(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xbefe;
  while( true ) {
    iVar1 = FUN_0000_3e91(param_1,0x20);
    if (iVar1 == -1) break;
    param_1[iVar1] = '\0';
    while( true ) {
      iVar2 = FUN_0000_3e91(param_1,0x5f);
      if (iVar2 == -1) break;
      param_1[iVar2] = ' ';
    }
    FUN_0000_bd10(param_1,0xffff,iVar1,uVar3);
    param_1 = param_1 + iVar1 + 1;
  }
  if (*param_1 != '\0') {
    FUN_0000_bd10(param_1);
  }
  return;
}


// ===== FUN_0000_bf5b @ 0000:bf5b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_bf5b(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined1 local_107 [261];
  undefined2 uStack_2;
  
  uStack_2 = 0xbf61;
  g_9b48 = 0;
  uVar1 = FUN_0000_396f(0x37,0x92,0x109,0xc6);
  g_8d10 = (undefined2)((ulong)uVar1 >> 0x10);
  g_8d0e = (undefined2)uVar1;
  FUN_0000_bb51();
  g_9b4e = 0x44;
  g_9b4c = 0;
  g_9b50 = '\0';
  do {
    FUN_0000_0582(param_1,local_107);
    if (g_5216 == 0) {
      if (g_9b48 == 0) {
        FUN_0000_bef8(local_107);
      }
      param_1 = param_1 + 1;
    }
  } while (g_5216 == 0);
  if (g_9b50 != '\0') {
    FUN_0000_bc51((undefined1 *)&g_9b50);
  }
  FUN_0000_bba1(param_2);
  FUN_0000_3996(g_8d0e,g_8d10,1);
  FUN_0000_0b7a(0x37,0x92,0x109,0xc6);
  return;
}


// ===== FUN_0000_c006 @ 0000:c006

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c006(int param_1,int param_2,int param_3)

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


// ===== FUN_0000_c048 @ 0000:c048

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_c048(int param_1)

{
  int local_4;
  
  local_4 = random(4);
  while (*(int *)(param_1 + local_4 * 2) == 0) {
    local_4 = (local_4 + 1) % 4;
  }
  return local_4;
}


// ===== FUN_0000_c07b @ 0000:c07b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c07b(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint n;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int local_16;
  undefined2 local_e [4];
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xc081;
  if (0 < *(int *)(g_0e12 + g_8d12 * 2)) {
    FUN_0000_60db(*(undefined2 *)(g_0e12 + g_8d12 * 2));
    FUN_0000_5fd5(g_905a);
    FUN_0000_3921(0,0x92,0x13f,0x98);
  }
  uVar9 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x1e0);
  uVar1 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  local_4 = 0;
  do {
    uVar2 = FUN_0000_3d81(uVar1,local_4 + 8,1,uVar9);
    local_e[local_4] = uVar2;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  iVar3 = FUN_0000_3d81(uVar1,0,8);
  n = (uint)*(byte *)(g_0e12 + g_8d12 + 0xa50);
  iVar4 = FUN_0000_3d81(uVar1,0xc,1);
  iVar5 = FUN_0000_3d81(uVar1,0xd,1);
  if (iVar5 == 1) {
    iVar5 = 1;
  }
  else {
    iVar5 = -1;
  }
  iVar6 = FUN_0000_3d81(uVar1,0xe,1);
  local_4 = 0;
  do {
    if (iVar3 <= local_4) {
      FUN_0000_5fd5(uVar9);
      return;
    }
    iVar7 = FUN_0000_c048(local_e);
    if ((iVar4 == 1) && (iVar7 != g_82ee)) {
      if (iVar5 == 1) {
        iVar8 = iVar7 - g_82ee;
      }
      else {
        iVar8 = g_82ee - iVar7;
      }
      local_16 = (iVar8 + 4) % 4;
      if (n == 0) {
        local_16 = local_16 + -1;
      }
      for (local_6 = 0; local_6 < local_16; local_6 = local_6 + 1) {
        FUN_0000_5fd5(uVar9);
        g_82ee = (g_82ee + iVar5 + 4) % 4;
        FUN_0000_b7b3();
      }
    }
    FUN_0000_5fd5(uVar9);
    g_82ee = iVar7;
    if (n != 0) {
      FUN_0000_62e9();
      if (iVar6 == 1) {
        iVar7 = random(n);
        FUN_0000_6287(g_82ee,iVar7 + 1);
      }
      else {
        FUN_0000_6287(g_82ee,n);
      }
      iVar7 = FUN_0000_b80d((undefined2 *)&g_8f42,(undefined2 *)&g_8f40,
                            (undefined2 *)&g_8f3e,g_8f46,g_8f44);
      if (iVar7 == 1) {
        FUN_0000_6155(0x7e6,4);
        return;
      }
      g_8d12 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
      g_9bd0 = 0;
    }
    FUN_0000_b7b3();
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_c289 @ 0000:c289

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c289(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0xc28f;
  if (0 < param_1) {
    if (*(char *)(g_0e12 + g_8d12 + 0x960) != '\0') {
      FUN_0000_3c88(g_830c * 0x10 + -0x72ec,
                    *(undefined1 *)(g_0e12 + g_8d12 + 0x960),1,0xc28f);
      if (1 < param_1) {
        FUN_0000_3c88(g_830c * 0x10 + 0x5642,
                      *(undefined1 *)(g_0e12 + g_8d12 + 0x960),1,uVar1);
      }
    }
  }
  return;
}


// ===== FUN_0000_c2ed @ 0000:c2ed

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c2ed(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint local_6;
  
  FUN_0000_6407();
  uVar1 = *(undefined2 *)(g_0e12 + param_1 * 2 + 0x3c0);
  uVar2 = FUN_0000_3d81(uVar1,10,2);
  FUN_0000_c289(uVar2);
  g_8f42 = FUN_0000_3d81(uVar1,0,3);
  g_8f40 = FUN_0000_3d81(uVar1,3,3);
  g_8f3e = FUN_0000_3d81(uVar1,6,4);
  local_6 = (uint)*(byte *)(g_0e12 + param_1 + 0xa50);
  g_8460 = 0;
  if (local_6 == 99) {
    g_8460 = *(undefined2 *)(g_0e12 + param_1 * 2 + 0x1e0);
    local_6 = 0xffff;
  }
  if (g_919e != 0) {
    g_8f28 = local_6;
    g_8f2e = g_8f42;
    g_8f2c = g_8f40;
    g_8f2a = g_8f3e;
  }
  g_8f46 = (uint)*(byte *)(g_0e14 + g_8f3e + 0x490) + g_8f42;
  g_8f44 = (uint)*(byte *)(g_0e14 + g_8f3e + 0x4a0) + g_8f40;
  g_8d12 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
  g_9bd0 = 0;
  if (local_6 == g_830c) {
    FUN_0000_b7b3();
  }
  else {
    FUN_0000_b939();
    FUN_0000_5cfc(local_6);
    if (-1 < (int)g_830c) {
      FUN_0000_b7b3();
    }
  }
  g_91a8 = 1;
  return;
}


// ===== FUN_0000_c3fd @ 0000:c3fd

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_c3fd(void)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = *(undefined2 *)(g_0e12 + g_8d12 * 2);
  iVar2 = g_0e12;
  switch(uVar1) {
  case 1:
    FUN_0000_bb0e(0x11);
  case 0:
    iVar2 = FUN_0000_c2ed(g_8d12);
    break;
  case 2:
    FUN_0000_60db(0x804);
    FUN_0000_0827(8);
    FUN_0000_5fd5(8);
    g_91b2 = 1;
    iVar2 = FUN_0000_c2ed(g_8d12);
    break;
  case 4:
  case 5:
  case 6:
    FUN_0000_0827(8,uVar1,0xc403);
    iVar2 = FUN_0000_c2ed(g_8d12);
  }
  return iVar2;
}


// ===== FUN_0000_c47d @ 0000:c47d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c47d(void)

{
  g_91b0 = (uint)*(byte *)(g_0e12 + g_8d12 + 0xa50);
  return;
}


// ===== FUN_0000_c495 @ 0000:c495

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c495(void)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar2 = FUN_0000_3d81(uVar1,0xe,1);
  if (iVar2 == 1) {
    g_8f24 = FUN_0000_3d81(uVar1,0xc,2);
    if (g_8f24 != g_82ee) {
      return;
    }
  }
  if (0 < *(int *)(g_0e12 + g_8d12 * 2)) {
    FUN_0000_bf5b(*(undefined2 *)(g_0e12 + g_8d12 * 2),0);
  }
  iVar2 = FUN_0000_3d81(uVar1,8,1);
  if (iVar2 == 1) {
    return;
  }
  g_84a0 = (uint)*(byte *)(g_0e12 + g_8d12 + 0xa50);
  g_830a = 0x15;
  return;
}


// ===== FUN_0000_c529 @ 0000:c529

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c529(int param_1,undefined2 param_2,int param_3)

{
  undefined1 local_52 [80];
  undefined2 uStack_2;
  
  uStack_2 = 0xc52f;
  FUN_0000_0582(param_2,local_52);
  FUN_0000_0347(local_52,param_1 * 0x248 + 0x5bf4,0x5e);
  FUN_0000_6025(local_52);
  if (param_3 != 0) {
    FUN_0000_0827(0);
  }
  FUN_0000_5fd5(g_905a);
  FUN_0000_3921(0,0x92,0x13f,0x98);
  return;
}


// ===== FUN_0000_c589 @ 0000:c589

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c589(void)

{
  int iVar1;
  int local_4;
  
  if (0 < g_82fe) {
    iVar1 = random(100);
    if (iVar1 < g_8300) {
      g_82ea = 1;
    }
  }
  local_4 = 0;
  do {
    if (g_69c8 <= local_4) {
      return;
    }
    iVar1 = FUN_0000_1acc(local_4);
    if (iVar1 != 0) {
      iVar1 = random(200);
      if (iVar1 < (int)(uint)*(byte *)(local_4 * 0x248 + 0x5d78)) {
        FUN_0000_c529(local_4,0x7f8);
        return;
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}


// ===== FUN_0000_c5f5 @ 0000:c5f5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c5f5(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int local_4;
  
  bVar1 = false;
  local_4 = 0;
  do {
    uVar2 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),local_4 << 1,2)
    ;
    *(undefined2 *)(local_4 * 2 + -0x7302) = uVar2;
    iVar3 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),local_4 * 2 + 8
                          ,2);
    if (iVar3 == 2) {
      bVar1 = true;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  if (bVar1) {
    FUN_0000_c589();
  }
  uVar2 = FUN_0000_3d81(*(undefined1 *)(g_0e12 + g_8d12 + 0xa50),5,2);
  FUN_0000_c289(uVar2);
  return;
}


// ===== FUN_0000_c694 @ 0000:c694

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c694(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 local_1e [4];
  undefined2 local_16;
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
  
  uStack_2 = 0xc69a;
  local_8 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  local_10 = FUN_0000_3d81(local_8,0,3);
  local_12 = FUN_0000_3d81(local_8,3,3);
  local_e = FUN_0000_3d81(local_8,6,4);
  local_14 = FUN_0000_3d81(local_8,10,1);
  local_16 = FUN_0000_3d81(local_8,0xb,2);
  local_a = (uint)*(byte *)(g_0e14 + local_e + 0x490) + local_10;
  local_c = (uint)*(byte *)(g_0e14 + local_e + 0x4a0) + local_12;
  local_6 = local_e * 0x40 + local_12 * 8 + local_10;
  local_8 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x1e0);
  local_4 = 0;
  do {
    uVar1 = FUN_0000_3d81(local_8,local_4 << 2,4);
    local_1e[local_4] = uVar1;
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  FUN_0000_ba1d(g_830c,0,local_e,local_10,local_12,local_1e[0],local_1e[1],local_1e[2],
                local_1e[3]);
  FUN_0000_3ceb(g_0e14 + 0x90,local_6,4,local_1e[0]);
  FUN_0000_3ceb(g_0e14 + 0x290,local_6,4,local_1e[1]);
  iVar2 = FUN_0000_b80d(&local_10,&local_12,&local_e,local_a,local_c + -1);
  if (iVar2 == 0) {
    local_6 = local_e * 0x40 + local_12 * 8 + local_10;
    FUN_0000_3ceb(g_0e14 + 0x90,local_6,4,local_1e[2]);
  }
  iVar2 = FUN_0000_b80d(&local_10,&local_12,&local_e,local_a + -1,local_c);
  if (iVar2 == 0) {
    local_6 = local_e * 0x40 + local_12 * 8 + local_10;
    FUN_0000_3ceb(g_0e14 + 0x290,local_6,4,local_1e[3]);
  }
  FUN_0000_bb0e(*(undefined2 *)(g_0e12 + g_8d12 * 2));
  if (local_14 == 1) {
    FUN_0000_b7b3();
  }
  FUN_0000_c289(local_16);
  return;
}


// ===== FUN_0000_c896 @ 0000:c896

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c896(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  FUN_0000_bb0e(*(undefined1 *)(g_0e12 + g_8d12 + 0xa50));
  uVar4 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(uVar4,0xf,1);
  iVar2 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,
                        *(undefined2 *)(g_0e12 + g_8d12 * 2));
  if (iVar2 == iVar1) {
    iVar2 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,
                          *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x1e0));
    if (iVar2 == iVar1) {
      uVar3 = FUN_0000_3d81(uVar4,0,8);
      iVar1 = FUN_0000_3d81(uVar4,8,5);
      iVar2 = FUN_0000_3d81(uVar4,0xd,1);
      if (iVar2 == 0) {
        FUN_0000_3c88(iVar1 * 0x10 + -0x72ec,uVar3,0);
      }
      else if (iVar2 == 1) {
        FUN_0000_3c88(iVar1 * 0x10 + -0x72ec,uVar3,1);
      }
      iVar2 = FUN_0000_3d81(uVar4,0xe,1);
      if (iVar2 == 1) {
        uVar4 = FUN_0000_3cbb(iVar1 * 0x10 + -0x72ec,uVar3);
        FUN_0000_3c88(iVar1 * 0x10 + 0x5642,uVar3,uVar4);
      }
      return;
    }
  }
  return;
}


// ===== FUN_0000_c9e5 @ 0000:c9e5

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_c9e5(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0xc9eb;
  uVar3 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(uVar3,0,2);
  if (iVar1 == 0) {
    g_9b4a = 0;
  }
  iVar2 = FUN_0000_3d81(uVar3,6,1,iVar1,uVar3,uVar4);
  if (iVar2 == 1) {
    g_8f24 = FUN_0000_3d81(uVar3,4,2,iVar1,uVar3,uVar4);
    if (g_8f24 != g_82ee) {
      return;
    }
  }
  uVar3 = FUN_0000_3d81(uVar3,2,1,iVar1,uVar3,uVar4);
  FUN_0000_bf5b(*(undefined2 *)(g_0e12 + g_8d12 * 2),uVar3);
  FUN_0000_c289(iVar1);
  return;
}


// ===== FUN_0000_ca7b @ 0000:ca7b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ca7b(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = 0xca81;
  iVar1 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),0,1,0xca81);
  if (iVar1 == 1) {
    uVar2 = FUN_0000_5ab5(*(undefined1 *)(g_0e12 + g_8d12 + 0xa50));
    *g_100a = uVar2;
  }
  else {
    *g_100a = (uint)*(byte *)(g_0e12 + g_8d12 + 0xa50);
  }
  FUN_0000_5b5b(1,1,1);
  uVar3 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),1,2,uVar3);
  FUN_0000_c289(uVar3);
  g_8d12 = g_8d12 + 1;
  return;
}


// ===== FUN_0000_cb05 @ 0000:cb05

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_cb05(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0xcb0b;
  uVar2 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(uVar2,2,1,uVar2,0xcb0b);
  if (iVar1 == 1) {
    g_8f24 = FUN_0000_3d81(uVar2,0,2,uVar2,uVar3);
    if (g_8f24 != g_82ee) {
      return;
    }
  }
  *g_100a = (uint)*(byte *)(g_0e12 + g_8d12 + 0xa50);
  iVar1 = FUN_0000_3d81(uVar2,3,1,uVar2,uVar3);
  FUN_0000_5b5b(1,0,iVar1 != 1);
  g_830a = 0x12;
  g_8d12 = g_8d12 + 1;
  return;
}


// ===== FUN_0000_cb9a @ 0000:cb9a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_cb9a(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 local_1a;
  undefined1 local_19;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xcba0;
  local_e = param_2 + 1;
  local_6 = *(byte *)(param_2 + 0x7172) - 1;
  local_10 = (*(int *)(param_2 * 2 + 0x256) * 100) / 10;
  if (param_1 == 0) {
    local_8 = -*(int *)(param_2 * 2 + 0x256);
    local_a = local_10;
  }
  else {
    local_a = -local_10;
    local_8 = 0;
  }
  local_c = (g_8f46 + g_8f44 + g_82ee + param_2) % 2;
  local_4 = 1;
  do {
    g_82e8 = (g_82e8 + 1) % 2;
    FUN_0000_a444();
    local_1a = (undefined1)local_e;
    local_19 = 0;
    FUN_0000_4018(5,*(int *)(param_2 * 10 + param_3 * 2 + 0x36e) +
                    (uint)*(byte *)(local_e * 2 + local_c + 0x7128),
                  (local_4 * local_a) / 100 + (uint)*(byte *)(local_e + 0x7171) + local_8,0x48,0xf8,
                  local_6,0x90,local_c,&local_1a,0,0);
    iVar1 = -1;
    if (local_c != 0) {
      iVar1 = *(int *)(param_3 * 2 + 0x24c) + param_2;
    }
    FUN_0000_4066(0,*(int *)(param_3 * 2 + 0x24c) + param_2,2,iVar1);
    FUN_0000_3921(0x48,0x20,0xf7,0x8f);
    if (param_4 != 0) {
      FUN_0000_0827(0x10);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0xb);
  return;
}


// ===== FUN_0000_ccfb @ 0000:ccfb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ccfb(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = 0xcd01;
  for (; 0 < param_1; param_1 = param_1 + -1) {
    if (param_2 != 0) {
      g_82e8 = (g_82e8 + 1) % 2;
      FUN_0000_b7b3(uVar1);
      FUN_0000_0827(0x10);
    }
  }
  return;
}


// ===== FUN_0000_cd2c @ 0000:cd2c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_cd2c(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 local_6;
  int local_4;
  
  iVar1 = (uint)*(byte *)(g_0e14 + param_3 + 0x490) + param_4;
  iVar2 = (uint)*(byte *)(g_0e14 + param_3 + 0x4a0) + param_5;
  iVar3 = param_3 * 0x40 + param_5 * 8 + param_4;
  local_4 = -1;
  if (param_1 == 0) {
    local_4 = 0;
    local_6 = 1;
  }
  else if (param_1 == 1) {
    local_4 = 1;
    local_6 = 2;
  }
  else if (param_1 == 2) {
    iVar1 = FUN_0000_b80d(&param_4,&param_5,&param_3,iVar1,iVar2 + -1,iVar3);
    if (iVar1 == 0) {
      iVar3 = param_3 * 0x40 + param_5 * 8 + param_4;
      local_4 = 0;
      local_6 = 1;
    }
  }
  else if ((param_1 == 3) &&
          (iVar1 = FUN_0000_b80d(&param_4,&param_5,&param_3,iVar1 + -1,iVar2,iVar3), iVar1 == 0)) {
    iVar3 = param_3 * 0x40 + param_5 * 8 + param_4;
    local_4 = 1;
    local_6 = 2;
  }
  if (local_4 != -1) {
    FUN_0000_ba1d(g_830c,local_6,param_3,param_4,param_5,param_2,0,0,0,iVar3);
    if (local_4 == 0) {
      FUN_0000_3ceb(g_0e14 + 0x90,iVar3,4,param_2);
    }
    else {
      FUN_0000_3ceb(g_0e14 + 0x290,iVar3,4,param_2);
    }
  }
  return;
}


// ===== FUN_0000_ce8d @ 0000:ce8d

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ce8d(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  
  iVar2 = g_8d12 * 2;
  iVar3 = *(int *)(g_0e12 + iVar2 + 0x1e0) / 0x100;
  iVar12 = *(int *)(g_0e12 + iVar2 + 0x1e0) % 0x100;
  iVar4 = *(int *)(g_0e12 + iVar2) / 0x100;
  iVar2 = *(int *)(g_0e12 + iVar2) % 0x100;
  iVar13 = ((g_82ee - iVar3) + 4) % 4;
  cVar1 = *(char *)(g_0e12 + g_8d12 + 0xa50);
  if (cVar1 != '\0') {
    FUN_0000_bb0e(0x12,iVar4,iVar2);
    FUN_0000_27f1(0x10);
  }
  uVar11 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  uVar5 = FUN_0000_3d81(uVar11,0,3);
  uVar6 = FUN_0000_3d81(uVar11,3,3);
  uVar7 = FUN_0000_3d81(uVar11,6,4);
  iVar8 = FUN_0000_3d81(uVar11,10,1);
  iVar9 = FUN_0000_3d81(uVar11,0xb,1);
  iVar10 = FUN_0000_3d81(uVar11,0xc,1);
  uVar11 = 1;
  if (iVar9 != 0) {
    uVar11 = 6;
  }
  if ((((iVar10 != 0) && (iVar8 != 0)) && (iVar9 != 0)) && (iVar13 == 0)) {
    if (g_82ee == iVar12) {
      FUN_0000_cb9a(0,iVar2,iVar4,cVar1);
    }
    else {
      FUN_0000_ccfb(7,cVar1);
    }
  }
  FUN_0000_cd2c(iVar3,uVar11,uVar7,uVar5,uVar6);
  if (iVar10 == 0) {
    if (iVar8 != 0) {
      FUN_0000_ccfb(7,cVar1);
    }
    FUN_0000_5fd5(2);
  }
  else if (iVar8 == 0) {
    FUN_0000_b7b3();
  }
  else {
    if ((iVar9 == 0) && (iVar13 == 0)) {
      if (g_82ee == iVar12) {
        FUN_0000_cb9a(1,iVar2,iVar4,cVar1);
      }
      else {
        FUN_0000_ccfb(7,cVar1);
      }
    }
    else if ((0 < iVar13) && (iVar13 < 4)) {
      FUN_0000_ccfb(7,cVar1);
    }
    FUN_0000_b7b3();
  }
  if (cVar1 != '\0') {
    FUN_0000_270d(0x10);
    g_598e = 0xffff;
  }
  if (*(char *)(g_0e12 + g_8d12 + 0x960) != '\0') {
    FUN_0000_c289(2);
  }
  return;
}


// ===== FUN_0000_d095 @ 0000:d095

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d095(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint local_c;
  int local_6;
  
  FUN_0000_5fd5(5);
  uVar5 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(uVar5,0,8);
  local_c = (uint)*(byte *)(g_0e12 + g_8d12 + 0xa50);
  if (local_c == 0) {
    do {
      do {
        iVar2 = FUN_0000_1ef8();
      } while (iVar2 == -1);
      iVar3 = FUN_0000_1acc(iVar2);
    } while (iVar3 == 0);
    iVar3 = FUN_0000_3d81(uVar5,0xb,3);
    local_c = (uint)*(byte *)(iVar3 + iVar2 * 0x248 + 0x5d64);
  }
  else if (local_c == 0xfe) {
    if (iVar1 == 0x15) {
      FUN_0000_c006(g_8af0,0x12,1);
    }
    local_c = *(byte *)(g_8af0 * 0x248 + 0x5d68) / 2 +
              *(byte *)(g_8af0 * 0x248 + 0x5d7e) / 3;
  }
  else if (local_c == 0xff) {
    local_c = 0;
    for (local_6 = 0; local_6 < g_69c8; local_6 = local_6 + 1) {
      iVar2 = FUN_0000_1acc(local_6);
      if (iVar2 != 0) {
        local_c = local_c + *(byte *)(local_6 * 0x248 + 0x5d77);
        FUN_0000_c006(local_6,0xb,2);
      }
    }
    local_c = (int)local_c / g_69c8;
  }
  iVar1 = random(iVar1);
  if (iVar1 < (int)local_c) {
    uVar4 = *(undefined2 *)(g_0e12 + g_8d12 * 2);
  }
  else {
    uVar4 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x1e0);
  }
  FUN_0000_3c88(g_830c * 0x10 + -0x72ec,uVar4,0,uVar4,iVar1);
  iVar2 = FUN_0000_3d81(uVar5,8,1);
  if (iVar2 == 1) {
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,uVar4,0,uVar4,iVar1);
  }
  uVar5 = FUN_0000_3d81(uVar5,9,2);
  FUN_0000_c289(uVar5);
  return;
}


// ===== FUN_0000_d252 @ 0000:d252

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d252(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar9 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar4 = FUN_0000_3d81(uVar9,0,3);
  iVar5 = FUN_0000_3d81(uVar9,3,3);
  iVar6 = FUN_0000_3d81(uVar9,6,4);
  iVar2 = *(int *)(g_0e12 + g_8d12 * 2 + 0x1e0);
  iVar7 = iVar6 * 0x40 + iVar5 * 8 + iVar4;
  iVar3 = *(int *)(g_0e12 + g_8d12 * 2);
  uVar1 = *(undefined1 *)(g_0e12 + g_8d12 + 0xa50);
  FUN_0000_ba1d(g_830c,5,iVar6,iVar4,iVar5,iVar3,uVar1,0,0);
  FUN_0000_3ceb(g_0e14 + 0x4b0,iVar7,6,iVar3);
  FUN_0000_3ceb(g_0e14 + 0x7b0,iVar7,2,uVar1);
  if (0 < iVar2) {
    FUN_0000_27f1(iVar2);
  }
  iVar4 = FUN_0000_3d81(uVar9,10,1);
  if ((iVar4 == 1) &&
     ((((FUN_0000_b7b3(), iVar3 == 5 || (iVar3 == 6)) || (iVar3 == 10)) || (iVar3 == 0xb)))) {
    if (((iVar3 == 6) || (iVar3 == 10)) || (iVar3 == 0xb)) {
      uVar8 = 0x80a;
      if (iVar3 == 6) {
        uVar8 = 0x7fc;
      }
      FUN_0000_60db(uVar8);
    }
    if ((iVar3 == 5) || (iVar3 == 6)) {
      uVar8 = 4;
    }
    else {
      uVar8 = 1;
    }
    FUN_0000_0827(uVar8);
    FUN_0000_5fd5(2);
    FUN_0000_3921(0,0x92,0x13f,0x98);
  }
  if (0 < iVar2) {
    FUN_0000_0827(0x10);
    FUN_0000_270d(0x10);
    g_598e = 0xffff;
  }
  uVar9 = FUN_0000_3d81(uVar9,0xb,2);
  FUN_0000_c289(uVar9);
  return;
}


// ===== FUN_0000_d3fa @ 0000:d3fa

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d3fa(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xd400;
  iVar1 = param_1;
  if (param_3 == 0) {
    iVar1 = param_2;
    param_2 = param_1;
  }
  if (param_2 != 0) {
    FUN_0000_3c88(g_830c * 0x10 + -0x72ec,param_2,0,iVar1,param_2,0xd400);
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,param_2,0);
  }
  if (iVar1 != 0) {
    FUN_0000_3c88(g_830c * 0x10 + -0x72ec,iVar1,1,iVar1,param_2,uVar2);
    FUN_0000_3c88(g_830c * 0x10 + 0x5642,iVar1,1);
  }
  return;
}


// ===== FUN_0000_d48f @ 0000:d48f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d48f(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int local_10;
  int local_8;
  int local_6;
  int local_4;
  
  local_10 = 1;
  iVar3 = *(int *)(g_0e12 + g_8d12 * 2);
  uVar4 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(uVar4,2,1);
  for (local_4 = 0; local_4 < g_69c8; local_4 = local_4 + 1) {
    local_8 = 0;
    do {
      local_6 = 0;
      do {
        iVar2 = local_4 * 0x248 + local_8 * 0x78 + local_6 * 0xc;
        if ((*(int *)(iVar2 + 0x5c34) == iVar3) &&
           (((*(byte *)(iVar2 + 0x5c3b) & 1) != 0 || (iVar1 != 0)))) {
          local_10 = 0;
        }
        local_6 = local_6 + 1;
      } while (local_6 < 10);
      local_8 = local_8 + 1;
    } while (local_8 < 2);
  }
  FUN_0000_d3fa(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x1e0),
                *(undefined1 *)(g_0e12 + g_8d12 + 0xa50),local_10);
  if ((local_10 == 0) || (iVar3 = FUN_0000_3d81(uVar4,3,1), iVar3 != 0)) {
    uVar4 = FUN_0000_3d81(uVar4,0,2);
    FUN_0000_c289(uVar4);
    return;
  }
  return;
}


// ===== FUN_0000_d587 @ 0000:d587

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d587(undefined2 param_1,undefined2 param_2)

{
  FUN_0000_d3fa(*(undefined2 *)(g_0e12 + g_8d12 * 2),
                *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x1e0),param_1,0xd58d);
  FUN_0000_c289(param_2);
  return;
}


// ===== FUN_0000_d5af @ 0000:d5af

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d5af(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int local_10;
  
  uVar1 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar2 = FUN_0000_3d81(uVar1,0,5);
  iVar3 = FUN_0000_3d81(uVar1,5,5);
  uVar4 = FUN_0000_3d81(uVar1,10,2);
  iVar5 = FUN_0000_3d81(uVar1,0xc,1);
  lVar8 = FUN_0000_4a14();
  lVar8 = __ldiv(lVar8,0x3c);
  iVar6 = (int)lVar8;
  iVar7 = iVar3;
  if (iVar3 < iVar2) {
    iVar7 = 0x18;
  }
  if ((iVar6 < iVar2) || (iVar7 <= iVar6)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  if (((iVar3 < iVar2) && (-1 < iVar6)) && (iVar6 < iVar3)) {
    local_10 = 0;
  }
  if (iVar5 == 0) {
    FUN_0000_d587(local_10,uVar4);
  }
  else {
    if (local_10 == 0) {
      iVar7 = *(int *)(g_0e12 + g_8d12 * 2);
    }
    else {
      iVar7 = *(int *)(g_0e12 + g_8d12 * 2 + 0x1e0);
    }
    if (0 < iVar7) {
      FUN_0000_3c88(g_830c * 0x10 + -0x72ec,iVar7,0);
      FUN_0000_3c88(g_830c * 0x10 + 0x5642,iVar7,0);
    }
    FUN_0000_c289(uVar4);
  }
  return;
}


// ===== FUN_0000_d6f0 @ 0000:d6f0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d6f0(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),0,2,0xd6f6);
  FUN_0000_d587(*(char *)((uint)*(byte *)(g_0e12 + g_8d12 + 0xa50) * 6 + -0x7b59) ==
                '\0',uVar1);
  return;
}


// ===== FUN_0000_d740 @ 0000:d740

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d740(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xd746;
  uVar1 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),0,2);
  iVar2 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),2,1,uVar1,uVar3);
  if (iVar2 == 0) {
    uVar1 = FUN_0000_3cbb(0x5842,*(undefined1 *)(g_0e12 + g_8d12 + 0xa50),uVar1);
    FUN_0000_d587(uVar1);
  }
  else {
    FUN_0000_d587(*(char *)((uint)*(byte *)(g_0e12 + g_8d12 + 0xa50) * 0x26 + -0x7b00)
                  == '\0',uVar1);
  }
  return;
}


// ===== FUN_0000_d7db @ 0000:d7db

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_d7db(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_8;
  int local_6;
  
  uVar6 = *(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(uVar6,0,8);
  iVar2 = FUN_0000_3d81(uVar6,8,4);
  iVar3 = FUN_0000_3d81(uVar6,0xf,1);
  local_8 = 0;
  for (local_6 = 0; local_6 < iVar2; local_6 = local_6 + 1) {
    iVar4 = FUN_0000_3cbb(g_830c * 0x10 + -0x72ec,iVar1 + local_6);
    if (iVar4 != iVar3) {
      local_8 = local_8 + 1;
    }
  }
  uVar5 = FUN_0000_3d81(uVar6,0xe,1);
  FUN_0000_bf5b((uint)*(byte *)(g_0e12 + g_8d12 + 0xa50) * local_8 +
                *(int *)(g_0e12 + g_8d12 * 2),uVar5);
  uVar6 = FUN_0000_3d81(uVar6,0xc,2);
  FUN_0000_c289(uVar6);
  return;
}


// ===== FUN_0000_d8ae @ 0000:d8ae

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_d8ae(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xd8b4;
  g_9b4a = 1;
  g_8f24 = 0xffff;
  while( true ) {
    g_8d12 = FUN_0000_b8c9(g_8f42,g_8f40,g_8f3e,g_8d12,uVar3);
    if (g_8d12 == -1) {
      return -1;
    }
    g_9bd0 = 1;
    iVar2 = g_0e12;
    switch(*(undefined1 *)(g_0e12 + g_8d12 + 0x5a0)) {
    case 1:
      iVar2 = FUN_0000_c3fd();
      break;
    case 2:
      if (g_91a8 != 0) {
        iVar2 = FUN_0000_c07b();
      }
      break;
    case 3:
      iVar2 = FUN_0000_c495();
      break;
    case 4:
      iVar2 = FUN_0000_ca7b();
      break;
    case 5:
      iVar2 = FUN_0000_cb05();
      break;
    case 6:
      iVar2 = FUN_0000_d48f();
      break;
    case 7:
      iVar2 = FUN_0000_c5f5();
      break;
    case 8:
      if (*(int *)(g_0e12 + g_8d12 * 2) < 1) {
        iVar1 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + g_8d12 * 2 + 0x3c0),0xb,1);
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = FUN_0000_c589();
        }
      }
      else {
        iVar2 = FUN_0000_bf5b(*(undefined2 *)(g_0e12 + g_8d12 * 2),0);
      }
      break;
    case 9:
      g_830a = 0x1d;
      break;
    case 10:
      iVar2 = FUN_0000_c694();
      break;
    case 0xb:
      iVar2 = FUN_0000_c896();
      break;
    case 0xc:
      g_830a = 0x1c;
      break;
    case 0xd:
      iVar2 = FUN_0000_d5af();
      break;
    case 0xe:
      iVar2 = FUN_0000_d6f0();
      break;
    case 0xf:
      break;
    case 0x10:
      iVar2 = FUN_0000_c9e5();
      break;
    case 0x11:
      iVar2 = FUN_0000_d7db();
      break;
    case 0x12:
      iVar2 = FUN_0000_c47d();
      break;
    case 0x13:
      break;
    case 0x14:
      break;
    case 0x15:
      iVar2 = FUN_0000_ce8d();
      break;
    case 0x16:
      iVar2 = FUN_0000_d095();
      break;
    case 0x17:
      iVar2 = FUN_0000_d252();
      break;
    case 0x18:
      iVar2 = FUN_0000_d740();
      break;
    case 0x19:
    }
    if (g_830a != 5) break;
    if (g_9bd0 == 1) {
      g_8d12 = g_8d12 + 1;
    }
  }
  return iVar2;
}


// ===== FUN_0000_da17 @ 0000:da17

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_da17(int param_1,int param_2)

{
  int local_4;
  
  for (local_4 = param_2; local_4 < param_2 + 2; local_4 = local_4 + 1) {
    *(byte *)(param_1 + local_4 / 8) =
         *(byte *)(param_1 + local_4 / 8) & ~(byte)(1 << ((byte)(local_4 % 8) & 0x1f));
  }
  return;
}


// ===== FUN_0000_da5b @ 0000:da5b

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_da5b(int param_1)

{
  int iVar1;
  
  iVar1 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
  FUN_0000_3ceb(g_0e14 + 0x4b0,iVar1,6,6,iVar1,0xda61);
  FUN_0000_3ceb(g_0e14 + 0x7b0,iVar1,2,g_82ee);
  FUN_0000_b7b3();
  FUN_0000_60db(0x7fc);
  FUN_0000_0827(4);
  FUN_0000_5fd5(2);
  FUN_0000_3921(0,0x92,0x13f,0x98);
  FUN_0000_cd2c(g_82ee,1,g_8f3e,g_8f42,g_8f40);
  FUN_0000_ba1d(g_830c,5,g_8f3e,g_8f42,g_8f40,0,0,0,0);
  FUN_0000_3ceb(g_0e14 + 0x4b0,iVar1,6,0);
  FUN_0000_3ceb(g_0e14 + 0x7b0,iVar1,2,0);
  FUN_0000_bb0e(0x12);
  FUN_0000_b7b3();
  FUN_0000_da17(g_0e12 + param_1 * 2 + 0x3c0,g_82ee * 2 + 8);
  FUN_0000_ba1d(g_830c,6,param_1,0,0,*(undefined2 *)(g_0e12 + param_1 * 2 + 0x3c0),0,0
                ,0);
  return;
}


// ===== FUN_0000_db99 @ 0000:db99

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_db99(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = *(undefined2 *)(g_0e12 + param_1 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(uVar4,0xe,1);
  if (iVar1 == 1) {
    iVar1 = FUN_0000_3d81(uVar4,0xc,2);
    if (iVar1 != g_82ee) {
      return 0;
    }
  }
  FUN_0000_bb0e(*(undefined1 *)(g_0e12 + param_1 + 0xa50));
  uVar2 = FUN_0000_3d81(uVar4,0,8);
  uVar3 = FUN_0000_3d81(uVar4,10,1);
  FUN_0000_3c88(g_830c * 0x10 + -0x72ec,uVar2,uVar3,uVar3);
  if (0 < *(int *)(g_0e12 + param_1 * 2 + 0x1e0)) {
    FUN_0000_3c88(g_830c * 0x10 + -0x72ec,
                  *(undefined2 *)(g_0e12 + param_1 * 2 + 0x1e0),0,uVar3);
  }
  g_8d12 = param_1;
  uVar4 = FUN_0000_3d81(uVar4,8,2);
  FUN_0000_c289(uVar4,uVar3,uVar4);
  g_8d12 = param_1 + 1;
  g_91a8 = 1;
  return 1;
}


// ===== FUN_0000_dc8e @ 0000:dc8e

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_dc8e(int param_1)

{
  int iVar1;
  int local_c;
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xdc94;
  local_4 = g_8f3e * 0x40 + g_8f40 * 8 + g_8f42;
  FUN_0000_7f9c(local_4,&local_8,&local_a);
  local_c = 0;
  if ((((local_8 == 5) || (local_8 == 10)) || (local_8 == 0xb)) && (local_a == g_82ee)) {
    if (param_1 != 0) {
      local_c = 2;
    }
  }
  else if (param_1 != 0) {
    local_c = 1;
    FUN_0000_60db(0x7fb);
    FUN_0000_5fd5(g_905a);
  }
  FUN_0000_3921(0,0x92,0x13f,0x98);
  local_6 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
  while( true ) {
    local_6 = FUN_0000_b8c9(g_8f42,g_8f40,g_8f3e,local_6);
    if (local_6 == -1) {
      if (local_c == 2) {
        FUN_0000_60db(0x7fb);
        FUN_0000_5fd5(g_905a);
        FUN_0000_3921(0,0x92,0x13f,0x98);
      }
      if (local_c != 0) {
        FUN_0000_60db(0x7fd);
        FUN_0000_0827(0);
        FUN_0000_5fd5(g_905a / 2);
      }
      FUN_0000_3921(0,0x92,0x13f,0x98);
      return;
    }
    if ((*(char *)(g_0e12 + local_6 + 0x5a0) == '\a') &&
       (iVar1 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + local_6 * 2 + 0x3c0),
                              g_82ee * 2 + 8,2), iVar1 == 2)) break;
    if ((*(char *)(g_0e12 + local_6 + 0x5a0) == '\b') &&
       (iVar1 = FUN_0000_db99(local_6), iVar1 == 1)) {
      return;
    }
    if (*(char *)(g_0e12 + local_6 + 0x5a0) == '\x19') {
      g_8f24 = (uint)*(byte *)(g_0e12 + local_6 + 0xa50);
      if (g_8f24 == g_82ee) {
        g_830a = 0x1b;
        g_8d12 = local_6;
        return;
      }
    }
    local_6 = local_6 + 1;
  }
  FUN_0000_da5b(local_6);
  return;
}


// ===== FUN_0000_de30 @ 0000:de30

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_de30(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0xde36;
  uVar2 = *(undefined2 *)(g_0e12 + param_1 * 2 + 0x3c0);
  iVar1 = FUN_0000_3d81(uVar2,0xe,1,uVar2,0xde36);
  if (iVar1 == 1) {
    iVar1 = FUN_0000_3d81(uVar2,0xc,2,uVar2,uVar3);
    if (iVar1 != g_82ee) {
      return 0;
    }
  }
  iVar1 = FUN_0000_3d81(uVar2,8,1,uVar2,uVar3);
  if (iVar1 == 0) {
    return 0;
  }
  g_8d12 = param_1;
  g_84a0 = (uint)*(byte *)(g_0e12 + param_1 + 0xa50);
  g_830a = 0x15;
  return 1;
}


// ===== FUN_0000_deb1 @ 0000:deb1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_deb1(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0xdeb7;
  uVar1 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
  do {
    iVar2 = FUN_0000_b8c9(g_8f42,g_8f40,g_8f3e,uVar1,uVar1,uVar4);
    if (iVar2 == -1) {
      return;
    }
    if ((*(char *)(g_0e12 + iVar2 + 0x5a0) == '\x03') &&
       (iVar3 = FUN_0000_de30(iVar2), iVar3 == 1)) {
      return;
    }
    if (*(char *)(g_0e12 + iVar2 + 0x5a0) == '\a') {
      iVar3 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar2 * 2 + 0x3c0),g_82ee << 1,2)
      ;
      if (iVar3 == 1) {
        g_84a0 = iVar2;
        g_830a = 0x1a;
        return;
      }
      iVar3 = FUN_0000_3d81(*(undefined2 *)(g_0e12 + iVar2 * 2 + 0x3c0),g_82ee << 1,2)
      ;
      if (iVar3 == 2) {
        g_830a = 0x1a;
        g_84a0 = iVar2;
        return;
      }
    }
    uVar1 = iVar2 + 1;
  } while( true );
}


// ===== FUN_0000_df61 @ 0000:df61

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_df61(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0xdf67;
  uVar1 = (uint)*(byte *)(g_0e12 + g_8f3e + 0xb40);
  while( true ) {
    iVar2 = FUN_0000_b8c9(g_8f42,g_8f40,g_8f3e,uVar1,uVar1,uVar4);
    if (iVar2 == -1) {
      return;
    }
    if ((*(char *)(g_0e12 + iVar2 + 0x5a0) == '\x0f') &&
       ((iVar3 = iVar2 * 2, *(int *)(g_0e12 + iVar3 + 0x1e0) == 2 ||
        (g_82ee % 2 == *(int *)(g_0e12 + iVar3 + 0x1e0))))) break;
    uVar1 = iVar2 + 1;
  }
  if (*(int *)(g_0e12 + iVar3 + 0x1e0) == 2) {
    FUN_0000_0827(8);
  }
  FUN_0000_c2ed(iVar2);
  return;
}


// ===== FUN_0000_dfdb @ 0000:dfdb

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_dfdb(uint param_1,uint param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  while (((*(char *)(local_4 * 4 + -0x7590) != -1 &&
          (*(int *)(*(char *)(local_4 * 4 + -0x7590) * 2 + -0x642e) == 0)) ||
         (((iVar1 = local_4 * 4, *(byte *)(iVar1 + -0x7592) != param_1 ||
           (*(byte *)(iVar1 + -0x7591) != param_2)) &&
          ((*(byte *)(iVar1 + -0x7591) != param_1 || (*(byte *)(iVar1 + -0x7592) != param_2))))))) {
    local_4 = local_4 + 1;
    if (0x1f < local_4) {
      return 0;
    }
  }
  *(int *)(g_9be6 * 2 + -0x6418) = local_4;
  g_9be6 = g_9be6 + 1;
  if (g_9be6 < 0xc) {
    return 1;
  }
  return 0;
}


// ===== FUN_0000_e070 @ 0000:e070

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_e070(uint param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 local_4a [64];
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xe076;
  iVar1 = FUN_0000_dfdb(param_1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
  if (param_3 == 0) {
    return 0;
  }
  local_a = 1;
  if (param_4 < g_9c00) {
    local_a = 2;
  }
  local_6 = 0;
  do {
    if (local_a <= local_6) {
      return 0;
    }
    local_4 = 0;
    do {
      iVar1 = local_4 * 4;
      if ((*(byte *)(iVar1 + -0x7592) == param_1) &&
         ((*(char *)(iVar1 + -0x7590) == -1 ||
          (*(int *)(*(char *)(iVar1 + -0x7590) * 2 + -0x642e) != 0)))) {
        if (*(int *)(local_4 * 2 + -0x63fe) == 0) {
          if (local_6 != 0) {
            *(undefined2 *)(local_4 * 2 + -0x63fe) = 1;
          }
          local_8 = g_9be6;
          FUN_0000_4f23(0x9c02,local_4a,0x40);
          iVar1 = FUN_0000_e070(*(undefined1 *)(local_4 * 4 + -0x7591),param_2,local_6,param_4 + 1);
          if (iVar1 != 0) {
            FUN_0000_dfdb(param_1,*(undefined1 *)(local_4 * 4 + -0x7591));
            return 1;
          }
          g_9be6 = local_8;
          FUN_0000_4f23(local_4a,0x9c02,0x40);
        }
      }
      else {
        iVar1 = local_4 * 4;
        if ((*(byte *)(iVar1 + -0x7591) == param_1) &&
           (((*(char *)(iVar1 + -0x7590) == -1 ||
             (*(int *)(*(char *)(iVar1 + -0x7590) * 2 + -0x642e) != 0)) &&
            (*(int *)(local_4 * 2 + -0x63fe) == 0)))) {
          if (local_6 != 0) {
            *(undefined2 *)(local_4 * 2 + -0x63fe) = 1;
          }
          local_8 = g_9be6;
          FUN_0000_4f23(0x9c02,local_4a,0x40);
          iVar1 = FUN_0000_e070(*(undefined1 *)(local_4 * 4 + -0x7592),param_2,local_6,param_4 + 1);
          if (iVar1 != 0) {
            FUN_0000_dfdb(param_1,*(undefined1 *)(local_4 * 4 + -0x7592));
            return 1;
          }
          g_9be6 = local_8;
          FUN_0000_4f23(local_4a,0x9c02,0x40);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < 0x20);
    local_6 = local_6 + 1;
  } while( true );
}


// ===== FUN_0000_e256 @ 0000:e256

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_e256(int param_1,undefined2 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int local_4;
  
  FUN_0000_434d(0x9bd2,0x14,0);
  local_4 = 0;
  do {
    if (*(char *)(local_4 * 6 + -0x7b57) != -1) {
      iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7af6,local_4 + 0xc);
      if (iVar2 != 0) {
        *(undefined2 *)(*(char *)(local_4 * 6 + -0x7b57) * 2 + -0x642e) = 1;
      }
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0xb);
  iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afa,0xe);
  if (iVar2 != 0) {
    g_9bdc = 1;
  }
  g_8aac = 6;
  iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afa,0xd);
  if (iVar2 != 0) {
    g_9bde = 1;
  }
  bVar1 = true;
  local_4 = 0;
  do {
    iVar2 = local_4 * 4;
    if (((*(byte *)(iVar2 + -0x7592) == param_3) || (*(byte *)(iVar2 + -0x7591) == param_3)) &&
       ((*(char *)(iVar2 + -0x7590) == -1 ||
        (*(int *)(*(char *)(iVar2 + -0x7590) * 2 + -0x642e) == 1)))) {
      bVar1 = false;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x20);
  if (bVar1) {
    return 0;
  }
  g_9c00 = 0;
  do {
    g_9be6 = 0;
    FUN_0000_434d(0x9c02,0x40,0);
    g_9c00 = g_9c00 + 1;
    iVar2 = FUN_0000_e070(param_2,param_3,1,0);
    if (iVar2 != 0) break;
  } while (g_9c00 < 0x14);
  if (0x13 < g_9c00) {
    return 0;
  }
  for (local_4 = 0; local_4 < g_9be6; local_4 = local_4 + 1) {
    *(undefined1 *)(param_1 * 0x26 + local_4 + -0x7b10) = *(undefined1 *)(local_4 * 2 + -0x6418);
  }
  *(char *)(param_1 * 0x26 + -0x7b11) = (char)g_9be6 + -1;
  *(undefined1 *)(param_1 * 0x26 + -0x7b13) = 0;
  return 1;
}


// ===== FUN_0000_e3f2 @ 0000:e3f2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e3f2(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  while( true ) {
    iVar1 = param_1 * 0xf + local_4 * 3;
    if (((*(char *)(iVar1 + -0x77d4) == param_2) && (*(char *)(iVar1 + -0x77d3) == param_3)) &&
       (*(char *)(iVar1 + -0x77d2) == param_4)) break;
    local_4 = local_4 + 1;
    if (4 < local_4) {
      iVar1 = param_1 * 0xf + (uint)*(byte *)(param_1 * 0x26 + -0x7b02) * 3;
      *(undefined1 *)(iVar1 + -0x77d4) = (char)param_2;
      *(undefined1 *)(iVar1 + -0x77d3) = (undefined1)param_3;
      *(undefined1 *)(iVar1 + -0x77d2) = (undefined1)param_4;
      *(undefined1 *)(param_1 * 0x26 + -0x7b02) =
           (char)((*(byte *)(param_1 * 0x26 + -0x7b02) + 1) % 5);
      return;
    }
  }
  return;
}


// ===== FUN_0000_e48f @ 0000:e48f

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined4 __cdecl16near FUN_0000_e48f(int param_1,uint param_2)

{
  return CONCAT22((int)((ulong)((long)param_1 * 0x26) >> 0x10),
                  (uint)(*(byte *)((int)((long)param_1 * 0x26) + -0x7b14) == param_2));
}


// ===== FUN_0000_e4b1 @ 0000:e4b1

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e4b1(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x26;
  *(undefined1 *)(iVar1 + -0x7b16) = 3;
  iVar1 = FUN_0000_e256(param_1,*(undefined1 *)(iVar1 + -0x7b14),*(undefined1 *)(iVar1 + -0x7b15),
                        0xe4b7);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 0;
  }
  return;
}


// ===== FUN_0000_e4ed @ 0000:e4ed

/* WARNING: Function: __enter replaced with injection: enter_helper */

undefined2 __cdecl16near FUN_0000_e4ed(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xe4f3;
  iVar1 = random(3);
  if (iVar1 != 0) {
    iVar1 = param_1 * 0x26;
    if ((int)*(char *)(iVar1 + -0x7b00) < (int)*(char *)(iVar1 + -0x7aff) / 2) {
      *(undefined1 *)(iVar1 + -0x7b15) = *(undefined1 *)(iVar1 + -0x7b17);
      FUN_0000_e4b1(param_1,uVar2);
      return 1;
    }
  }
  return 0;
}


// ===== FUN_0000_e536 @ 0000:e536

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e536(int param_1)

{
  int iVar1;
  int local_3c [5];
  undefined2 local_32;
  undefined2 local_2e;
  int local_8;
  uint local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xe53c;
  FUN_0000_434d(local_3c,0x34,0);
  local_3c[0] = 1;
  local_3c[1] = 1;
  local_3c[2] = 1;
  local_32 = 1;
  local_2e = 1;
  local_4 = 0;
  do {
    if (*(char *)(local_4 * 4 + -0x7688) == '\x1b') {
      *(undefined1 *)(local_4 * 4 + -0x7688) = 8;
    }
    iVar1 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afa,local_4);
    if (iVar1 != 0) {
      local_3c[*(byte *)(local_4 * 4 + -0x7688)] = 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x1a);
  local_4 = 0;
  do {
    iVar1 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afa,local_4);
    if (iVar1 != 0) {
      local_3c[local_4] = 2;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x1a);
  iVar1 = FUN_0000_e4ed(param_1);
  if (iVar1 != 0) {
    return;
  }
  do {
    local_4 = random(0x1a);
    local_6 = (uint)*(byte *)(local_4 * 4 + -0x768a);
    local_8 = 0;
    if (local_6 != 0) {
      local_8 = (int)*(char *)((uint)*(byte *)(param_1 * 0x26 + -0x7b18) * 0xc + local_6 + -0x7622);
    }
  } while (((local_3c[local_4] == 0) || (iVar1 = random(100), iVar1 + local_8 < -0x23)) ||
          ((iVar1 = random(4), iVar1 != 0 &&
           (iVar1 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afa,local_4), iVar1 != 0))));
  *(undefined1 *)(param_1 * 0x26 + -0x7b15) = (char)local_4;
  FUN_0000_e4b1(param_1);
  return;
}


// ===== FUN_0000_e69f @ 0000:e69f

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e69f(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = clamp(*(char *)((uint)*(byte *)(param_1 * 0x26 + -0x7b18) * 0xc +
                          (uint)*(byte *)(param_2 * 0x26 + -0x7b18) + -0x7622) + param_3,-100,100);
  *(undefined1 *)
   ((uint)*(byte *)(param_1 * 0x26 + -0x7b18) * 0xc + (uint)*(byte *)(param_2 * 0x26 + -0x7b18) +
   -0x7622) = (char)iVar1;
  return;
}


// ===== FUN_0000_e715 @ 0000:e715

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e715(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int local_4;
  
  iVar2 = FUN_0000_e48f(param_1,*(undefined1 *)(param_1 * 0x26 + -0x7b15));
  if ((iVar2 != 0) &&
     (iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afa,*(undefined1 *)(param_1 * 0x26 + -0x7b15)),
     iVar2 == 0)) {
    FUN_0000_e3f2(param_1,*(undefined1 *)(param_1 * 0x26 + -0x7b15),6,
                  *(undefined1 *)(param_1 * 0x26 + -0x7b15));
    *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 2;
    *(undefined1 *)(param_1 * 0x26 + -0x7b13) = 0;
    return;
  }
  iVar2 = FUN_0000_e4ed(param_1);
  if (iVar2 != 0) {
    return;
  }
  local_4 = 0;
  while( true ) {
    iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7af6,local_4);
    if (iVar2 == 0) {
      iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afc,local_4);
      if (iVar2 == 0) {
        FUN_0000_e536(param_1);
        return;
      }
      if (*(char *)(local_4 * 6 + -0x7b59) == '\x01') {
        *(undefined1 *)(param_1 * 0x26 + -0x7b15) = *(undefined1 *)(local_4 * 6 + -0x7b5a);
        FUN_0000_e4b1(param_1);
      }
      else if (*(char *)(local_4 * 6 + -0x7b59) == '\0') {
        *(undefined1 *)(param_1 * 0x26 + -0x7b15) =
             *(undefined1 *)((uint)*(byte *)(local_4 * 6 + -0x7b5a) * 0x26 + -0x7b15);
        *(undefined1 *)(param_1 * 0x26 + -0x7b12) = *(undefined1 *)(local_4 * 6 + -0x7b5a);
        FUN_0000_e4b1(param_1);
        if (*(char *)(param_1 * 0x26 + -0x7b16) == '\0') {
          FUN_0000_e536(param_1);
          return;
        }
        *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 5;
        FUN_0000_e3f2(param_1,local_4,10,*(undefined1 *)(param_1 * 0x26 + -0x7b12));
      }
      return;
    }
    iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7af6,local_4 + 0xc);
    if (iVar2 == 0) break;
    local_4 = local_4 + 1;
    if (10 < local_4) {
      FUN_0000_e536(param_1);
      return;
    }
  }
  uVar1 = *(undefined1 *)(local_4 * 6 + -0x7b58);
  iVar2 = FUN_0000_e48f(param_1,uVar1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 * 0x26 + -0x7b15) = uVar1;
    FUN_0000_e4b1(param_1);
    return;
  }
  param_1 = param_1 * 0x26;
  *(undefined1 *)(param_1 + -0x7b12) = (char)local_4;
  *(undefined1 *)(param_1 + -0x7b16) = 4;
  *(undefined1 *)(param_1 + -0x7b13) = 0;
  return;
}


// ===== FUN_0000_e913 @ 0000:e913

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e913(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xe919;
  uVar1 = (uint)*(byte *)(param_1 * 0x26 + -0x7b15);
  if (*(char *)(uVar1 * 4 + -0x7689) != -1) {
    iVar2 = random(4);
    if (iVar2 == 0) {
      FUN_0000_3c88(param_1 * 0x26 + -0x7afc,(int)*(char *)(uVar1 * 4 + -0x7689),1,uVar1,uVar3);
    }
  }
  return;
}


// ===== FUN_0000_e967 @ 0000:e967

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_e967(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xe96d;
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


// ===== FUN_0000_ea24 @ 0000:ea24

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_ea24(int param_1)

{
  char cVar1;
  int iVar2;
  int local_4;
  
  cVar1 = *(char *)(param_1 * 0x26 + -0x7b15);
  local_4 = 0;
  while ((*(char *)(local_4 * 6 + -0x7b59) == '\0' || (*(char *)(local_4 * 6 + -0x7b5a) != cVar1)))
  {
    local_4 = local_4 + 1;
    if (10 < local_4) {
      return;
    }
  }
  iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afc,local_4);
  if (((iVar2 != 0) && (iVar2 = FUN_0000_3cbb(param_1 * 0x26 + -0x7af6,local_4), iVar2 == 0)) &&
     (iVar2 = random(4), iVar2 == 0)) {
    FUN_0000_e3f2(param_1,local_4,4,cVar1);
    FUN_0000_e967(param_1,0xffff,local_4);
  }
  return;
}


// ===== FUN_0000_eac7 @ 0000:eac7

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_eac7(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_e;
  int local_c;
  int local_4;
  
  local_c = -1;
  local_e = -1;
  local_4 = 10;
  do {
    iVar3 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afe,local_4);
    if (((iVar3 != 0) && (iVar3 = FUN_0000_3cbb(param_2 * 0x26 + -0x7af6,local_4), iVar3 == 0)) &&
       (iVar3 = FUN_0000_e48f(param_1,*(undefined1 *)(local_4 * 6 + -0x7b58)), iVar3 == 0)) {
      local_c = local_4;
    }
    iVar3 = FUN_0000_3cbb(param_2 * 0x26 + -0x7afe,local_4);
    if ((iVar3 != 0) && (iVar3 = FUN_0000_3cbb(param_1 * 0x26 + -0x7af6,local_4), iVar3 == 0)) {
      local_e = local_4;
    }
    iVar3 = FUN_0000_3cbb(param_1 * 0x26 + -0x7afc,local_4);
    if (iVar3 != 0) {
      FUN_0000_3c88(param_2 * 0x26 + -0x7afc,local_4,1);
    }
    iVar3 = FUN_0000_3cbb(param_2 * 0x26 + -0x7afc,local_4);
    if (iVar3 != 0) {
      FUN_0000_3c88(param_1 * 0x26 + -0x7afc,local_4,1);
    }
    if (*(char *)(param_1 * 0x26 + -0x7b18) == *(char *)(param_2 * 0x26 + -0x7b18)) {
      iVar3 = FUN_0000_3cbb(param_1 * 0x26 + -0x7af6,local_4);
      if (iVar3 != 0) {
        FUN_0000_3c88(param_2 * 0x26 + -0x7af6,local_4,1);
      }
      iVar3 = FUN_0000_3cbb(param_2 * 0x26 + -0x7af6,local_4);
      if (iVar3 != 0) {
        FUN_0000_3c88(param_1 * 0x26 + -0x7af6,local_4,1);
      }
      iVar3 = FUN_0000_3cbb(param_1 * 0x26 + -0x7af6,local_4 + 0xc);
      if (iVar3 != 0) {
        FUN_0000_3c88(param_2 * 0x26 + -0x7af6,local_4 + 0xc,1);
      }
      iVar3 = FUN_0000_3cbb(param_2 * 0x26 + -0x7af6,local_4 + 0xc);
      if (iVar3 != 0) {
        FUN_0000_3c88(param_1 * 0x26 + -0x7af6,local_4 + 0xc,1);
      }
    }
    bVar2 = 0 < local_4;
    local_4 = local_4 + -1;
  } while (bVar2);
  if (0 < param_3) {
    iVar3 = random(5);
    FUN_0000_e69f(param_1,param_2,iVar3);
    iVar3 = random(5);
    FUN_0000_e69f(param_2,param_1,iVar3);
  }
  *(undefined1 *)(param_1 * 0x16 + param_2 + -0x63be) = 1;
  *(undefined1 *)(param_2 * 0x16 + param_1 + -0x63be) = 1;
  iVar3 = (int)*(char *)(param_1 * 0x26 + -0x7aff) / 10 + 1;
  iVar4 = (int)*(char *)(param_2 * 0x26 + -0x7aff) / 10 + 1;
  if (((*(char *)(param_1 * 0x26 + -0x7b18) == *(char *)(param_2 * 0x26 + -0x7b18)) &&
      (*(char *)(param_2 * 0x26 + -0x7b16) == '\x01')) &&
     ((*(char *)(param_1 * 0x26 + -0x7aff) < 'A' && (iVar5 = random(3), iVar5 == 0)))) {
    pcVar1 = (char *)(param_1 * 0x26 + -0x7aff);
    *pcVar1 = *pcVar1 + '\x01';
  }
  if (local_e != -1) {
    if (local_c == -1) {
      if ((param_3 < 0x32 - iVar3) || (iVar5 = random(10), iVar3 < iVar5 + 1)) {
        return;
      }
      iVar5 = clamp(*(char *)(param_2 * 0x26 + -0x7aff) + iVar3,1,100);
      *(undefined1 *)(param_2 * 0x26 + -0x7aff) = (char)iVar5;
      iVar3 = clamp(*(char *)(param_1 * 0x26 + -0x7aff) - iVar3,1,100);
      *(undefined1 *)(param_1 * 0x26 + -0x7aff) = (char)iVar3;
    }
    FUN_0000_e3f2(param_1,local_e,3,param_2);
    FUN_0000_e967(param_1,param_2,local_e);
  }
  if (local_c != -1) {
    if (local_e == -1) {
      if ((param_3 < 0x32 - iVar4) || (iVar3 = random(10), iVar4 < iVar3 + 1)) {
        return;
      }
      iVar3 = clamp(*(char *)(param_1 * 0x26 + -0x7aff) + iVar4,1,100);
      *(undefined1 *)(param_1 * 0x26 + -0x7aff) = (char)iVar3;
      iVar3 = clamp(*(char *)(param_2 * 0x26 + -0x7aff) - iVar4,1,100);
      *(undefined1 *)(param_2 * 0x26 + -0x7aff) = (char)iVar3;
    }
    FUN_0000_e3f2(param_2,local_c,3,param_1);
    FUN_0000_e967(param_2,param_1,local_c);
  }
  return;
}


// ===== FUN_0000_eec0 @ 0000:eec0

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_eec0(int param_1,int param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  do {
    iVar1 = FUN_0000_3cbb(param_2 * 0x26 + -0x7afc,local_4);
    if (iVar1 != 0) {
      FUN_0000_3c88(param_1 * 0x26 + -0x7afc,local_4,1);
    }
    iVar1 = FUN_0000_3cbb(param_2 * 0x26 + -0x7afe,local_4);
    if (iVar1 != 0) {
      FUN_0000_e3f2(param_1,local_4,3,param_2);
      FUN_0000_e967(param_1,param_2,local_4);
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0xb);
  return;
}


// ===== FUN_0000_ef3e @ 0000:ef3e

/* WARNING: Function: __enter replaced with injection: enter_helper */

int __cdecl16near FUN_0000_ef3e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int local_c;
  
  iVar1 = random(0xf);
  FUN_0000_e69f(param_1,param_2,-(iVar1 + 0xf));
  iVar1 = random(0xf);
  FUN_0000_e69f(param_2,param_1,-(iVar1 + 0xf));
  if ((*(char *)(param_2 * 0x26 + -0x7b16) == '\x01') || (param_2 == 0x13)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  local_c = 0;
  iVar7 = 0;
  iVar6 = 0;
  while( true ) {
    iVar2 = random((int)*(char *)(param_2 * 0x26 + -0x7b00) / 4);
    local_c = local_c + iVar2 + 1;
    iVar3 = random((int)*(char *)(param_1 * 0x26 + -0x7b00) / 4);
    iVar3 = iVar3 + 1;
    iVar7 = iVar7 + iVar3;
    iVar4 = random((int)*(char *)(param_1 * 0x26 + -0x7b00));
    if (iVar4 < local_c) {
      *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 7;
      iVar6 = -1;
    }
    if (iVar6 == 0) {
      iVar4 = random(iVar3 / 2);
      if ((int)*(char *)(param_2 * 0x26 + -0x7b00) < iVar4 + iVar3 / 2) {
        FUN_0000_eec0(param_1,param_2);
        iVar6 = 1;
      }
      else if ((*(char *)(param_2 * 0x26 + -0x7b00) < *(char *)(param_1 * 0x26 + -0x7b00)) &&
              (iVar4 = random(3), iVar4 == 0)) {
        FUN_0000_eac7(param_1,param_2);
        iVar6 = 1;
      }
    }
    if (iVar6 != 0) break;
    *(char *)(param_1 * 0x26 + -0x7b00) = *(char *)(param_1 * 0x26 + -0x7b00) - (char)(iVar2 + 1);
    *(char *)(param_2 * 0x26 + -0x7b00) = *(char *)(param_2 * 0x26 + -0x7b00) - (char)iVar3;
    if ((*(char *)(param_1 * 0x26 + -0x7b00) < '\x01') ||
       (*(char *)(param_2 * 0x26 + -0x7b00) < '\x01')) break;
  }
  uVar5 = 0;
  if (*(char *)(param_2 * 0x26 + -0x7b00) < '\x01') {
    if (iVar1 == 0) {
      uVar5 = 1;
      *(undefined1 *)(param_2 * 0x26 + -0x7b00) = 0;
    }
    else {
      iVar2 = random(10);
      *(char *)(param_2 * 0x26 + -0x7b00) = (char)iVar2 + '\n';
    }
    FUN_0000_eec0(param_1,param_2,uVar5,iVar1,iVar6,iVar7);
    iVar6 = 1;
  }
  else if ((*(char *)(param_1 * 0x26 + -0x7b00) < *(char *)(param_2 * 0x26 + -0x7b00)) &&
          (iVar1 = random(3), iVar1 == 0)) {
    *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 7;
    iVar6 = -1;
  }
  else if (((int)*(char *)(param_2 * 0x26 + -0x7b00) < (int)*(char *)(param_1 * 0x26 + -0x7b00) / 3)
          && ((*(char *)(param_2 * 0x26 + -0x7b16) == '\x03' ||
              (*(char *)(param_2 * 0x26 + -0x7b16) == '\x02')))) {
    FUN_0000_e536(param_2);
    *(undefined1 *)(param_2 * 0x26 + -0x7b16) = 7;
    iVar6 = 1;
  }
  if (*(char *)(param_1 * 0x26 + -0x7b00) < '\x01') {
    iVar1 = random(3);
    *(char *)(param_1 * 0x26 + -0x7b00) = (char)iVar1 + '\x01';
    *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 7;
    iVar6 = -1;
  }
  if (*(char *)(param_1 * 0x26 + -0x7b16) == '\a') {
    FUN_0000_e536(param_1);
  }
  FUN_0000_e3f2(param_1,param_2,uVar5,*(undefined1 *)(param_1 * 0x26 + -0x7b14));
  return iVar6;
}


// ===== FUN_0000_f25c @ 0000:f25c

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f25c(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0xf262;
  iVar1 = random(3);
  if (iVar1 == 0) {
    FUN_0000_e3f2(param_1,param_2,5,0xffff,uVar2);
    iVar1 = random(0xf);
    FUN_0000_e69f(param_1,param_2,iVar1 + -5);
    iVar1 = random(0xf);
    FUN_0000_e69f(param_2,param_1,iVar1 + -5);
  }
  *(undefined1 *)(param_1 * 0x16 + param_2 + -0x63be) = 1;
  *(undefined1 *)(param_2 * 0x16 + param_1 + -0x63be) = 1;
  return;
}


// ===== FUN_0000_f2d3 @ 0000:f2d3

/* WARNING: Function: __enter replaced with injection: enter_helper */

long __cdecl16near FUN_0000_f2d3(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint in_DX;
  int local_4;
  
  iVar1 = random(0x18);
  if (iVar1 < 0x10) {
    return (ulong)in_DX << 0x10;
  }
  iVar1 = random(param_3);
  iVar2 = (int)((long)param_1 * 0x26);
  local_4 = iVar1 + *(char *)(iVar2 + -0x7b00) + param_2;
  if (*(char *)(iVar2 + -0x7aff) < local_4) {
    local_4 = (int)*(char *)(iVar2 + -0x7aff);
  }
  *(undefined1 *)(iVar2 + -0x7b00) = (undefined1)local_4;
  return CONCAT22((int)((ulong)((long)param_1 * 0x26) >> 0x10),1);
}


// ===== FUN_0000_f326 @ 0000:f326

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f326(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_e;
  
  iVar3 = FUN_0000_e48f(param_1,*(undefined1 *)(param_1 * 0x26 + -0x7b15));
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 0;
    return;
  }
  pcVar1 = (char *)(param_1 * 0x26 + -0x7b13);
  *pcVar1 = *pcVar1 + '\x01';
  iVar3 = FUN_0000_f2d3(param_1,2,3);
  if (iVar3 != 0) {
    return;
  }
  uVar4 = (uint)*(byte *)(param_1 * 0x26 + -0x7b15);
  uVar5 = (uint)*(byte *)(uVar4 * 4 + -0x768a);
  if ((((uVar5 != 0) && (iVar3 = random(4), iVar3 == 0)) &&
      (cVar2 = *(char *)((uint)*(byte *)(param_1 * 0x26 + -0x7b18) * 0xc + uVar5 + -0x7622),
      iVar3 = random(100), (int)cVar2 < iVar3 + -100)) && (iVar3 = random(4), iVar3 == 0)) {
    FUN_0000_e536(param_1);
    *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 7;
    return;
  }
  local_e = 0;
  do {
    if ((((local_e != param_1) && ('\0' < *(char *)(local_e * 0x26 + -0x7b00))) &&
        ((*(char *)(param_1 * 0x16 + local_e + -0x63be) == '\0' &&
         (iVar3 = FUN_0000_e48f(local_e,uVar4), iVar3 != 0)))) &&
       (((*(char *)(local_e * 0x26 + -0x7b16) == '\x02' ||
         (*(char *)(local_e * 0x26 + -0x7b16) == '\x01')) && (iVar3 = random(4), iVar3 == 0)))) {
      iVar3 = (int)*(char *)((uint)*(byte *)(param_1 * 0x26 + -0x7b18) * 0xc +
                             (uint)*(byte *)(local_e * 0x26 + -0x7b18) + -0x7622);
      iVar6 = random(10);
      if (iVar3 < iVar6 + 0x19) {
        iVar6 = random(0x19);
        if ((((int)*(char *)(param_1 * 0x26 + -0x7b00) - (int)*(char *)(local_e * 0x26 + -0x7b00)) +
            -0x23) - iVar6 < iVar3) {
          FUN_0000_f25c(param_1,local_e);
          iVar3 = random(5);
          if (iVar3 == 0) {
            *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 0;
          }
          iVar3 = random(3);
          if (iVar3 == 0) {
            return;
          }
        }
        else {
          iVar3 = random(3);
          if (((iVar3 != 0) &&
              ((int)*(char *)(local_e * 0x26 + -0x7b00) / 2 <
               (int)*(char *)(param_1 * 0x26 + -0x7b00))) &&
             (((iVar3 = FUN_0000_ef3e(param_1,local_e), iVar3 == 0 &&
               (iVar6 = random(3), iVar6 != 0)) || (iVar3 == -1)))) {
            return;
          }
        }
      }
      else {
        FUN_0000_eac7(param_1,local_e,iVar3);
      }
    }
    local_e = local_e + 1;
    if (0x15 < local_e) {
      if ((uint)*(byte *)(param_1 * 0x26 + -0x7b13) % 4 == 0) {
        FUN_0000_ea24(param_1);
        FUN_0000_e913(param_1);
        FUN_0000_3c88(param_1 * 0x26 + -0x7afa,uVar4,1);
      }
      param_1 = param_1 * 0x26;
      if (*(byte *)(param_1 + -0x7b17) == uVar4) {
        *(undefined1 *)(param_1 + -0x7b00) = *(undefined1 *)(param_1 + -0x7aff);
      }
      if (0x18 < *(byte *)(param_1 + -0x7b13)) {
        *(undefined1 *)(param_1 + -0x7b16) = 0;
      }
      return;
    }
  } while( true );
}


// ===== FUN_0000_f601 @ 0000:f601

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f601(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  do {
    if ((((local_8 != param_1) && ('\0' < *(char *)(local_8 * 0x26 + -0x7b00))) &&
        (*(char *)(param_1 * 0x16 + local_8 + -0x63be) == '\0')) &&
       (*(char *)(param_1 * 0x26 + -0x7b14) == *(char *)(local_8 * 0x26 + -0x7b14))) {
      if (local_8 != param_2) {
        iVar1 = random((uint)*(byte *)(param_1 * 0x26 + -0x7b13));
        iVar2 = random((uint)*(byte *)(local_8 * 0x26 + -0x7b13));
        if ((iVar1 != iVar2) ||
           (((*(char *)(local_8 * 0x26 + -0x7b16) != '\x03' &&
             (*(char *)(local_8 * 0x26 + -0x7b16) != '\0')) &&
            ((*(char *)(param_1 * 0x26 + -0x7b16) != '\x06' ||
             (*(char *)(local_8 * 0x26 + -0x7b16) == '\x01')))))) goto LAB_0000_f7ea;
      }
      iVar1 = (int)*(char *)((uint)*(byte *)(param_1 * 0x26 + -0x7b18) * 0xc +
                             (uint)*(byte *)(local_8 * 0x26 + -0x7b18) + -0x7622);
      iVar2 = random(10);
      if (iVar1 < iVar2 + 0x19) {
        iVar2 = random(10);
        if ((((int)*(char *)(param_1 * 0x26 + -0x7b00) - (int)*(char *)(local_8 * 0x26 + -0x7b00)) +
            -0x23) - iVar2 < iVar1) {
          FUN_0000_f25c(param_1,local_8);
        }
        else if ((local_8 == param_2) ||
                ((iVar1 = random(3), iVar1 != 0 &&
                 (iVar1 = (int)*(char *)(param_1 * 0x26 + -0x7b00), iVar1 / 2 < iVar1)))) {
          iVar1 = FUN_0000_ef3e(param_1,local_8);
          if ((local_8 == param_2) && ((iVar1 == 1 && (iVar2 = random(3), iVar2 == 0)))) {
            *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 0;
          }
          else if (iVar1 == -1) {
            return;
          }
        }
      }
      else {
        FUN_0000_eac7(param_1,local_8,iVar1);
        if (local_8 == param_2) {
          FUN_0000_e536(param_1);
        }
      }
    }
LAB_0000_f7ea:
    local_8 = local_8 + 1;
    if (0x15 < local_8) {
      return;
    }
  } while( true );
}


// ===== FUN_0000_f7f9 @ 0000:f7f9

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f7f9(int param_1,undefined2 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = 0xf7ff;
  if ((*(char *)(param_1 * 0x26 + -0x7b16) == '\x03') &&
     (iVar3 = FUN_0000_f2d3(param_1,2,3), iVar3 != 0)) {
    return;
  }
  iVar3 = param_1 * 0x26;
  if (*(char *)(iVar3 + -0x7b16) == '\x05') {
    if (*(char *)(iVar3 + -0x7b11) < '\0') {
      cVar2 = *(char *)((uint)*(byte *)(iVar3 + -0x7b12) * 0x26 + -0x7b15);
      if (cVar2 == *(char *)(param_1 * 0x26 + -0x7b14)) {
        iVar3 = random(0x10);
        *(undefined1 *)(param_1 * 0x26 + -0x7b13) = (char)iVar3;
      }
      else {
        *(char *)(param_1 * 0x26 + -0x7b15) = cVar2;
        FUN_0000_e4b1(param_1);
        if (*(char *)(param_1 * 0x26 + -0x7b16) == '\0') {
          FUN_0000_e536(param_1);
          return;
        }
        *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 5;
      }
    }
    if ((*(char *)(param_1 * 0x26 + -0x7b12) != '\x15') &&
       (*(char *)((uint)*(byte *)(param_1 * 0x26 + -0x7b12) * 0x26 + -0x7b00) < '\x01')) {
      *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 3;
    }
  }
  if (*(char *)(param_1 * 0x26 + -0x7b16) != '\a') {
    FUN_0000_f601(param_1,param_2);
    cVar2 = *(char *)(param_1 * 0x26 + -0x7b16);
    if ((((cVar2 != '\x03') && (cVar2 != '\a')) && (cVar2 != '\x05')) ||
       (*(char *)(param_1 * 0x26 + -0x7b00) < '\x01')) {
      return;
    }
  }
  if (*(char *)(param_1 * 0x26 + -0x7b11) < '\0') {
    if (*(char *)(param_1 * 0x26 + -0x7b16) != '\x05') {
      FUN_0000_e536(param_1);
    }
    return;
  }
  uVar4 = (uint)*(byte *)(param_1 * 0x26 + (int)*(char *)(param_1 * 0x26 + -0x7b11) + -0x7b10);
  iVar3 = param_1 * 0x26;
  *(char *)(iVar3 + -0x7b13) = *(char *)(iVar3 + -0x7b13) + '\x01';
  iVar5 = uVar4 * 4;
  if (*(byte *)(iVar5 + -0x758f) <= *(byte *)(iVar3 + -0x7b13)) {
    *(undefined1 *)(iVar3 + -0x7b13) = 0;
    if (*(char *)(iVar3 + -0x7b14) == *(char *)(iVar5 + -0x7592)) {
      *(undefined1 *)(iVar3 + -0x7b14) = *(undefined1 *)(iVar5 + -0x7591);
    }
    else if (*(char *)(iVar3 + -0x7b14) == *(char *)(iVar5 + -0x7591)) {
      *(undefined1 *)(iVar3 + -0x7b14) = *(undefined1 *)(iVar5 + -0x7592);
    }
    if (*(char *)(iVar3 + -0x7b16) == '\a') {
      *(undefined1 *)(iVar3 + -0x7b16) = 3;
    }
    pcVar1 = (char *)(iVar3 + -0x7b11);
    cVar2 = *pcVar1;
    *pcVar1 = *pcVar1 + -1;
    if (((SBORROW1(cVar2,'\x01') != *pcVar1 < '\0') && (*(char *)(iVar3 + -0x7b16) == '\x03')) &&
       (*(undefined1 *)(iVar3 + -0x7b16) = 0,
       *(char *)(iVar3 + -0x7b14) == *(char *)(iVar3 + -0x7b15))) {
      *(undefined1 *)(iVar3 + -0x7b16) = 2;
      *(undefined1 *)(iVar3 + -0x7b13) = 0;
      FUN_0000_e3f2(param_1,*(undefined1 *)(iVar3 + -0x7b15),6,*(undefined1 *)(iVar3 + -0x7b15),
                    uVar4,uVar6);
    }
  }
  return;
}


// ===== FUN_0000_f9eb @ 0000:f9eb

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_f9eb(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = 0xf9f1;
  iVar1 = param_1 * 0x26;
  uVar2 = (uint)*(byte *)(iVar1 + -0x7b12);
  *(char *)(iVar1 + -0x7b13) = *(char *)(iVar1 + -0x7b13) + '\x01';
  iVar1 = random((uint)*(byte *)(iVar1 + -0x7b13));
  if (0x18 < iVar1) {
    FUN_0000_e3f2(param_1,uVar2,7,*(undefined1 *)(param_1 * 0x26 + -0x7b15),uVar2,uVar3);
    FUN_0000_3c88(param_1 * 0x26 + -0x7af6,uVar2 + 0xc,1);
    *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 0;
    if (*(char *)(uVar2 * 6 + -0x7b56) != -1) {
      *(undefined1 *)(param_1 * 0x26 + -0x7b15) = *(undefined1 *)(uVar2 * 6 + -0x7b56);
      FUN_0000_e4b1(param_1);
    }
  }
  return;
}


// ===== FUN_0000_fa86 @ 0000:fa86

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_fa86(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0xfa8c;
  iVar1 = random(0x10);
  iVar2 = param_1 * 0x26;
  *(undefined1 *)(iVar2 + -0x7b13) = (char)iVar1;
  if ((*(char *)(iVar2 + -0x7b14) == *(char *)(iVar2 + -0x7b17)) && (iVar1 = random(10), iVar1 == 0)
     ) {
    *(undefined1 *)(param_1 * 0x26 + -0x7b00) = *(undefined1 *)(param_1 * 0x26 + -0x7aff);
    iVar1 = random(10);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 2;
      *(undefined1 *)(param_1 * 0x26 + -0x7b13) = 0;
      return;
    }
  }
  else {
    iVar1 = FUN_0000_f2d3(param_1,2,3,uVar3);
    if (iVar1 != 0) {
      return;
    }
  }
  FUN_0000_f601(param_1,0xffff);
  *(undefined1 *)(param_1 * 0x26 + -0x7b16) = 6;
  return;
}


// ===== FUN_0000_fb1a @ 0000:fb1a

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_fb1a(int param_1)

{
  if (*(char *)(param_1 * 0x26 + -0x7b00) < '\x01') {
    return;
  }
  switch(*(undefined1 *)(param_1 * 0x26 + -0x7b16)) {
  case 0:
    FUN_0000_e715(param_1);
    break;
  case 1:
    FUN_0000_f2d3(param_1,5,5);
    break;
  case 2:
    FUN_0000_f326(param_1);
    break;
  case 3:
    FUN_0000_f7f9(param_1,0xffff,0xfb20);
    break;
  case 4:
    FUN_0000_f9eb(param_1);
    break;
  case 5:
    FUN_0000_f7f9(param_1,*(undefined1 *)(param_1 * 0x26 + -0x7b12),0xfb20);
    break;
  case 6:
    FUN_0000_fa86(param_1);
    break;
  case 7:
    FUN_0000_f7f9(param_1,0xffff,0xfb20);
    if (*(char *)(param_1 * 0x26 + -0x7b16) == '\a') {
      FUN_0000_f7f9(param_1,0xffff);
    }
  }
  return;
}


// ===== FUN_0000_fbe2 @ 0000:fbe2

/* WARNING: Function: __enter replaced with injection: enter_helper */

void __cdecl16near FUN_0000_fbe2(void)

{
  int local_34 [22];
  int local_8;
  int local_6;
  int local_4;
  undefined2 uStack_2;
  
  uStack_2 = 0xfbe8;
  FUN_0000_434d(0x9c42,0x1e4,0);
  FUN_0000_434d(local_34,0x2c,0);
  local_6 = 0;
  do {
    if (*(char *)(local_6 * 4 + -0x7687) == g_830c) {
      g_8809 = (undefined1)local_6;
      g_880a = (undefined1)local_6;
    }
    local_6 = local_6 + 1;
  } while (local_6 < 0x1a);
  local_8 = 0;
  do {
    do {
      local_4 = random(0x16);
    } while (local_34[local_4] != 0);
    local_34[local_4] = 1;
    FUN_0000_fb1a(local_4);
    local_8 = local_8 + 1;
  } while (local_8 < 0x16);
  return;
}


// ===== ovl_entry @ 0000:fc77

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
  
  g_918c = &param_2;
  puVar3 = (undefined2 *)&g_9192;
  g_9188 = unaff_SI;
  g_918a = unaff_DI;
  g_918e = unaff_BP;
  g_9190 = in_stack_00000000;
  for (iVar2 = 0x64a; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  param_1 = 0xfca0;
  ovl_main();
  *(int *)(g_918c + -2) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0000fcb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*g_9190)();
  return;
}


