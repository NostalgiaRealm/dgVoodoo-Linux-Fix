/*
 * FUN_1003ffb8 at 1003ffb8
 * undefined FUN_1003ffb8(void)
 * Address ranges: 1003ffb8-10040017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ffb8(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  DAT_10195b00 = DAT_10195b00 + -1;
  (*(code *)PTR_FUN_101910c4)(DAT_10195b04);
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

