/*
 * FUN_100ffe60 at 100ffe60
 * undefined FUN_100ffe60(void)
 * Address ranges: 100ffe60-1010000f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ffe60(int param_1)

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
      iVar10 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar10 == 0) {
        FUN_10007af0(0);
      }
    }
    iVar10 = 0;
    if (*piVar7 != 0) {
      iVar10 = *piVar7 + -0x66b4;
    }
    FUN_1000dcc0(iVar10,puVar8);
    if (*(int *)(param_1 + -0xc) != 0) {
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar9,1);
    }
    *(int *)(param_1 + -0xc) = 0;
    iVar10 = *(int *)(param_1 + -0x48);
    if (iVar10 != 0) {
      FUN_101563e0(*(undefined4 *)(iVar10 + -4));
    }
    *(int *)(param_1 + -0x48) = 0;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = &PTR_thunk_FUN_10157460_10183878;
      FUN_1001f000(param_1 + -0x2c);
      FUN_10156200(puVar8,0x4c);
    }
    if (bVar6) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  if (iVar2 == 0) {
    iVar10 = 0x66b4;
    if (iVar4 != 0) {
      iVar10 = iVar4;
    }
    FUN_100e8ba0(iVar10);
  }
  return iVar2;
}

