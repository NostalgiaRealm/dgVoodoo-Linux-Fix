/*
 * FUN_10103700 at 10103700
 * undefined FUN_10103700(void)
 * Address ranges: 10103700-1010371b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10103700(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  piVar1 = (int *)(param_1 + 0x78);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  return;
}

