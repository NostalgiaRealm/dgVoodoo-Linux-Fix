/*
 * FUN_100c4a90 at 100c4a90
 * undefined FUN_100c4a90(void)
 * Address ranges: 100c4a90-100c4b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c4a90(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  piVar1 = (int *)(param_1 + 4);
  do {
    iVar2 = *piVar1 + -1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar4) {
      *piVar1 = iVar2;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    FUN_100c4530(param_1 + -0x58e0);
    FUN_100c40b0(param_1 + -0x58e0);
    FUN_1011e2d0(*(undefined4 *)(param_1 + -0x58e4));
  }
  return iVar2;
}

