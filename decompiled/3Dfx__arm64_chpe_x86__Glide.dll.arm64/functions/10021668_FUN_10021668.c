/*
 * FUN_10021668 at 10021668
 * undefined FUN_10021668(void)
 * Address ranges: 10021668-100217f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10021668(int param_1,uint param_2,ulonglong param_3,ulonglong param_4,ulonglong param_5,
                 int param_6,int param_7,int param_8)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar7 [16];
  
  cVar3 = '\0';
  cVar6 = '\0';
  if (*(char *)(param_1 + 0x3c) != '\0') {
    piVar1 = (int *)(param_1 + 0x38);
    do {
      cVar6 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (param_2 < 3) {
      uVar4 = (uint)param_3;
      if (((uVar4 < *(uint *)(*(int *)(param_1 + 0xc) + 0x98)) &&
          (uVar5 = (uint)param_4, uVar5 < *(uint *)(*(int *)(param_1 + 0xc) + 0x9c))) &&
         (uVar4 < uVar4 + param_6)) {
        if (param_8 < 0) {
          auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          cVar3 = (*extraout_w11_00)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff,
                                     param_3 & 0xffffffff,param_4 & 0xffffffff,param_5 & 0xffffffff)
          ;
        }
        else if (uVar5 < uVar5 + param_7) {
          auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          cVar3 = (*extraout_w11)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff,
                                  param_3 & 0xffffffff,param_4 & 0xffffffff,param_5 & 0xffffffff);
        }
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

