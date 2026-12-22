/*
 * FUN_1003d620 at 1003d620
 * undefined FUN_1003d620(void)
 * Address ranges: 1003d620-1003d683
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d620(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  do {
    iVar1 = DAT_10195ad4 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x10195ad4,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      DAT_10195ad4 = iVar1;
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if ((iVar1 == 0) && (DAT_10195adc != 0)) {
    (*(code *)PTR_FUN_101910f8)(DAT_10195adc);
    (*(code *)PTR_FUN_101910f4)(DAT_10195ae0);
  }
  return;
}

