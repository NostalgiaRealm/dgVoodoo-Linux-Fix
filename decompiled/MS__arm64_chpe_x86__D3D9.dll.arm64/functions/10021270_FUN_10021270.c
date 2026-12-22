/*
 * FUN_10021270 at 10021270
 * undefined FUN_10021270(void)
 * Address ranges: 10021270-100212db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021270(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  piVar1 = (int *)(DAT_1019ac54 + 0x18);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  piVar1 = (int *)(DAT_1019ac54 + 0x20);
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

