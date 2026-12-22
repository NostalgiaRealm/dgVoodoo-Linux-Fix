/*
 * FUN_100d3fb0 at 100d3fb0
 * undefined FUN_100d3fb0(void)
 * Address ranges: 100d3fb0-100d4007
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d3fb0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  piVar1 = (int *)(param_1 + 4);
  do {
    iVar2 = *piVar1 + 1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar4) {
      *piVar1 = iVar2;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar2 == 1) {
    piVar1 = (int *)&DAT_000058e4;
    if (*(int *)(param_1 + -0x20) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + -0x20) + 4);
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return iVar2;
}

