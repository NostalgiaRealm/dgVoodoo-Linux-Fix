/*
 * FUN_10036948 at 10036948
 * undefined FUN_10036948(void)
 * Address ranges: 10036948-100369a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036948(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  DAT_1015d020 = DAT_1015d020 + -1;
  (*(code *)PTR_FUN_101540c0)(DAT_1015d024);
  piVar1 = (int *)(DAT_1015d114 + 0x20);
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

