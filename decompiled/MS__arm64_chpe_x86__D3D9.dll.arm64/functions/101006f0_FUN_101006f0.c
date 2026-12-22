/*
 * FUN_101006f0 at 101006f0
 * undefined FUN_101006f0(void)
 * Address ranges: 101006f0-101008c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_101006f0(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  undefined1 *puVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  code *extraout_w11;
  
  piVar6 = (int *)(param_1 + -0x20);
  puVar2 = (uint *)&DAT_00000dd0;
  if (*piVar6 != 0) {
    puVar2 = (uint *)(*piVar6 + -0x58e4);
  }
  if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar8 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar8 = true;
    iVar10 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar10 == 0) {
      FUN_10007af0(0);
      bVar8 = true;
    }
  }
  piVar7 = (int *)(param_1 + -0x40);
  if (*piVar7 != 0) {
    if ((*(int *)(param_1 + -0xc) != 0) &&
       (((*(uint *)(param_1 + -0x18) >> 9 & 1) != 0 || (*(char *)(param_1 + -1) != '\0')))) {
      pcVar1 = &DAT_00000010;
      if (*piVar6 != 0) {
        pcVar1 = (char *)(*piVar6 + -0x66a4);
      }
      if (*pcVar1 != '\0') {
        uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar9);
        *piVar7 = 0;
        if (*(char *)(param_1 + -4) != '\0') {
          puVar2 = (uint *)&DAT_0000666c;
          if (*piVar6 != 0) {
            puVar2 = (uint *)(*piVar6 + -0x48);
          }
          *puVar2 = *puVar2 & 0xfffffffe;
        }
        goto LAB_10100888;
      }
    }
    *piVar7 = 0;
    piVar7 = (int *)(param_1 + -0x30);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar7),0x10);
      if (bVar5) {
        *piVar7 = *piVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar10 = *piVar6;
    piVar6 = (int *)&DAT_0000658c;
    if (iVar10 != 0) {
      piVar6 = (int *)(iVar10 + -0x128);
    }
    if (*piVar6 == param_1 + -0x4c) {
      puVar3 = &DAT_0000669c;
      if (iVar10 != 0) {
        puVar3 = (undefined1 *)(iVar10 + -0x18);
      }
      *puVar3 = 1;
    }
  }
LAB_10100888:
  if (bVar8) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return 0;
}

