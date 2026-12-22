/*
 * FUN_10101880 at 10101880
 * undefined FUN_10101880(void)
 * Address ranges: 10101880-10101a9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10101880(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  bool bVar9;
  code *pcVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  
  piVar1 = param_1 + 4;
  iVar6 = *piVar1;
  piVar2 = param_1 + 1;
  do {
    iVar3 = *piVar2 + -1;
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
    if (bVar9) {
      *piVar2 = iVar3;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  if (param_1[2] + iVar3 == 0) {
    if (((*(uint *)(*piVar1 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar9 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar9 = true;
      iVar12 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar12 == 0) {
        FUN_10007af0(0);
        bVar9 = true;
      }
    }
    pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar12 = *piVar1;
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar11,param_1[7]);
    puVar4 = (uint *)(iVar12 + 0x67a0);
    uVar7 = *puVar4;
    if (uVar7 != 0) {
      uVar13 = 0;
      do {
        if (*(undefined4 **)(*(int *)(iVar12 + 0x679c) + uVar13 * 4) == param_1) {
          if (uVar13 != 0xffffffff) {
            uVar13 = uVar13 + 1;
            if (uVar13 < uVar7) {
              do {
                puVar5 = (undefined4 *)(*(int *)(iVar12 + 0x679c) + uVar13 * 4);
                uVar13 = uVar13 + 1;
                puVar5[-1] = *puVar5;
              } while (uVar13 < *(uint *)(iVar12 + 0x67a0));
            }
            *puVar4 = *puVar4 - 1;
          }
          break;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar7);
    }
    uVar11 = (*pcVar10)();
    (*extraout_w11_00)(uVar11);
    *param_1 = &PTR_FUN_10184bb0;
    param_1[7] = 0;
    FUN_10156200(param_1,0x2c);
    if (bVar9) {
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

