/*
 * _grTexDownloadMipMap@16_native at 10004b70
 * undefined _grTexDownloadMipMap@16_native(void)
 * Address ranges: 10004b70-10004e67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMap_16_native
               (int param_1,undefined8 param_2,ulonglong param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint extraout_w1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar19;
  
  param_3 = param_3 & 0xffffffff;
  iVar10 = FUN_1001e900();
  if (*(char *)(iVar10 + 0x3c) != '\0') {
    uVar14 = *param_4;
    iVar2 = param_4[4];
    uVar17 = param_4[3];
    uVar3 = param_4[2];
    piVar1 = (int *)(iVar10 + 0x38);
    uVar16 = (ulonglong)(uint)param_4[1];
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (((param_1 < *(int *)(*(int *)(iVar10 + 0x1c) + 0x797)) &&
        (uVar19 = extraout_w1 & 0xfffffff8, uVar19 < *(uint *)(*(int *)(iVar10 + 0x1c) + 0x793))) &&
       (uVar11 = FUN_10021998(uVar16), uVar11 < 9)) {
      uVar12 = FUN_10021998(uVar14);
      iVar18 = (int)param_3;
      if (((uVar12 < 9 && uVar17 < 0x10) && uVar3 < 7) &&
         (iVar13 = FUN_100219c0(param_3 & 0xffffffff,uVar14,uVar16 & 0xffffffff,uVar3),
         pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer, iVar13 != 0)) {
        if (iVar18 == 3) {
          iVar18 = *(int *)(iVar10 + 0xc);
          iVar4 = iVar18 + param_1 * 0x4e8;
          uVar17 = *(uint *)(iVar4 + 0x2a4);
          if (uVar17 < iVar13 + uVar19) {
            iVar13 = uVar17 - uVar19;
          }
          iVar18 = *(int *)(iVar4 + 0x2a0) + *(int *)(iVar18 + 0x29c) + uVar19;
          FUN_10083580(iVar18,iVar2,iVar13);
          iVar10 = *(int *)(iVar10 + 0xc);
          uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                             (iVar10,extraout_x1,*(int *)(iVar10 + param_1 * 0x4e8 + 0x2a0) + uVar19
                             );
          (*extraout_w11)(uVar14,iVar18);
        }
        else if ((int)uVar12 <= (int)uVar11) {
          do {
            iVar13 = FUN_100219c0(3,(&DAT_1009e778)[uVar11],(&DAT_1009e778)[uVar11],uVar3,uVar17);
            bVar9 = FUN_10021998(uVar11);
            if ((bool)(bVar9 & 1) == (iVar18 != 1)) {
              iVar4 = *(int *)(iVar10 + 0xc);
              iVar5 = iVar4 + param_1 * 0x4e8;
              uVar12 = *(uint *)(iVar5 + 0x2a4);
              if (uVar12 < iVar13 + uVar19) {
                iVar13 = uVar12 - uVar19;
              }
              iVar4 = *(int *)(iVar5 + 0x2a0) + *(int *)(iVar4 + 0x29c) + uVar19;
              FUN_10083580(iVar4,iVar2,iVar13);
              iVar5 = *(int *)(iVar10 + 0xc);
              uVar15 = (*pcVar8)(iVar5,extraout_x1_00,
                                 *(int *)(iVar5 + param_1 * 0x4e8 + 0x2a0) + uVar19);
              (*extraout_w11_00)(uVar15,iVar4);
              uVar19 = iVar13 + uVar19;
            }
            iVar2 = iVar2 + iVar13;
            uVar11 = uVar11 - 1;
            iVar13 = FUN_10021998(uVar14);
          } while (iVar13 <= (int)uVar11);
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

