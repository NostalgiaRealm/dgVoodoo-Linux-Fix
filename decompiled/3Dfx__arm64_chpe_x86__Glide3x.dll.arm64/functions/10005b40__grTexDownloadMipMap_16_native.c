/*
 * _grTexDownloadMipMap@16_native at 10005b40
 * undefined _grTexDownloadMipMap@16_native(void)
 * Address ranges: 10005b40-10005e0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMap_16_native(int param_1,undefined8 param_2,ulonglong param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int extraout_w1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int iVar15;
  uint extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar16;
  
  param_3 = param_3 & 0xffffffff;
  iVar12 = FUN_1000b660();
  iVar15 = (int)param_3;
  if (*(char *)(iVar12 + 0x3c) != '\0') {
    iVar13 = *param_4;
    iVar2 = param_4[4];
    uVar3 = param_4[3];
    iVar4 = param_4[2];
    piVar1 = (int *)(iVar12 + 0x38);
    uVar5 = param_4[1];
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar10) {
        *piVar1 = *piVar1 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if ((((param_1 < *(int *)(*(int *)(iVar12 + 0x1c) + 0x797)) &&
         (uVar16 = extraout_w11 & 0xfffffff8,
         uVar16 < *(uint *)(*(int *)(iVar12 + 0x1c) + 0x793) && (int)uVar5 < 9)) &&
        (iVar13 < 9 && uVar3 < 0x10)) &&
       ((iVar4 + 3U < 7 &&
        (iVar13 = FUN_1000a960(param_3 & 0xffffffff,iVar13,uVar5,iVar4,uVar3),
        pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer, iVar13 != 0)))) {
      if (iVar15 == 3) {
        iVar15 = *(int *)(iVar12 + 0xc);
        iVar4 = iVar15 + param_1 * 0x4e8;
        uVar3 = *(uint *)(iVar4 + 800);
        if (uVar3 < iVar13 + uVar16) {
          iVar13 = uVar3 - uVar16;
        }
        iVar15 = *(int *)(iVar4 + 0x31c) + *(int *)(iVar15 + 0x318) + uVar16;
        FUN_10088200(iVar15,iVar2,iVar13);
        iVar12 = *(int *)(iVar12 + 0xc);
        uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                           (iVar12,extraout_x1,*(int *)(iVar12 + param_1 * 0x4e8 + 0x31c) + uVar16);
        (*extraout_w11_00)(uVar14,iVar15);
      }
      else if (extraout_w1 <= (int)uVar5) {
        do {
          iVar13 = FUN_1000a960(3,uVar5,uVar5,iVar4,uVar3);
          if ((uVar5 & 1) == (uint)(iVar15 != 1)) {
            iVar6 = *(int *)(iVar12 + 0xc);
            iVar8 = iVar6 + param_1 * 0x4e8;
            uVar7 = *(uint *)(iVar8 + 800);
            if (uVar7 < iVar13 + uVar16) {
              iVar13 = uVar7 - uVar16;
            }
            iVar6 = *(int *)(iVar8 + 0x31c) + *(int *)(iVar6 + 0x318) + uVar16;
            FUN_10088200(iVar6,iVar2,iVar13);
            iVar8 = *(int *)(iVar12 + 0xc);
            uVar14 = (*pcVar11)(iVar8,extraout_x1_00,
                                *(int *)(iVar8 + param_1 * 0x4e8 + 0x31c) + uVar16);
            (*extraout_w11_01)(uVar14,iVar6);
            uVar16 = iVar13 + uVar16;
          }
          uVar5 = uVar5 - 1;
          iVar2 = iVar2 + iVar13;
        } while (extraout_w1 <= (int)uVar5);
      }
    }
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar10) {
        *piVar1 = *piVar1 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

