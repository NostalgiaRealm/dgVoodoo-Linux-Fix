/*
 * FUN_10055440 at 10055440
 * undefined FUN_10055440(void)
 * Address ranges: 10055440-1005559f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10055440(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  undefined4 uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar8;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar8 = 1;
  piVar3 = *(int **)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xa4);
  if (*piVar3 == 0) {
    if (*(int *)(param_1 + 0x160) == *(int *)(param_1 + 0x164)) {
      uVar8 = 0;
    }
    else {
      (*(code *)PTR_FUN_1009d0c4)(*(undefined4 *)(param_1 + (*(int *)(param_1 + 0x160) + 9) * 0x14))
      ;
      *(uint *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1U & 7;
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xa4) =
           *(undefined4 *)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xac);
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(piVar3 + 2);
    (*extraout_w11)();
    piVar1 = (int *)(param_1 + 0x40);
    *(int *)(param_1 + *(int *)(param_1 + 0x160) * 0x14 + 0xa4) = (int)piVar3 + piVar3[1] + 8;
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      uVar7 = (*pcVar6)();
      (*extraout_w11_00)(uVar7);
    }
  }
  return uVar8;
}

