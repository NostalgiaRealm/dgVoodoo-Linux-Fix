/*
 * FUN_1005dc40 at 1005dc40
 * undefined FUN_1005dc40(void)
 * Address ranges: 1005dc40-1005e6eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005dc40(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  byte bVar17;
  longlong lVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  int *piVar19;
  int iVar20;
  uint local_70;
  uint local_6c;
  int *local_68;
  int local_64;
  int local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(param_1 + 0x7642) == '\0') {
    if (*(char *)(param_1 + 0xf6a2) != '\0') {
      iVar20 = *(int *)(param_1 + 0xf750);
      if (iVar20 == 0) {
        uVar7 = 0;
        uVar10 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(iVar20 + 0x48);
        uVar10 = *(undefined4 *)(iVar20 + 4);
      }
      iVar20 = 0;
      if (*(int *)(param_1 + 0xf7f4) != 0) {
        iVar20 = *(int *)(param_1 + 0xf7f4) + 0x18;
      }
      FUN_1008a328(param_1,iVar20,uVar10,uVar7);
      *(undefined1 *)(param_1 + 0xf6a2) = 0;
    }
    if (*(char *)(param_1 + 0xfda0) == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0xfc28);
    }
    uVar11 = param_1 + 0xfc24;
    uVar15 = (ulonglong)uVar11;
    uVar9 = (*(uint *)(param_1 + 0xfc24) | uVar9) & (*(uint *)(param_1 + 0xf698) ^ 0xffffffff);
    uVar12 = (ulonglong)uVar9;
    uVar2 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    lVar16 = LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
    local_70 = uVar9;
    if ((1 - ((uint)lVar16 >> 5) & 0xff) != 0) {
      bVar17 = (byte)(1 << (ulonglong)((uint)lVar16 & 7));
      lVar18 = ((lVar16 << 0x20) >> 0x23) + ZEXT48(&local_70);
      uVar13 = ZEXT48(&local_70);
      uVar14 = 0xfba8;
      while( true ) {
        uVar7 = *(undefined4 *)(param_1 + (int)lVar16 * 4 + (int)uVar14);
        *(byte *)lVar18 = *(byte *)lVar18 & (bVar17 ^ 0xff);
        FUN_1005d640(param_1,uVar7);
        uVar11 = (uint)uVar15;
        uVar9 = (uint)uVar12;
        uVar2 = (local_70 & 0xaaaaaaaa) >> 1 | (local_70 & 0x55555555) << 1;
        uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
        uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        lVar16 = LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
        if ((1 - ((uint)lVar16 >> 5) & 0xff) == 0) break;
        bVar17 = (byte)(1 << (ulonglong)((uint)lVar16 & 7));
        lVar18 = ((lVar16 << 0x20) >> 0x23) + (uVar13 & 0xffffffff);
      }
    }
    *(undefined4 *)(param_1 + 0xfc24) = 0;
    uVar2 = *(uint *)(param_1 + 0xf698) | uVar9;
    *(uint *)(param_1 + 0xf698) = uVar2;
    *(byte *)(param_1 + 0xf6a0) = uVar9 != 0 | *(byte *)(param_1 + 0xf6a0);
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_6c = uVar2 & 0xf;
    uVar9 = (uVar2 & 10) >> 1 | (uVar2 & 5) << 1;
    lVar16 = LZCOUNT((uVar9 >> 2 | (uVar9 & 0x33333333) << 2) << 0x1c);
    uVar9 = (uint)lVar16;
    iVar20 = param_1 + 0xc000;
    piVar19 = (int *)(param_1 + 0xf000);
    if ((1 - (uVar9 >> 5) & 0xff) != 0) {
      local_60 = param_1 + 0xc000;
      local_68 = (int *)(param_1 + 0xf000);
      pbVar3 = (byte *)((int)&local_6c + ((int)uVar9 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      local_54 = (int *)uVar11;
      local_50 = (int *)(param_1 + 0xf6b8);
      while( true ) {
        uVar9 = (uint)lVar16;
        iVar20 = param_1 + uVar9 * 4;
        local_70 = *(uint *)(param_1 + 0xe78);
        iVar1 = (int)uVar9 >> 3;
        bVar5 = (*(byte *)((int)&local_70 + iVar1) >> (ulonglong)(uVar9 & 7) & 1) != 0;
        if (*(int *)(iVar20 + 0xfb80) == 0) {
          if (*(int *)(iVar20 + 0xfb94) == 0) {
            uVar9 = *(uint *)(*(int *)(param_1 + 0xf6c4) + 0xc0);
          }
          else {
            uVar9 = FUN_100d92a0(*(int *)(iVar20 + 0xfb94),bVar5);
            if (uVar9 != 0xffffffff) {
              uVar7 = *(undefined4 *)(*(int *)(iVar20 + 0xfb94) + 0x34);
              *(undefined4 *)(iVar20 + 0xfba8) = uVar7;
              FUN_1005d560(param_1,uVar7,0);
            }
          }
        }
        else {
          bVar17 = *(byte *)(*(int *)(iVar20 + 0xfb80) + 0x12e);
          local_70 = *(uint *)(param_1 + 0xfc28);
          if ((((*(byte *)((int)&local_70 + iVar1) >> (ulonglong)(uVar9 & 7) & 1) != 0) &&
              ((bVar17 & 1) != 0)) &&
             ((*(int *)(param_1 + 0x790) == 0 || (*(int *)(param_1 + 0x794) == 0)))) {
            bVar17 = bVar17 & 0xfe;
          }
          if (bVar17 == 1) {
            uVar7 = (*pcVar4)();
            local_70 = (*extraout_w11)(uVar7);
            local_58 = *(int *)(*local_50 + 0x1344);
            local_5c = (int *)(local_58 + 0x8e0);
            if (((*local_5c != 0) && (local_70 != 0)) &&
               (iVar8 = FUN_1013ebe8(*(undefined4 *)(local_58 + 0x8e4),local_70,0,0,*local_5c,
                                     local_58,0,*(undefined8 *)(local_58 + 0x938)),
               *(int *)(*local_5c + 0x20) != 3 && iVar8 != 0)) {
              FUN_10131518(local_58,local_70,0,iVar8,0);
            }
            *(undefined1 *)(param_1 + 0xfd9b) = 1;
            *(byte *)(iVar1 + (int)local_54) =
                 *(byte *)(iVar1 + (int)local_54) | (byte)(1 << (ulonglong)(uVar9 & 7));
          }
          uVar7 = (*pcVar4)();
          uVar9 = (*extraout_w11_00)(uVar7,bVar5,1);
          if (uVar9 != 0xffffffff) {
            uVar7 = (*pcVar4)();
            uVar7 = (*extraout_w11_01)(uVar7);
            *(undefined4 *)(iVar20 + 0xfba8) = uVar7;
            uVar7 = *(undefined4 *)(iVar20 + 0xfba8);
            uVar10 = (*pcVar4)();
            uVar6 = (*extraout_w11_02)(uVar10);
            FUN_1005d560(param_1,uVar7,uVar6);
          }
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x1618);
        uVar7 = (*pcVar4)();
        (*extraout_w11_03)(uVar7,&local_64);
        local_64 = local_64 + *(int *)(iVar1 + 0x18) * (uVar9 & 0xffff);
        *(int *)(iVar20 + 0xfa08) = local_64;
        uVar9 = (local_6c & 0xaaaaaaaa) >> 1 | (local_6c & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar16 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (uint)lVar16;
        iVar20 = local_60;
        piVar19 = local_68;
        if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
        pbVar3 = (byte *)((int)&local_6c + ((int)uVar9 >> 3));
        *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      }
    }
    if ((char)piVar19[0x368] == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0xfc20);
    }
    uVar9 = (*(uint *)(iVar20 + 0x3c1c) | uVar9) & (*(uint *)(iVar20 + 0x3660) ^ 0xffffffff);
    uVar12 = (ulonglong)uVar9;
    uVar11 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    local_6c = uVar9;
    lVar16 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
    if ((1 - ((uint)lVar16 >> 5) & 0xff) != 0) {
      bVar17 = (byte)(1 << (ulonglong)((uint)lVar16 & 7));
      lVar18 = ((lVar16 << 0x20) >> 0x23) + ZEXT48(&local_6c);
      uVar15 = ZEXT48(&local_6c);
      uVar14 = 0xfb3c;
      while( true ) {
        uVar7 = *(undefined4 *)(param_1 + (int)lVar16 * 4 + (int)uVar14);
        *(byte *)lVar18 = *(byte *)lVar18 & (bVar17 ^ 0xff);
        FUN_1005d470(param_1,uVar7);
        uVar9 = (uint)uVar12;
        uVar11 = (local_6c & 0xaaaaaaaa) >> 1 | (local_6c & 0x55555555) << 1;
        uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        lVar16 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
        if ((1 - ((uint)lVar16 >> 5) & 0xff) == 0) break;
        bVar17 = (byte)(1 << (ulonglong)((uint)lVar16 & 7));
        lVar18 = ((lVar16 << 0x20) >> 0x23) + (uVar15 & 0xffffffff);
      }
    }
    *(undefined4 *)(iVar20 + 0x3c1c) = 0;
    local_70 = *(uint *)(iVar20 + 0x3660) | uVar9;
    bVar17 = *(byte *)((int)piVar19 + 0x669);
    *(uint *)(iVar20 + 0x3660) = local_70;
    *(byte *)((int)piVar19 + 0x669) = uVar9 != 0 | bVar17;
    uVar9 = (local_70 & 0xaaaaaaaa) >> 1 | (local_70 & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    lVar16 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (uint)lVar16;
    if ((1 - (uVar9 >> 5) & 0xff) != 0) {
      local_60 = iVar20;
      local_5c = (int *)(param_1 + 0xfc1c);
      pbVar3 = (byte *)((int)&local_70 + ((int)uVar9 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      local_54 = (int *)(param_1 + 0xf6b8);
      while( true ) {
        uVar9 = (uint)lVar16;
        iVar20 = param_1 + uVar9 * 4;
        local_68 = *(int **)(param_1 + 0xe74);
        iVar1 = (int)uVar9 >> 3;
        bVar5 = (*(byte *)((int)&local_68 + iVar1) >> (ulonglong)(uVar9 & 7) & 1) != 0;
        if (*(int *)(iVar20 + 0xfabc) == 0) {
          if (*(int *)(iVar20 + 0xfafc) == 0) {
            uVar11 = *(uint *)(*(int *)(param_1 + 0xf6c4) + 0xc0);
          }
          else {
            uVar11 = FUN_100d92a0(*(int *)(iVar20 + 0xfafc),bVar5);
            if (uVar11 != 0xffffffff) {
              uVar7 = *(undefined4 *)(*(int *)(iVar20 + 0xfafc) + 0x34);
              *(undefined4 *)(iVar20 + 0xfb3c) = uVar7;
              FUN_1005d390(param_1,uVar7,0);
            }
          }
        }
        else {
          bVar17 = *(byte *)(*(int *)(iVar20 + 0xfabc) + 0x12e);
          local_68 = *(int **)(param_1 + 0xfc20);
          if ((((*(byte *)((int)&local_68 + iVar1) >> (ulonglong)(uVar9 & 7) & 1) != 0) &&
              ((bVar17 & 1) != 0)) &&
             ((*(int *)(param_1 + 0x790) == 0 || (*(int *)(param_1 + 0x794) == 0)))) {
            bVar17 = bVar17 & 0xfe;
          }
          if (bVar17 == 1) {
            uVar7 = (*pcVar4)();
            local_6c = (*extraout_w11_04)(uVar7);
            local_58 = *(int *)(*local_54 + 0x1344);
            local_68 = (int *)(local_58 + 0x8e0);
            if (((*local_68 != 0) && (local_6c != 0)) &&
               (iVar8 = FUN_1013ebe8(*(undefined4 *)(local_58 + 0x8e4),local_6c,0,0,*local_68,
                                     local_58,0,*(undefined8 *)(local_58 + 0x938)),
               *(int *)(*local_68 + 0x20) != 3 && iVar8 != 0)) {
              FUN_10131518(local_58,local_6c,0,iVar8,0);
            }
            *(undefined1 *)(param_1 + 0xfd9b) = 1;
            *(byte *)(iVar1 + (int)local_5c) =
                 *(byte *)(iVar1 + (int)local_5c) | (byte)(1 << (ulonglong)(uVar9 & 7));
          }
          uVar7 = (*pcVar4)();
          uVar11 = (*extraout_w11_05)(uVar7,bVar5,0);
          if (uVar11 != 0xffffffff) {
            uVar7 = (*pcVar4)();
            uVar7 = (*extraout_w11_06)(uVar7);
            *(undefined4 *)(iVar20 + 0xfb3c) = uVar7;
            uVar7 = *(undefined4 *)(iVar20 + 0xfb3c);
            uVar10 = (*pcVar4)();
            uVar6 = (*extraout_w11_07)(uVar10);
            FUN_1005d390(param_1,uVar7,uVar6);
          }
        }
        if (uVar9 < 8) {
          *(undefined4 *)(iVar20 + 0xf940) = *(undefined4 *)(local_60 + 0x37f8);
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x1618);
        uVar7 = (*pcVar4)();
        (*extraout_w11_08)(uVar7,&local_64);
        local_64 = local_64 + *(int *)(iVar1 + 0x18) * (uVar11 & 0xffff);
        *(int *)(iVar20 + 0xf960) = local_64;
        uVar9 = (local_70 & 0xaaaaaaaa) >> 1 | (local_70 & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar16 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (uint)lVar16;
        if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
        pbVar3 = (byte *)((int)&local_70 + ((int)uVar9 >> 3));
        *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      }
    }
  }
  else if ((*(char *)(param_1 + 0xf669) != '\0') && (*(int *)(param_1 + 0xfa7c) != 0)) {
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar9 = (*extraout_w11_09)(uVar7,0,0);
    if (uVar9 != 0xffffffff) {
      iVar20 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x1618);
      uVar7 = (*pcVar4)();
      (*extraout_w11_10)(uVar7,&local_68);
      *(int **)(param_1 + 0xf9a0) =
           (int *)((int)local_68 + *(int *)(iVar20 + 0x18) * (uVar9 & 0xffff));
      uVar7 = (*pcVar4)();
      uVar7 = (*extraout_w11_11)(uVar7);
      *(undefined4 *)(param_1 + 0xfb7c) = uVar7;
      FUN_1005d390(param_1,uVar7,0);
    }
  }
  return 0;
}

