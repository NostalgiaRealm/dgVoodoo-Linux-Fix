/*
 * _guFbWriteRegion@24_native at 10005ea0
 * undefined _guFbWriteRegion@24_native(void)
 * Address ranges: 10005ea0-10006033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFbWriteRegion_24_native
               (ulonglong param_1,uint param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,int param_6)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint extraout_w1;
  ulonglong uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar7 [16];
  
  uVar6 = (ulonglong)DAT_100a97c4;
  uVar4 = (uint)param_1;
  iVar5 = FUN_1001fb40(param_1,DAT_100a97e8,param_3,param_4,uVar6);
  if (*(char *)(iVar5 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar5 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if ((((extraout_w1 < 3) && (uVar4 < *(uint *)(*(int *)(iVar5 + 0xc) + 0x98))) &&
        (param_2 < *(uint *)(*(int *)(iVar5 + 0xc) + 0x9c))) && (uVar4 < uVar4 + (int)param_3)) {
      if (param_6 < 0) {
        auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_00)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff,param_1 & 0xffffffff,
                           param_2,uVar6 & 0xffffffff);
      }
      else if (param_2 < param_2 + (int)param_4) {
        auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff,param_1 & 0xffffffff,
                        param_2,uVar6 & 0xffffffff);
      }
    }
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

