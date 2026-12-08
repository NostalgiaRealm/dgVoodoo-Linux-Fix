/*
 * FUN_100c1180 at 100c1180
 * undefined FUN_100c1180(void)
 * Address ranges: 100c1180-100c11b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c1180(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  piVar1 = (int *)(param_1 + 0xd0);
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
  if (iVar2 + -1 + *(int *)(param_1 + 0xcc) == 0) {
    FUN_100c14d0(param_1);
    return;
  }
  return;
}

