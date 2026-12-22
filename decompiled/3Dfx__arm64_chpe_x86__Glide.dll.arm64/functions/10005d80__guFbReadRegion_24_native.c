/*
 * _guFbReadRegion@24_native at 10005d80
 * undefined _guFbReadRegion@24_native(void)
 * Address ranges: 10005d80-10005e9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFbReadRegion_24_native(ulonglong param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint extraout_w1;
  code *extraout_w11;
  undefined1 auVar6 [16];
  
  uVar4 = (uint)param_1;
  iVar5 = FUN_1001fb40(param_1,DAT_100a97e4);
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
        (param_2 < *(uint *)(*(int *)(iVar5 + 0xc) + 0x9c))) &&
       ((uVar4 < uVar4 + param_3 && (param_2 < param_2 + param_4)))) {
      auVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(auVar6._0_8_ & 0xffffffff,auVar6._8_8_ & 0xffffffff,param_1 & 0xffffffff,
                      param_2);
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

