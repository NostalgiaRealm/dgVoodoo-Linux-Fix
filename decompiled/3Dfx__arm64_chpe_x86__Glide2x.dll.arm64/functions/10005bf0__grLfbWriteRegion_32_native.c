/*
 * _grLfbWriteRegion@32_native at 10005bf0
 * undefined _grLfbWriteRegion@32_native(void)
 * Address ranges: 10005bf0-10005d77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grLfbWriteRegion_32_native
               (uint param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,int param_5,
               int param_6,int param_7)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint extraout_w1;
  uint uVar5;
  char cVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar7 [16];
  
  iVar4 = FUN_1001e900();
  cVar3 = '\0';
  cVar6 = '\0';
  if (*(char *)(iVar4 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar4 + 0x38);
    do {
      cVar6 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if ((((param_1 < 3) && (extraout_w1 < *(uint *)(*(int *)(iVar4 + 0xc) + 0x98))) &&
        (uVar5 = (uint)param_3, uVar5 < *(uint *)(*(int *)(iVar4 + 0xc) + 0x9c))) &&
       (extraout_w1 < extraout_w1 + param_5)) {
      if (param_7 < 0) {
        auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        cVar3 = (*extraout_w11_00)(auVar7._0_8_ & 0xffffffff,param_1,auVar7._8_8_ & 0xffffffff,
                                   param_3 & 0xffffffff,param_4 & 0xffffffff);
      }
      else if (uVar5 < uVar5 + param_6) {
        auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        cVar3 = (*extraout_w11)(auVar7._0_8_ & 0xffffffff,param_1,auVar7._8_8_ & 0xffffffff,
                                param_3 & 0xffffffff,param_4 & 0xffffffff);
      }
    }
    do {
      cVar6 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    cVar6 = cVar3;
  }
  return cVar6 != '\0';
}

