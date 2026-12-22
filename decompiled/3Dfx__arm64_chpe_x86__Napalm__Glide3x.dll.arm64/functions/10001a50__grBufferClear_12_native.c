/*
 * _grBufferClear@12_native at 10001a50
 * undefined _grBufferClear@12_native(void)
 * Address ranges: 10001a50-10001b03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grBufferClear_12_native(undefined8 param_1,ulonglong param_2,ulonglong param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 extraout_x1;
  ulonglong uVar6;
  code *extraout_w11;
  ulonglong extraout_x11;
  
  param_2 = param_2 & 0xff;
  iVar4 = FUN_1000d7b8();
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
    uVar6 = (ulonglong)*(uint *)(iVar4 + 0xc);
    uVar5 = FUN_10013628(uVar6,extraout_x11 & 0xffffffff);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(uVar5,uVar5 & 0xffffffff);
    (*extraout_w11)(uVar6 & 0xffffffff,extraout_x1,param_2 & 0xffffffff,param_3 & 0xffffffff,0);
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

