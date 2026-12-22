/*
 * FUN_10102530 at 10102530
 * undefined FUN_10102530(void)
 * Address ranges: 10102530-10102c47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10102530(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  ushort uVar8;
  char cVar9;
  bool bVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  code *extraout_w11;
  undefined1 auStack_5c [4];
  int local_58;
  uint local_54;
  uint local_50;
  
  iVar5 = *(int *)(param_1 + 0x18);
  uVar15 = *(undefined4 *)(param_1 + 0x14);
  iVar6 = *(int *)(param_1 + 0x10);
  if (((*(uint *)(iVar6 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar13 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar13 = true;
    iVar14 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar14 == 0) {
      FUN_10007af0(0);
      bVar13 = true;
    }
  }
  FUN_1017bef0(auStack_5c);
  iVar14 = FUN_10009700(iVar6,uVar15,0x8876086c);
  if (-1 < iVar14) {
    local_54 = *(uint *)(iVar5 + 0xac24);
    local_50 = 0;
    uVar19 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
    uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
    uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
    lVar20 = LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
    uVar19 = (uint)lVar20;
    while ((1 - (uVar19 >> 5) & 0xff) == 0) {
      local_50 = local_50 + 0x20;
      if (0xdf < local_50) goto LAB_10102748;
      local_54 = *(uint *)(iVar5 + 0xac24 + (local_50 >> 5) * 4);
      uVar19 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
      lVar20 = LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
      uVar19 = (uint)lVar20;
    }
    while( true ) {
      uVar19 = (uint)lVar20;
      pbVar12 = (byte *)((int)&local_54 + ((int)uVar19 >> 3));
      *pbVar12 = *pbVar12 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
      if (local_50 + uVar19 == -1) break;
      iVar18 = (local_50 + uVar19) * 4;
      *(undefined4 *)(iVar18 + iVar5 + 0x4abc) = *(undefined4 *)(iVar18 + iVar6 + 0x68e8);
      uVar19 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
      lVar20 = LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
      uVar19 = (uint)lVar20;
      while ((1 - (uVar19 >> 5) & 0xff) == 0) {
        local_50 = local_50 + 0x20;
        if (0xdf < local_50) goto LAB_10102748;
        local_54 = *(uint *)(iVar5 + 0xac24 + (local_50 >> 5) * 4);
        uVar19 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
        uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
        uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
        lVar20 = LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
        uVar19 = (uint)lVar20;
      }
    }
LAB_10102748:
    local_54 = *(uint *)(iVar5 + 0xac4c);
    local_58 = iVar5 + 0xac4c;
    local_50 = 0;
    uVar19 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
    uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
    uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
    for (uVar19 = (uint)LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10); (1 - (uVar19 >> 5) & 0xff) == 0;
        uVar19 = (uint)LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10)) {
      local_50 = local_50 + 0x20;
      if (0xf < local_50) goto LAB_10102890;
      local_54 = *(uint *)(local_58 + (local_50 >> 5) * 4);
      uVar19 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
    }
    pbVar12 = (byte *)((int)&local_54 + ((int)uVar19 >> 3));
    *pbVar12 = *pbVar12 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
    iVar18 = local_50 + uVar19;
    while (iVar18 != -1) {
      *(undefined4 *)(iVar5 + iVar18 * 4 + 0x4f54) = *(undefined4 *)(iVar6 + iVar18 * 4 + 0xc290);
      uVar19 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
      for (uVar19 = (uint)LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10); (1 - (uVar19 >> 5) & 0xff) == 0;
          uVar19 = (uint)LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10)) {
        local_50 = local_50 + 0x20;
        if (0xf < local_50) goto LAB_10102890;
        local_54 = *(uint *)(local_58 + (local_50 >> 5) * 4);
        uVar19 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
        uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
        uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
      }
      pbVar12 = (byte *)((int)&local_54 + ((int)uVar19 >> 3));
      *pbVar12 = *pbVar12 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
      iVar18 = local_50 + uVar19;
    }
LAB_10102890:
    if (*(char *)(iVar5 + 0xac22) != '\0') {
      uVar16 = *(undefined8 *)(iVar6 + 0x6d80);
      *(undefined8 *)(iVar5 + 0x4fc0) = *(undefined8 *)(iVar6 + 0x6d88);
      *(undefined8 *)(iVar5 + 0x4fb8) = uVar16;
    }
    if (*(char *)(iVar5 + 0xac21) != '\0') {
      *(undefined4 *)(iVar5 + 0x4fb4) = *(undefined4 *)(iVar6 + 0xc2d0);
    }
    if (*(char *)(iVar5 + 0xac20) != '\0') {
      if (*(int *)(iVar6 + 0xc28c) != 0) {
        piVar1 = (int *)(*(int *)(iVar6 + 0xc28c) + 8);
        do {
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar10) {
            *piVar1 = *piVar1 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
      }
      if (*(int *)(iVar5 + 0x4f9c) != 0) {
        FUN_10107220(*(int *)(iVar5 + 0x4f9c));
      }
      *(undefined4 *)(iVar5 + 0x4f9c) = *(undefined4 *)(iVar6 + 0xc28c);
    }
    if (*(char *)(iVar5 + 0xac1d) != '\0') {
      if (*(int *)(iVar6 + 0xc288) != 0) {
        piVar1 = (int *)(*(int *)(iVar6 + 0xc288) + 8);
        do {
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar10) {
            *piVar1 = *piVar1 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
      }
      if (*(int *)(iVar5 + 0x4f98) != 0) {
        FUN_101076d0(*(int *)(iVar5 + 0x4f98));
      }
      *(undefined4 *)(iVar5 + 0x4f98) = *(undefined4 *)(iVar6 + 0xc288);
    }
    iVar18 = 0;
    sVar7 = *(short *)(iVar5 + 0x5248);
    while (sVar7 != -1) {
      iVar2 = iVar5 + iVar18 * 4;
      uVar8 = *(ushort *)(iVar2 + 0x5248);
      uVar11 = (uint)*(ushort *)(iVar2 + 0x524a) - (uint)uVar8;
      puVar3 = (undefined8 *)(iVar6 + (uVar8 + 0x19ea) * 4);
      puVar4 = (undefined8 *)(iVar5 + (uVar8 + 0x13f2) * 4);
      for (uVar19 = uVar11 >> 1; uVar19 != 0; uVar19 = uVar19 - 1) {
        uVar16 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar16;
        puVar4 = puVar4 + 1;
      }
      if ((uVar11 & 1) != 0) {
        *(undefined4 *)puVar4 = *(undefined4 *)puVar3;
      }
      iVar18 = iVar18 + 1;
      sVar7 = *(short *)(iVar5 + iVar18 * 4 + 0x5248);
    }
    iVar18 = 0;
    sVar7 = *(short *)(iVar5 + 0x526c);
    while (sVar7 != -1) {
      iVar2 = iVar5 + iVar18 * 4;
      uVar8 = *(ushort *)(iVar2 + 0x526c);
      puVar3 = (undefined8 *)(iVar6 + (uint)uVar8 * 0x10 + 0x67e8);
      uVar11 = (uint)*(ushort *)(iVar2 + 0x526e) - (uint)uVar8 & 0x3fffffff;
      uVar19 = uVar11 << 1;
      puVar4 = (undefined8 *)(iVar5 + (uint)uVar8 * 0x10 + 0x5008);
      while (uVar11 != 0) {
        uVar16 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar16;
        puVar4 = puVar4 + 1;
        uVar19 = uVar19 - 1;
        uVar11 = uVar19;
      }
      iVar18 = iVar18 + 1;
      sVar7 = *(short *)(iVar5 + iVar18 * 4 + 0x526c);
    }
    if (*(char *)(iVar5 + 0xac1c) != '\0') {
      if (*(int *)(iVar6 + 0xc284) != 0) {
        piVar1 = (int *)(*(int *)(iVar6 + 0xc284) + 8);
        do {
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar10) {
            *piVar1 = *piVar1 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
      }
      if (*(int *)(iVar5 + 0x4f94) != 0) {
        FUN_10100930(*(int *)(iVar5 + 0x4f94));
      }
      *(undefined4 *)(iVar5 + 0x4f94) = *(undefined4 *)(iVar6 + 0xc284);
    }
    iVar18 = 0;
    sVar7 = *(short *)(iVar5 + 0x5290);
    while (sVar7 != -1) {
      iVar2 = iVar5 + iVar18 * 4;
      uVar8 = *(ushort *)(iVar2 + 0x5290);
      uVar11 = (uint)*(ushort *)(iVar2 + 0x5292) - (uint)uVar8;
      puVar3 = (undefined8 *)(iVar6 + (uVar8 + 0x1a0a) * 4);
      puVar4 = (undefined8 *)(iVar5 + (uVar8 + 0x1442) * 4);
      for (uVar19 = uVar11 >> 1; uVar19 != 0; uVar19 = uVar19 - 1) {
        uVar16 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar16;
        puVar4 = puVar4 + 1;
      }
      if ((uVar11 & 1) != 0) {
        *(undefined4 *)puVar4 = *(undefined4 *)puVar3;
      }
      iVar18 = iVar18 + 1;
      sVar7 = *(short *)(iVar5 + iVar18 * 4 + 0x5290);
    }
    iVar18 = 0;
    sVar7 = *(short *)(iVar5 + 0x52b4);
    while (sVar7 != -1) {
      iVar2 = iVar5 + iVar18 * 4;
      uVar8 = *(ushort *)(iVar2 + 0x52b4);
      puVar3 = (undefined8 *)(iVar6 + (uint)uVar8 * 0x10 + 0x6868);
      uVar11 = (uint)*(ushort *)(iVar2 + 0x52b6) - (uint)uVar8 & 0x3fffffff;
      uVar19 = uVar11 << 1;
      puVar4 = (undefined8 *)(iVar5 + (uint)uVar8 * 0x10 + 0x5148);
      while (uVar11 != 0) {
        uVar16 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar16;
        puVar4 = puVar4 + 1;
        uVar19 = uVar19 - 1;
        uVar11 = uVar19;
      }
      iVar18 = iVar18 + 1;
      sVar7 = *(short *)(iVar5 + iVar18 * 4 + 0x52b4);
    }
    puVar17 = (undefined4 *)(iVar5 + 4);
    uVar15 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar15,iVar5,*puVar17);
  }
  FUN_1017be40(auStack_5c);
  if (bVar13) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar14;
}

