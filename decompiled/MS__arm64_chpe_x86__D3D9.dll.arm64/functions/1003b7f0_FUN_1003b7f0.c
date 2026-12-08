/*
 * FUN_1003b7f0 at 1003b7f0
 * undefined FUN_1003b7f0(void)
 * Address ranges: 1003b7f0-1003b853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003b7f0(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  do {
    iVar1 = DAT_10171ad4 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x10171ad4,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      DAT_10171ad4 = iVar1;
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if ((iVar1 == 0) && (DAT_10171adc != 0)) {
    (*(code *)PTR_FUN_1016d0f4)(DAT_10171adc);
    (*(code *)PTR_FUN_1016d0f0)(DAT_10171ae0);
  }
  return;
}

