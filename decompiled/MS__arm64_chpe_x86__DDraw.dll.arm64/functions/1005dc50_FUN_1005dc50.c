/*
 * FUN_1005dc50 at 1005dc50
 * undefined FUN_1005dc50(void)
 * Address ranges: 1005dc50-1005dc77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005dc50(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x1dc);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  return 0;
}

