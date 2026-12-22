/*
 * _grTexDownloadTable@12_native at 10005340
 * undefined _grTexDownloadTable@12_native(void)
 * Address ranges: 10005340-100053bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadTable_12_native(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulonglong extraout_x1;
  ulonglong extraout_x11;
  
  iVar4 = FUN_1001fb40();
  if (*(char *)(iVar4 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar4 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    FUN_100225d8(iVar4,extraout_x11 & 0xffffffff,extraout_x1 & 0xffffffff,param_3 & 0xffffffff,0,
                 0xff);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

