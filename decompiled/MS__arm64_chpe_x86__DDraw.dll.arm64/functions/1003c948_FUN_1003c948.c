/*
 * FUN_1003c948 at 1003c948
 * undefined FUN_1003c948(void)
 * Address ranges: 1003c948-1003c9bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003c948(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(DAT_100d1a74 + 0x18);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  iVar4 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar4 == 0) {
    FUN_10001be0(1);
  }
  DAT_100d1a88 = DAT_100d1a88 + 1;
  return param_1;
}

