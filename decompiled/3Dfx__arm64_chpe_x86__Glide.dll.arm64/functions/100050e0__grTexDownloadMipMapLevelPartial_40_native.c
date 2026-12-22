/*
 * _grTexDownloadMipMapLevelPartial@40_native at 100050e0
 * undefined _grTexDownloadMipMapLevelPartial@40_native(void)
 * Address ranges: 100050e0-10005337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevelPartial_40_native
               (int param_1,undefined8 param_2,int param_3,ulonglong param_4,uint param_5,
               ulonglong param_6,int param_7,undefined4 param_8,uint param_9,undefined4 param_10,
               int param_11)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  int extraout_w10;
  code *extraout_w11;
  uint uVar17;
  undefined1 auVar18 [12];
  
  param_6 = param_6 & 0xffffffff;
  iVar8 = FUN_1001fb40();
  if (*(char *)(iVar8 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar8 + 0x38);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    uVar16 = (ulonglong)param_9;
    if (((param_1 < *(int *)(*(int *)(iVar8 + 0x1c) + 0x797) && (int)param_9 <= param_11) &&
         -1 < (int)param_9) && (uVar9 = FUN_10022ad0(param_4 & 0xffffffff), uVar9 < 9)) {
      auVar18 = FUN_10022ad0(param_3);
      uVar12 = (uint)param_6;
      iVar15 = (int)uVar16;
      uVar14 = auVar18._0_8_ & 0xffffffff;
      uVar13 = auVar18._0_4_;
      if (((uVar13 < 9 && uVar12 < 0x10) && param_5 < 7) &&
         ((param_7 == 3 || ((uVar13 & 1) == (uint)(param_7 != 1))))) {
        uVar17 = auVar18._8_4_ & 0xfffffff8;
        iVar10 = extraout_w10;
        if ((int)uVar13 < (int)uVar9) {
          do {
            param_6 = param_6 & 0xffffffff;
            iVar10 = FUN_10022af8(param_7,(&DAT_1009f7a8)[uVar9],(&DAT_1009f7a8)[uVar9],param_5);
            uVar12 = (uint)param_6;
            iVar15 = (int)uVar16;
            uVar9 = uVar9 - 1;
            uVar17 = iVar10 + uVar17;
            iVar10 = param_11;
          } while ((int)uVar14 < (int)uVar9);
        }
        iVar4 = *(int *)(iVar8 + 0xc) + param_1 * 0x4e8;
        uVar9 = *(uint *)(iVar4 + 0x2a4);
        if (uVar17 < uVar9) {
          uVar3 = *(uint *)(&DAT_100a0998 + param_3 * 4);
          uVar13 = uVar3 >> (ulonglong)(*(byte *)(param_5 + 0x100a098c) & 0x1f);
          if (uVar13 == 0) {
            uVar13 = 1;
          }
          uVar2 = uVar3;
          if (param_5 - 4 < 3) {
            uVar2 = uVar13;
            uVar13 = uVar3;
          }
          iVar5 = ((uVar13 | uVar2 << 0x10) >> 0x10) * (uint)*(byte *)(uVar12 + 0x100a0940);
          iVar10 = iVar5 + (iVar10 - iVar15) * iVar5;
          if (uVar9 < iVar10 + uVar17) {
            iVar10 = uVar9 - uVar17;
          }
          iVar15 = *(int *)(iVar4 + 0x2a0) + uVar17 + iVar5 * iVar15;
          iVar8 = *(int *)(*(int *)(iVar8 + 0xc) + 0x29c) + iVar15;
          FUN_100846c0(iVar8,param_8,iVar10);
          uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar11,iVar8,iVar15,iVar10);
        }
      }
    }
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

