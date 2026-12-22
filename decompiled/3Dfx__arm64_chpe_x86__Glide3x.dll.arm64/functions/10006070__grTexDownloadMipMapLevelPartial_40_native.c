/*
 * _grTexDownloadMipMapLevelPartial@40_native at 10006070
 * undefined _grTexDownloadMipMapLevelPartial@40_native(void)
 * Address ranges: 10006070-1000628f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevelPartial_40_native
               (undefined8 param_1,undefined8 param_2,uint param_3,undefined4 param_4,
               ulonglong param_5,ulonglong param_6,int param_7,ulonglong param_8,int param_9,
               undefined4 param_10,int param_11)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  undefined4 uVar13;
  int extraout_w1;
  int iVar14;
  ulonglong uVar15;
  uint extraout_w11;
  code *extraout_w11_00;
  uint uVar16;
  undefined1 auVar17 [12];
  
  param_5 = param_5 & 0xffffffff;
  param_6 = param_6 & 0xffffffff;
  param_8 = param_8 & 0xffffffff;
  iVar6 = (int)param_1;
  auVar17 = FUN_1000b660(param_1,param_4);
  iVar12 = auVar17._8_4_;
  uVar15 = auVar17._0_8_ & 0xffffffff;
  iVar14 = auVar17._0_4_;
  if (*(char *)(iVar14 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar14 + 0x38);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar9) {
        *piVar1 = *piVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    bVar9 = iVar6 < *(int *)(*(int *)(iVar14 + 0x1c) + 0x797);
    bVar10 = false;
    bVar11 = true;
    if ((((bVar9 && param_9 <= param_11) && -1 < param_9) && iVar12 < 9) && param_3 == 8 ||
        (((bVar9 && param_9 <= param_11) && -1 < param_9) && iVar12 < 9) && (int)param_3 < 8) {
      bVar11 = 0xe < (uint)param_6;
      bVar10 = (uint)param_6 == 0xf;
    }
    if (((!bVar11 || bVar10) && ((int)param_5 + 3U < 7)) &&
       ((param_7 == 3 || ((param_3 & 1) == (uint)(param_7 != 1))))) {
      uVar16 = extraout_w11 & 0xfffffff8;
      while ((int)param_3 < iVar12) {
        param_6 = param_6 & 0xffffffff;
        param_5 = param_5 & 0xffffffff;
        iVar12 = FUN_1000a960(param_7,iVar12,iVar12);
        uVar16 = iVar12 + uVar16;
        iVar12 = extraout_w1 + -1;
      }
      iVar12 = *(int *)((int)uVar15 + 0xc);
      iVar6 = iVar12 + iVar6 * 0x4e8;
      uVar3 = *(uint *)(iVar6 + 800);
      if (uVar16 < uVar3) {
        uVar4 = *(uint *)(&DAT_100a37a8 + param_3 * 4);
        uVar5 = uVar4 >> (ulonglong)(*(byte *)((int)param_5 + 0x100a37a3) & 0x1f);
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        uVar2 = uVar4;
        if ((int)param_5 < 0) {
          uVar2 = uVar5;
          uVar5 = uVar4;
        }
        iVar7 = ((uVar5 | uVar2 << 0x10) >> 0x10) * (uint)*(byte *)((int)param_6 + 0x100a37d8);
        iVar14 = iVar7 + (param_11 - param_9) * iVar7;
        if (uVar3 < iVar14 + uVar16) {
          iVar14 = uVar3 - uVar16;
        }
        iVar6 = *(int *)(iVar6 + 0x31c) + uVar16 + iVar7 * param_9;
        iVar12 = *(int *)(iVar12 + 0x318) + iVar6;
        FUN_10088200(iVar12,param_8 & 0xffffffff,iVar14);
        uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_00)(uVar13,iVar12,iVar6,iVar14);
      }
    }
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar9) {
        *piVar1 = *piVar1 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

