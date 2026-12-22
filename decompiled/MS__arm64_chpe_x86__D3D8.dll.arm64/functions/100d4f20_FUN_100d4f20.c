/*
 * FUN_100d4f20 at 100d4f20
 * undefined FUN_100d4f20(void)
 * Address ranges: 100d4f20-100d4fbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d4f20(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  code *extraout_w11;
  
  piVar1 = (int *)(param_1 + 4);
  do {
    iVar5 = *piVar1 + 1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = iVar5;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 0x14) == 0) {
    if (iVar5 == 1) {
      piVar1 = (int *)(&DAT_000058e4 + *(int *)(param_1 + 0x10));
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
    }
  }
  else {
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar5 = (*extraout_w11)(uVar4);
  }
  return iVar5;
}

