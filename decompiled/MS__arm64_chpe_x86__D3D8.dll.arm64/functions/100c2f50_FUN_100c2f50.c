/*
 * FUN_100c2f50 at 100c2f50
 * undefined FUN_100c2f50(void)
 * Address ranges: 100c2f50-100c2f6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c2f50(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  piVar1 = (int *)(param_1 + 0x80);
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

