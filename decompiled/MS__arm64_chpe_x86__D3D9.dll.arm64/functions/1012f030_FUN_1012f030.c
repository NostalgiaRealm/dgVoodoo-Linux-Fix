/*
 * FUN_1012f030 at 1012f030
 * undefined FUN_1012f030(void)
 * Address ranges: 1012f030-1012f097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012f030(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x48);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_1012f1f0(param_1,0);
      FUN_1012e420(param_1);
      FUN_1012e5c0(param_1);
      FUN_101326d0(param_1,0x974);
    }
  }
  return;
}

