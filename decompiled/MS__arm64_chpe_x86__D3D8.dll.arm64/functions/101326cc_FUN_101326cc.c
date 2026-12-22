/*
 * FUN_101326cc at 101326cc
 * undefined FUN_101326cc(void)
 * Address ranges: 101326cc-10132713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101326cc(ulonglong param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int unaff_w28;
  
  piVar2 = *(int **)(unaff_w28 + 4);
  do {
    iVar1 = *(int *)param_1 + -1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1 & 0xffffffff,0x10);
    if (bVar4) {
      *(int *)param_1 = iVar1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x10132710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

