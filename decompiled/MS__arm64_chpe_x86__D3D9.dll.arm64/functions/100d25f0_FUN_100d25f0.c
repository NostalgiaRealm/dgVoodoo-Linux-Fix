/*
 * FUN_100d25f0 at 100d25f0
 * undefined FUN_100d25f0(void)
 * Address ranges: 100d25f0-100d265f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d25f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  
  piVar1 = (int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + -100);
  do {
    iVar2 = *piVar1 + -1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar6) {
      *piVar1 = iVar2;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    FUN_100d2388(param_1 + -0x78);
  }
  if (iVar2 == 0) {
    iVar3 = 0x66b4;
    if (iVar4 != 0) {
      iVar3 = iVar4;
    }
    FUN_100d37d0(iVar3);
  }
  return iVar2;
}

