/*
 * FUN_10012c20 at 10012c20
 * undefined FUN_10012c20(void)
 * Address ranges: 10012c20-10012c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10012c20(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  piVar1 = (int *)(param_1 + 0x1c);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  return;
}

