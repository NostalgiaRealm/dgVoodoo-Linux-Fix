/*
 * FUN_1000de48 at 1000de48
 * undefined FUN_1000de48(void)
 * Address ranges: 1000de48-1000dfe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1000de48(int param_1,undefined4 param_2,uint param_3,uint param_4,ulonglong param_5,
                 int param_6,int param_7,int param_8)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint extraout_w9;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar5 [16];
  uint local_30;
  uint auStack_2c [3];
  
  uVar4 = 0;
  if (*(char *)(param_1 + 0x3c) == '\0') goto LAB_1000dfc8;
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
  local_30 = 0;
  auStack_2c[0] = 0;
  FUN_10011370(*(undefined4 *)(param_1 + 0xc),param_2,&local_30,auStack_2c);
  uVar4 = extraout_w9;
  if ((param_3 < local_30 && param_4 < auStack_2c[0]) && (param_3 < param_3 + param_6)) {
    if (param_8 < 0) {
      auVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar4 = (*extraout_w11_00)(auVar5._0_8_ & 0xffffffff,auVar5._8_8_ & 0xffffffff,param_3,param_4
                                 ,param_5 & 0xffffffff);
    }
    else {
      if (param_4 + param_7 <= param_4) goto LAB_1000dfb4;
      auVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar4 = (*extraout_w11)(auVar5._0_8_ & 0xffffffff,auVar5._8_8_ & 0xffffffff,param_3,param_4,
                              param_5 & 0xffffffff);
    }
    uVar4 = uVar4 & 0xff;
  }
LAB_1000dfb4:
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
LAB_1000dfc8:
  return uVar4 != 0;
}

