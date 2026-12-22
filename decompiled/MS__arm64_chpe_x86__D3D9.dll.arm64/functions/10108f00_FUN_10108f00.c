/*
 * FUN_10108f00 at 10108f00
 * undefined FUN_10108f00(void)
 * Address ranges: 10108f00-10108f1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10108f00(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  piVar1 = (int *)(param_1 + 0xd0);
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

