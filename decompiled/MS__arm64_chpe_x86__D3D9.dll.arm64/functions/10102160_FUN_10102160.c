/*
 * FUN_10102160 at 10102160
 * undefined FUN_10102160(void)
 * Address ranges: 10102160-10102523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10102160(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  byte *pbVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  code *extraout_w11;
  uint local_54;
  uint local_50;
  
  piVar1 = param_1 + 4;
  iVar6 = *piVar1;
  piVar2 = param_1 + 1;
  do {
    iVar3 = *piVar2 + -1;
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
    if (bVar8) {
      *piVar2 = iVar3;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  DataMemoryBarrier(2,3);
  if (param_1[2] + iVar3 == 0) {
    if (((*(uint *)(*piVar1 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar8 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar8 = true;
      iVar12 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar12 == 0) {
        FUN_10007af0(0);
        bVar8 = true;
      }
    }
    piVar2 = param_1 + 6;
    if ((*(char *)(*piVar2 + 0xac1d) != '\0') && (iVar12 = *(int *)(*piVar2 + 0x4f98), iVar12 != 0))
    {
      FUN_101076d0(iVar12);
    }
    if ((*(char *)(*piVar2 + 0xac1c) != '\0') && (iVar12 = *(int *)(*piVar2 + 0x4f94), iVar12 != 0))
    {
      FUN_10100930(iVar12);
    }
    if (*(int *)(*piVar2 + 0x4f9c) != 0) {
      FUN_10107220(*(int *)(*piVar2 + 0x4f9c));
    }
    puVar4 = (uint *)(*piVar2 + 0xac50);
    local_54 = *puVar4;
    uVar15 = 0;
    uVar14 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    for (uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10); (1 - (uVar14 >> 5) & 0xff) == 0;
        uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10)) {
      uVar15 = uVar15 + 0x20;
      local_50 = uVar15;
      if (4 < uVar15) goto LAB_1010241c;
      local_54 = puVar4[uVar15 >> 5];
      uVar14 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    }
    pbVar9 = (byte *)((int)&local_54 + ((int)uVar14 >> 3));
    *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
    pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar12 = uVar15 + uVar14;
    while (local_50 = uVar15, iVar12 != -1) {
      if (*(int *)(*piVar2 + iVar12 * 4 + 0x4fa0) != 0) {
        uVar13 = (*pcVar10)();
        (*extraout_w11)(uVar13);
      }
      uVar14 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar11 = local_50;
      local_50 = uVar15;
      while (uVar15 = uVar11, (1 - (uVar14 >> 5) & 0xff) == 0) {
        local_50 = local_50 + 0x20;
        if (4 < local_50) goto LAB_1010241c;
        local_54 = puVar4[local_50 >> 5];
        uVar15 = (local_54 & 0xaaaaaaaa) >> 1 | (local_54 & 0x55555555) << 1;
        uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
        uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
        uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
        uVar11 = local_50;
        uVar14 = (uint)LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10);
      }
      pbVar9 = (byte *)((int)&local_54 + ((int)uVar14 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
      iVar12 = uVar15 + uVar14;
    }
LAB_1010241c:
    iVar12 = *piVar1;
    uVar13 = param_1[5];
    puVar4 = (uint *)(iVar12 + 0x6794);
    uVar15 = *puVar4;
    if (uVar15 != 0) {
      uVar14 = 0;
      do {
        if (*(undefined4 **)(*(int *)(iVar12 + 0x6790) + uVar14 * 4) == param_1) {
          if (uVar14 != 0xffffffff) {
            uVar14 = uVar14 + 1;
            if (uVar14 < uVar15) {
              do {
                puVar5 = (undefined4 *)(*(int *)(iVar12 + 0x6790) + uVar14 * 4);
                uVar14 = uVar14 + 1;
                puVar5[-1] = *puVar5;
              } while (uVar14 < *(uint *)(iVar12 + 0x6794));
            }
            *puVar4 = *puVar4 - 1;
          }
          break;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar15);
    }
    FUN_10009560(iVar12,uVar13);
    *param_1 = &PTR_FUN_10184be8;
    FUN_10156200(param_1,0x1c);
    if (bVar8) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  if (iVar3 == 0) {
    FUN_100e8ba0(iVar6 + 0x66b4);
  }
  return iVar3;
}

