/*
 * FUN_100e9b90 at 100e9b90
 * undefined FUN_100e9b90(void)
 * Address ranges: 100e9b90-100ea7bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e9b90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  byte *pbVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined1 auStack_5c [4];
  int local_58;
  int local_50;
  uint local_4c;
  uint local_48;
  
  if (((*(uint *)(param_1 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar7 = true;
    iVar8 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar8 == 0) {
      FUN_10007af0(0);
      bVar7 = true;
    }
  }
  FUN_1017bef0(auStack_5c);
  local_58 = FUN_10009c00(param_1,param_2);
  if (-1 < local_58) {
    local_48 = 0;
    iVar8 = *(int *)(*(int *)(param_1 + 0x3b4) + param_2 * 4 + -4);
    local_50 = iVar8 + 0xac24;
    local_4c = *(uint *)(iVar8 + 0xac24);
    uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    for (uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10); (1 - (uVar14 >> 5) & 0xff) == 0;
        uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10)) {
      local_48 = local_48 + 0x20;
      if (0xdf < local_48) goto LAB_100e9dd8;
      local_4c = *(uint *)(local_50 + (local_48 >> 5) * 4);
      uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    }
    pbVar6 = (byte *)((int)&local_4c + ((int)uVar14 >> 3));
    *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
    iVar15 = uVar14 + local_48;
    while (uVar14 = local_48, iVar15 != -1) {
      FUN_100e9168(param_1,iVar15 / 0xe,iVar15 % 0xe,
                   *(undefined4 *)((iVar15 % 0xe) * 4 + (iVar15 / 0xe) * 0x38 + iVar8 + 0x4abc));
      uVar16 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
      while ((1 - (uVar16 >> 5) & 0xff) == 0) {
        local_48 = uVar14 + 0x20;
        if (0xdf < local_48) goto LAB_100e9dd8;
        local_4c = *(uint *)(local_50 + (local_48 >> 5) * 4);
        uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        uVar16 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        uVar14 = local_48;
      }
      pbVar6 = (byte *)((int)&local_4c + ((int)uVar16 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
      iVar15 = local_48 + uVar16;
    }
LAB_100e9dd8:
    local_50 = iVar8 + 0xac40;
    local_4c = *(uint *)(iVar8 + 0xac40);
    local_48 = 0;
    uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    lVar17 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
    uVar14 = (uint)lVar17;
    while ((1 - (uVar14 >> 5) & 0xff) == 0) {
      local_48 = local_48 + 0x20;
      if (0x45 < local_48) goto LAB_100e9f14;
      local_4c = *(uint *)(local_50 + (local_48 >> 5) * 4);
      uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      lVar17 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar14 = (uint)lVar17;
    }
    while( true ) {
      uVar14 = local_48;
      uVar16 = (uint)lVar17;
      pbVar6 = (byte *)((int)&local_4c + ((int)uVar16 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
      iVar15 = local_48 + uVar16;
      if (iVar15 == -1) break;
      FUN_100e9168(param_1,iVar15 / 0xe + 0x100,iVar15 % 0xe,
                   *(undefined4 *)((iVar15 % 0xe) * 4 + (iVar15 / 0xe) * 0x38 + iVar8 + 0x4abc));
      uVar16 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      lVar17 = LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
      uVar16 = (uint)lVar17;
      while ((1 - (uVar16 >> 5) & 0xff) == 0) {
        local_48 = uVar14 + 0x20;
        if (0x45 < local_48) goto LAB_100e9f14;
        local_4c = *(uint *)(local_50 + (local_48 >> 5) * 4);
        uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        lVar17 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        uVar14 = local_48;
        uVar16 = (uint)lVar17;
      }
    }
LAB_100e9f14:
    local_50 = iVar8 + 0xac50;
    local_4c = *(uint *)(iVar8 + 0xac50);
    local_48 = 0;
    uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    lVar17 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
    uVar14 = (uint)lVar17;
    while ((1 - (uVar14 >> 5) & 0xff) == 0) {
      local_48 = local_48 + 0x20;
      if (4 < local_48) goto LAB_100ea064;
      local_4c = *(uint *)(local_50 + (local_48 >> 5) * 4);
      uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      lVar17 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar14 = (uint)lVar17;
    }
    while( true ) {
      uVar14 = local_48;
      uVar16 = (uint)lVar17;
      pbVar6 = (byte *)((int)&local_4c + ((int)uVar16 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
      iVar15 = local_48 + uVar16;
      if (iVar15 == -1) break;
      iVar11 = 0;
      iVar1 = *(int *)(iVar8 + iVar15 * 4 + 0x4fa0);
      iVar12 = 0;
      iVar13 = iVar12;
      if ((iVar1 != 0) &&
         ((iVar2 = *(int *)(iVar1 + 0x18), iVar2 == 3 ||
          ((iVar13 = iVar1, iVar2 != 4 && (iVar13 = iVar12, iVar2 == 5)))))) {
        iVar11 = iVar1;
        iVar13 = iVar12;
      }
      FUN_100e8f30(param_1,iVar15,iVar1,iVar11,iVar13);
      uVar16 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      lVar17 = LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
      uVar16 = (uint)lVar17;
      while ((1 - (uVar16 >> 5) & 0xff) == 0) {
        local_48 = uVar14 + 0x20;
        if (4 < local_48) goto LAB_100ea064;
        local_4c = *(uint *)(local_50 + (local_48 >> 5) * 4);
        uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        lVar17 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        uVar14 = local_48;
        uVar16 = (uint)lVar17;
      }
    }
LAB_100ea064:
    uVar16 = *(uint *)(iVar8 + 0xac4c);
    uVar14 = 0;
    uVar18 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
    uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
    for (uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10); (1 - (uVar18 >> 5) & 0xff) == 0;
        uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10)) {
      uVar14 = uVar14 + 0x20;
      if (0xf < uVar14) goto LAB_100ea1ac;
      uVar16 = *(uint *)(iVar8 + 0xac4c + (uVar14 >> 5) * 4);
      uVar18 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
      uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
    }
    pbVar6 = (byte *)((int)&local_4c + ((int)uVar18 >> 3));
    *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
    iVar15 = uVar14 + uVar18;
    while (iVar15 != -1) {
      *(undefined4 *)(param_1 + iVar15 * 4 + 0xc290) = *(undefined4 *)(iVar8 + iVar15 * 4 + 0x4f54);
      uVar18 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
      uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      for (uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10); (1 - (uVar18 >> 5) & 0xff) == 0;
          uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10)) {
        uVar14 = uVar14 + 0x20;
        if (0xf < uVar14) goto LAB_100ea1ac;
        uVar16 = *(uint *)(iVar8 + 0xac4c + (uVar14 >> 5) * 4);
        uVar18 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
        uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      }
      pbVar6 = (byte *)((int)&local_4c + ((int)uVar18 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
      iVar15 = uVar14 + uVar18;
    }
LAB_100ea1ac:
    local_50 = iVar8 + 0xaba8;
    local_4c = *(uint *)(iVar8 + 0xaba8);
    local_48 = 0;
    uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    for (uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10); (1 - (uVar14 >> 5) & 0xff) == 0;
        uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10)) {
      local_48 = local_48 + 0x20;
      if (0xd1 < local_48) goto LAB_100ea2ec;
      local_4c = *(uint *)(local_50 + (local_48 >> 5) * 4);
      uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    }
    pbVar6 = (byte *)((int)&local_4c + ((int)uVar14 >> 3));
    *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
    iVar15 = local_48 + uVar14;
    uVar14 = local_48;
    while (local_48 = uVar14, iVar15 != -1) {
      FUN_100e8c00(param_1,iVar15,*(undefined4 *)(iVar8 + iVar15 * 4 + 8));
      uVar16 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
      while ((1 - (uVar16 >> 5) & 0xff) == 0) {
        local_48 = uVar14 + 0x20;
        if (0xd1 < local_48) goto LAB_100ea2ec;
        local_4c = *(uint *)(local_50 + (local_48 >> 5) * 4);
        uVar14 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        uVar16 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        uVar14 = local_48;
      }
      pbVar6 = (byte *)((int)&local_4c + ((int)uVar16 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
      uVar14 = local_48;
      iVar15 = local_48 + uVar16;
    }
LAB_100ea2ec:
    if (*(char *)(iVar8 + 0xac22) != '\0') {
      uVar19 = *(undefined8 *)(iVar8 + 0x4fb8);
      *(undefined8 *)(param_1 + 0x6d88) = *(undefined8 *)(iVar8 + 0x4fc0);
      *(undefined8 *)(param_1 + 0x6d80) = uVar19;
      *(undefined1 *)(param_1 + 0xc2f0) = 1;
    }
    if (*(char *)(iVar8 + 0xac21) != '\0') {
      FUN_100ef7c0(*(undefined4 *)(iVar8 + 0x4fb4),param_1);
    }
    if (*(char *)(iVar8 + 0xac20) != '\0') {
      FUN_100ef860(param_1,*(undefined4 *)(iVar8 + 0x4f9c));
    }
    if (*(char *)(iVar8 + 0xac1d) != '\0') {
      uVar10 = *(undefined4 *)(iVar8 + 0x4f98);
      uVar9 = FUN_100ff2b0(param_1 + 0x6718,uVar10);
      FUN_100f0b50(param_1,uVar10,uVar9);
    }
    iVar1 = param_1 + 0x6718;
    iVar15 = 0;
    if (*(short *)(iVar8 + 0xa118) != -1) {
      do {
        iVar11 = iVar8 + iVar15 * 4;
        uVar3 = *(ushort *)(iVar11 + 0xa118);
        uVar4 = *(ushort *)(iVar11 + 0xa11a);
        uVar10 = FUN_100ff2b0(iVar1,*(undefined4 *)(param_1 + 0xc288));
        FUN_100eff30(param_1,uVar10,uVar3,iVar8 + (uint)uVar3 * 0x10 + 0x6118,
                     (uint)uVar4 - (uint)uVar3);
        iVar15 = iVar15 + 1;
      } while (*(short *)(iVar8 + iVar15 * 4 + 0xa118) != -1);
    }
    iVar15 = 0;
    if (*(short *)(iVar8 + 0x526c) != -1) {
      do {
        iVar11 = iVar8 + iVar15 * 4;
        uVar3 = *(ushort *)(iVar11 + 0x526c);
        uVar4 = *(ushort *)(iVar11 + 0x526e);
        uVar10 = FUN_100ff2b0(iVar1,*(undefined4 *)(param_1 + 0xc288));
        FUN_100f0180(param_1,uVar10,uVar3,iVar8 + (uint)uVar3 * 0x10 + 0x5008,
                     (uint)uVar4 - (uint)uVar3);
        iVar15 = iVar15 + 1;
      } while (*(short *)(iVar8 + iVar15 * 4 + 0x526c) != -1);
    }
    iVar15 = 0;
    sVar5 = *(short *)(iVar8 + 0x5248);
    while (sVar5 != -1) {
      iVar11 = iVar8 + iVar15 * 4;
      uVar3 = *(ushort *)(iVar11 + 0x5248);
      uVar4 = *(ushort *)(iVar11 + 0x524a);
      uVar10 = FUN_100ff2b0(iVar1,*(undefined4 *)(param_1 + 0xc288));
      FUN_100f0360(param_1,uVar10,uVar3,iVar8 + (uVar3 + 0x13f2) * 4,(uint)uVar4 - (uint)uVar3);
      iVar15 = iVar15 + 1;
      sVar5 = *(short *)(iVar8 + iVar15 * 4 + 0x5248);
    }
    if (*(char *)(iVar8 + 0xac1c) != '\0') {
      uVar10 = *(undefined4 *)(iVar8 + 0x4f94);
      uVar9 = FUN_100ff3c0(param_1 + 0x6750,uVar10);
      FUN_100ef8d0(param_1,uVar10,uVar9);
    }
    iVar1 = param_1 + 0x6750;
    iVar15 = 0;
    if (*(short *)(iVar8 + 0xa91c) != -1) {
      do {
        iVar11 = iVar8 + iVar15 * 4;
        uVar3 = *(ushort *)(iVar11 + 0xa91c);
        uVar4 = *(ushort *)(iVar11 + 0xa91e);
        if (*(char *)(param_1 + 0x11) == '\0') {
          uVar10 = FUN_100ff3c0(iVar1,*(undefined4 *)(param_1 + 0xc284));
        }
        else {
          uVar10 = 0;
        }
        FUN_100f0560(param_1,uVar10,uVar3,iVar8 + (uint)uVar3 * 0x10 + 0x5318,
                     (uint)uVar4 - (uint)uVar3);
        iVar15 = iVar15 + 1;
      } while (*(short *)(iVar8 + iVar15 * 4 + 0xa91c) != -1);
    }
    iVar15 = 0;
    if (*(short *)(iVar8 + 0x52b4) != -1) {
      do {
        iVar11 = iVar8 + iVar15 * 4;
        uVar3 = *(ushort *)(iVar11 + 0x52b4);
        uVar4 = *(ushort *)(iVar11 + 0x52b6);
        if (*(char *)(param_1 + 0x11) == '\0') {
          uVar10 = FUN_100ff3c0(iVar1,*(undefined4 *)(param_1 + 0xc284));
        }
        else {
          uVar10 = 0;
        }
        FUN_100f0750(param_1,uVar10,uVar3,iVar8 + (uint)uVar3 * 0x10 + 0x5148,
                     (uint)uVar4 - (uint)uVar3);
        iVar15 = iVar15 + 1;
      } while (*(short *)(iVar8 + iVar15 * 4 + 0x52b4) != -1);
    }
    iVar15 = 0;
    if (*(short *)(iVar8 + 0x5290) != -1) {
      do {
        iVar11 = iVar8 + iVar15 * 4;
        uVar3 = *(ushort *)(iVar11 + 0x5290);
        uVar4 = *(ushort *)(iVar11 + 0x5292);
        uVar10 = FUN_100ff3c0(iVar1,*(undefined4 *)(param_1 + 0xc284));
        FUN_100f0940(param_1,uVar10,uVar3,iVar8 + (uVar3 + 0x1442) * 4,(uint)uVar4 - (uint)uVar3);
        iVar15 = iVar15 + 1;
      } while (*(short *)(iVar8 + iVar15 * 4 + 0x5290) != -1);
    }
  }
  FUN_1017be40(auStack_5c);
  if (bVar7) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return local_58;
}

