/*
 * FUN_1000d268 at 1000d268
 * undefined FUN_1000d268(void)
 * Address ranges: 1000d268-1000d313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d268(int param_1,undefined4 param_2,byte param_3,ulonglong param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined8 extraout_x1;
  ulonglong uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  
  uVar5 = (ulonglong)param_3;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    piVar1 = (int *)(param_1 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = (ulonglong)*(uint *)(param_1 + 0xc);
    uVar4 = FUN_10010e48(uVar6,param_2,uVar5);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(uVar4,uVar4 & 0xffffffff);
    (*extraout_w11)(uVar6 & 0xffffffff,extraout_x1,uVar5 & 0xffffffff,param_4 & 0xffffffff,0);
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

