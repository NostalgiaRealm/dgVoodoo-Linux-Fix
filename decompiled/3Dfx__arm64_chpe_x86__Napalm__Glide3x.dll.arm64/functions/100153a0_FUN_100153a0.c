/*
 * FUN_100153a0 at 100153a0
 * undefined FUN_100153a0(void)
 * Address ranges: 100153a0-1001545f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100153a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  code *extraout_w11;
  
  iVar3 = *(int *)(param_1 + 0x3680);
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 8);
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
      if (*(short *)(iVar3 + 0xc) != 0) {
        uVar6 = (*(code *)PTR_FUN_100b206c)(0);
        (*(code *)PTR_FUN_100b2210)(*(short *)(iVar3 + 0xc),uVar6);
        iVar2 = *(int *)(iVar3 + 0x10);
        if (iVar2 != 0) {
          (*(code *)PTR_FUN_100b2044)(iVar2);
          *(int *)(iVar3 + 0x10) = 0;
        }
      }
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(iVar3);
    }
  }
  return;
}

