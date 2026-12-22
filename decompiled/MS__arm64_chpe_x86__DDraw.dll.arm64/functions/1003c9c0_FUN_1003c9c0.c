/*
 * FUN_1003c9c0 at 1003c9c0
 * undefined FUN_1003c9c0(void)
 * Address ranges: 1003c9c0-1003ca17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c9c0(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_100d1a88 != 0) {
    DAT_100d1a88 = DAT_100d1a88 + -1;
  }
  piVar1 = (int *)(DAT_100d1a74 + 0x18);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
                    /* WARNING: Could not recover jumptable at 0x1003ca14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return;
}

