/*
 * FUN_1006bf00 at 1006bf00
 * undefined FUN_1006bf00(void)
 * Address ranges: 1006bf00-1006bf3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1006bf00(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = (int *)(iVar2 + 0xc);
  if (*piVar1 != 0) {
    *piVar1 = 0;
    piVar1 = (int *)(iVar2 + 0x1c);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return 0;
}

