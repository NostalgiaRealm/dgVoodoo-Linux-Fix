/*
 * FUN_10106c10 at 10106c10
 * undefined FUN_10106c10(void)
 * Address ranges: 10106c10-10106e0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10106c10(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  piVar7 = (int *)(param_1 + -0x3c);
  iVar4 = *piVar7;
  piVar1 = (int *)(param_1 + 4);
  do {
    iVar2 = *piVar1 + -1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar6) {
      *piVar1 = iVar2;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    iVar8 = param_1 + -0x68;
    puVar3 = (uint *)&DAT_00000dd0;
    if (*piVar7 != 0) {
      puVar3 = (uint *)(*piVar7 + -0x58e4);
    }
    if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar6 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar6 = true;
      iVar11 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar11 == 0) {
        FUN_10007af0(0);
      }
    }
    iVar11 = 0;
    if (*piVar7 != 0) {
      iVar11 = *piVar7 + -0x66b4;
    }
    FUN_1000dbd0(iVar11,iVar8);
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(int *)(param_1 + -0x24) != 0) {
      uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar10,1);
    }
    if (*(int *)(param_1 + -0x20) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_00)(uVar10,1);
    }
    *(int *)(param_1 + -0x20) = 0;
    *(int *)(param_1 + -0x24) = 0;
    iVar11 = *(int *)(param_1 + -100);
    if (iVar11 != 0) {
      FUN_101563e0(*(undefined4 *)(iVar11 + -4));
    }
    *(int *)(param_1 + -100) = 0;
    if (iVar8 != 0) {
      (*pcVar9)();
      (*extraout_w11_01)(iVar8,1);
    }
    if (bVar6) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  if (iVar2 == 0) {
    iVar8 = 0x66b4;
    if (iVar4 != 0) {
      iVar8 = iVar4;
    }
    FUN_100e8ba0(iVar8);
  }
  return iVar2;
}

