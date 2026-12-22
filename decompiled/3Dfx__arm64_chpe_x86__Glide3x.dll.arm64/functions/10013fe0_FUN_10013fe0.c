/*
 * FUN_10013fe0 at 10013fe0
 * undefined FUN_10013fe0(void)
 * Address ranges: 10013fe0-1001409f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013fe0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  code *extraout_w11;
  
  iVar3 = *(int *)(param_1 + 0x3300);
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
        uVar6 = (*(code *)PTR_FUN_100aa06c)(0);
        (*(code *)PTR_FUN_100aa210)(*(short *)(iVar3 + 0xc),uVar6);
        iVar2 = *(int *)(iVar3 + 0x10);
        if (iVar2 != 0) {
          (*(code *)PTR_FUN_100aa044)(iVar2);
          *(int *)(iVar3 + 0x10) = 0;
        }
      }
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(iVar3);
    }
  }
  return;
}

