/*
 * _grTexDownloadMipMapLevel@32_native at 10004e60
 * undefined _grTexDownloadMipMapLevel@32_native(void)
 * Address ranges: 10004e60-100050d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevel_32_native
               (int param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,uint param_5,
               ulonglong param_6,ulonglong param_7,ulonglong param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  int extraout_w10;
  code *extraout_w11;
  undefined1 auVar16 [12];
  
  param_6 = param_6 & 0xffffffff;
  param_7 = param_7 & 0xffffffff;
  param_8 = param_8 & 0xffffffff;
  iVar8 = FUN_1001fb40();
  iVar12 = (int)param_3;
  uVar9 = *(uint *)(&DAT_100a0998 + iVar12 * 4);
  uVar5 = uVar9 >> (ulonglong)(*(byte *)(param_5 + 0x100a098c) & 0x1f);
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (param_5 - 4 < 3) {
    uVar5 = uVar9;
  }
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
    if (((param_1 < *(int *)(*(int *)(iVar8 + 0x1c) + 0x797)) && (-1 < (int)((uVar5 & 0xffff) - 1)))
       && (uVar9 = FUN_10022ad0(param_4 & 0xffffffff), uVar9 < 9)) {
      auVar16 = FUN_10022ad0(param_3 & 0xffffffff);
      uVar13 = (uint)param_6;
      uVar15 = auVar16._0_8_ & 0xffffffff;
      uVar14 = auVar16._0_4_;
      if (((uVar14 < 9 && uVar13 < 0x10) && param_5 < 7) &&
         (((int)param_7 == 3 || ((uVar14 & 1) == (uint)((int)param_7 != 1))))) {
        uVar10 = auVar16._8_4_ & 0xfffffff8;
        if ((int)uVar14 < (int)uVar9) {
          do {
            param_6 = param_6 & 0xffffffff;
            iVar8 = FUN_10022af8(param_7 & 0xffffffff,(&DAT_1009f7a8)[uVar9],(&DAT_1009f7a8)[uVar9],
                                 param_5);
            uVar13 = (uint)param_6;
            uVar9 = uVar9 - 1;
            uVar10 = iVar8 + uVar10;
          } while ((int)uVar15 < (int)uVar9);
          param_8 = param_8 & 0xffffffff;
        }
        iVar8 = *(int *)(extraout_w10 + 0xc) + param_1 * 0x4e8;
        uVar9 = *(uint *)(iVar8 + 0x2a4);
        if (uVar10 < uVar9) {
          uVar4 = *(uint *)(&DAT_100a0998 + iVar12 * 4);
          uVar14 = uVar4 >> (ulonglong)(*(byte *)(param_5 + 0x100a098c) & 0x1f);
          if (uVar14 == 0) {
            uVar14 = 1;
          }
          uVar3 = uVar4;
          if (param_5 - 4 < 3) {
            uVar3 = uVar14;
            uVar14 = uVar4;
          }
          iVar12 = ((uVar14 | uVar3 << 0x10) >> 0x10) * (uVar5 & 0xffff) *
                   (uint)*(byte *)(uVar13 + 0x100a0940);
          if (uVar9 < iVar12 + uVar10) {
            iVar12 = uVar9 - uVar10;
          }
          iVar8 = *(int *)(iVar8 + 0x2a0) + uVar10;
          iVar2 = *(int *)(*(int *)(extraout_w10 + 0xc) + 0x29c) + iVar8;
          FUN_100846c0(iVar2,param_8 & 0xffffffff,iVar12);
          uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar11,iVar2,iVar8,iVar12);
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

