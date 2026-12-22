/*
 * FUN_100d40e0 at 100d40e0
 * undefined FUN_100d40e0(void)
 * Address ranges: 100d40e0-100d428f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d40e0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  code *extraout_w11;
  
  piVar7 = (int *)(param_1 + -0x20);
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
    puVar8 = (undefined4 *)(param_1 + -0x4c);
    puVar3 = (uint *)&DAT_00000b0c;
    if (*piVar7 != 0) {
      puVar3 = (uint *)(*piVar7 + -0x4dd4);
    }
    if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar6 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar6 = true;
      iVar10 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar10 == 0) {
        FUN_10006d80(0);
      }
    }
    iVar10 = 0;
    if (*piVar7 != 0) {
      iVar10 = *piVar7 + -0x58e0;
    }
    FUN_1000cfe0(iVar10,puVar8);
    if (*(int *)(param_1 + -0xc) != 0) {
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar9,1);
    }
    *(int *)(param_1 + -0xc) = 0;
    iVar10 = *(int *)(param_1 + -0x48);
    if (iVar10 != 0) {
      FUN_1011e2d0(*(undefined4 *)(iVar10 + -4));
    }
    *(int *)(param_1 + -0x48) = 0;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = &PTR_thunk_FUN_1011f540_10148488;
      FUN_100198e0(param_1 + -0x2c);
      FUN_1011e240(puVar8,0x4c);
    }
    if (bVar6) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  if (iVar2 == 0) {
    iVar10 = 0x58e0;
    if (iVar4 != 0) {
      iVar10 = iVar4;
    }
    FUN_100c4a90(iVar10);
  }
  return iVar2;
}

