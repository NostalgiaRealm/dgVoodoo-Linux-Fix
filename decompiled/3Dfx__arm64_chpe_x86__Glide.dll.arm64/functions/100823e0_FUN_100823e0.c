/*
 * FUN_100823e0 at 100823e0
 * undefined FUN_100823e0(void)
 * Address ranges: 100823e0-10082447
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100823e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  piVar1 = param_1 + 3;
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
  if ((iVar2 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_1009f510;
    FUN_10083f80(param_1[2]);
    FUN_10083f10(param_1,0x10);
  }
  return iVar2;
}

