/*
 * _grTexDownloadMipMapLevelPartial@40_native at 100067f0
 * undefined _grTexDownloadMipMapLevelPartial@40_native(void)
 * Address ranges: 100067f0-10006a43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevelPartial_40_native
               (int param_1,uint param_2,uint param_3,int param_4,int param_5,uint param_6,
               int param_7,undefined4 param_8,int param_9,undefined4 param_10,int param_11)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  int extraout_w1;
  code *extraout_w11;
  uint uVar13;
  
  iVar9 = FUN_1000d7b8();
  if (*(char *)(iVar9 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar9 + 0x38);
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar8) {
        *piVar1 = *piVar1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    if ((((param_1 < *(int *)(*(int *)(iVar9 + 0x1c) + 0x797) && param_9 <= param_11) &&
          -1 < param_9) &&
        (uVar12 = FUN_1000c710(iVar9,param_3,param_4,param_5,param_6), (uVar12 & 1) != 0)) &&
       ((param_7 == 3 || ((param_3 & 1) == (uint)(param_7 != 1))))) {
      param_2 = param_2 & 0xfffffff8;
      while ((int)param_3 < param_4) {
        iVar10 = FUN_1000c818(param_7,param_4,param_4,param_5,param_6);
        param_2 = iVar10 + param_2;
        param_4 = extraout_w1 + -1;
      }
      iVar10 = *(int *)(iVar9 + 0xc) + param_1 * 0x4e8;
      uVar3 = *(uint *)(iVar10 + 0x45c);
      if (param_2 < uVar3) {
        uVar13 = *(uint *)(&DAT_100a9dc8 + param_3 * 4);
        uVar4 = uVar13 >> (ulonglong)(*(byte *)(param_5 + 0x100a9dc3) & 0x1f);
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        uVar2 = uVar13;
        if (param_5 < 0) {
          uVar2 = uVar4;
          uVar4 = uVar13;
        }
        if (param_6 == 0xff) {
          param_6 = 0x1b;
        }
        if (param_6 < 0x1c) {
          uVar13 = (uint)*(byte *)(param_6 + 0x100a9df8);
        }
        else {
          uVar13 = 0;
        }
        iVar6 = ((uVar4 | uVar2 << 0x10) >> 0x10) * uVar13;
        iVar5 = iVar6 + (param_11 - param_9) * iVar6;
        if (uVar3 < iVar5 + param_2) {
          iVar5 = uVar3 - param_2;
        }
        iVar10 = *(int *)(iVar10 + 0x458) + param_2 + iVar6 * param_9;
        iVar9 = *(int *)(*(int *)(iVar9 + 0xc) + 0x454) + iVar10;
        FUN_1008d9a0(iVar9,param_8,iVar5);
        uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar11,iVar9,iVar10,iVar5);
      }
    }
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar8) {
        *piVar1 = *piVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

