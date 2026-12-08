/*
 * FUN_10054570 at 10054570
 * undefined FUN_10054570(void)
 * Address ranges: 10054570-10054597
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10054570(int param_1)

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

