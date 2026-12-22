/*
 * _grTexDownloadMipMapLevel@32_native at 10005e20
 * undefined _grTexDownloadMipMapLevel@32_native(void)
 * Address ranges: 10005e20-1000605f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevel_32_native
               (undefined8 param_1,undefined8 param_2,uint param_3,undefined4 param_4,
               ulonglong param_5,ulonglong param_6,int param_7,ulonglong param_8)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  int extraout_w1;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar17 [12];
  ulonglong uVar16;
  
  param_5 = param_5 & 0xffffffff;
  param_6 = param_6 & 0xffffffff;
  param_8 = param_8 & 0xffffffff;
  auVar17 = FUN_1000b660(param_1,param_4);
  iVar10 = auVar17._8_4_;
  uVar14 = (uint)param_6;
  iVar12 = (int)param_5;
  uVar3 = *(uint *)(&DAT_100a37a8 + param_3 * 4);
  uVar16 = auVar17._0_8_ & 0xffffffff;
  iVar15 = auVar17._0_4_;
  uVar6 = uVar3 >> (ulonglong)(*(byte *)(iVar12 + 0x100a37a3) & 0x1f);
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  if (iVar12 < 0) {
    uVar6 = uVar3;
  }
  if (*(char *)(iVar15 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar15 + 0x38);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar9) {
        *piVar1 = *piVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    if (((((int)param_1 < *(int *)(*(int *)(iVar15 + 0x1c) + 0x797)) &&
         (bVar9 = -1 < (int)((uVar6 & 0xffff) - 1),
         ((bVar9 && iVar10 < 9) && (int)param_3 < 9) && uVar14 < 0xf ||
         ((bVar9 && iVar10 < 9) && (int)param_3 < 9) && uVar14 == 0xf)) && (iVar12 + 3U < 7)) &&
       ((param_7 == 3 || ((param_3 & 1) == (uint)(param_7 != 1))))) {
      uVar3 = extraout_w11 & 0xfffffff8;
      iVar13 = iVar12;
      while ((int)param_3 < iVar10) {
        param_6 = param_6 & 0xffffffff;
        param_5 = param_5 & 0xffffffff;
        iVar10 = FUN_1000a960(param_7,iVar10,iVar10);
        uVar14 = (uint)param_6;
        iVar13 = (int)param_5;
        iVar15 = (int)uVar16;
        uVar3 = iVar10 + uVar3;
        iVar10 = extraout_w1 + -1;
      }
      iVar10 = *(int *)(iVar15 + 0xc) + (int)param_1 * 0x4e8;
      uVar4 = *(uint *)(iVar10 + 800);
      if (uVar3 < uVar4) {
        uVar5 = *(uint *)(&DAT_100a37a8 + param_3 * 4);
        uVar7 = uVar5 >> (ulonglong)(*(byte *)(iVar12 + 0x100a37a3) & 0x1f);
        if (uVar7 == 0) {
          uVar7 = 1;
        }
        uVar2 = uVar5;
        if (iVar13 < 0) {
          uVar2 = uVar7;
          uVar7 = uVar5;
        }
        iVar12 = ((uVar7 | uVar2 << 0x10) >> 0x10) * (uVar6 & 0xffff) *
                 (uint)*(byte *)(uVar14 + 0x100a37d8);
        if (uVar4 < iVar12 + uVar3) {
          iVar12 = uVar4 - uVar3;
        }
        iVar10 = *(int *)(iVar10 + 0x31c) + uVar3;
        iVar15 = *(int *)(*(int *)(iVar15 + 0xc) + 0x318) + iVar10;
        FUN_10088200(iVar15,param_8 & 0xffffffff,iVar12);
        uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_00)(uVar11,iVar15,iVar10,iVar12);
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

