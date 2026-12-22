/*
 * _grLfbWriteRegion@36_native at 10007560
 * undefined _grLfbWriteRegion@36_native(void)
 * Address ranges: 10007560-10007723
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grLfbWriteRegion_36_native
               (uint param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,int param_5,
               int param_6,undefined8 param_7,int param_8)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint extraout_w1;
  uint uVar5;
  char cVar6;
  uint *puVar7;
  uint uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar9 [16];
  
  iVar4 = FUN_1000d7b8();
  cVar3 = '\0';
  cVar6 = '\0';
  if (*(char *)(iVar4 + 0x3c) == '\0') goto LAB_10007708;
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
  iVar4 = *(int *)(iVar4 + 0xc);
  if (param_1 < 3) {
    uVar8 = *(uint *)(iVar4 + 0x98);
    puVar7 = (uint *)(iVar4 + 0x9c);
LAB_100075fc:
    uVar5 = (uint)param_3;
    if ((extraout_w1 < uVar8 && uVar5 < *puVar7) && (extraout_w1 < extraout_w1 + param_5)) {
      if (param_8 < 0) {
        auVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        cVar3 = (*extraout_w11_00)(auVar9._0_8_ & 0xffffffff,param_1,auVar9._8_8_ & 0xffffffff,
                                   param_3 & 0xffffffff,param_4 & 0xffffffff);
      }
      else if (uVar5 < uVar5 + param_6) {
        auVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        cVar3 = (*extraout_w11)(auVar9._0_8_ & 0xffffffff,param_1,auVar9._8_8_ & 0xffffffff,
                                param_3 & 0xffffffff,param_4 & 0xffffffff);
      }
    }
  }
  else {
    if (param_1 == 6) {
      uVar8 = *(uint *)(iVar4 + 0x1b9);
      puVar7 = (uint *)(iVar4 + 0x1bd);
      goto LAB_100075fc;
    }
    if (param_1 == 7) {
      uVar8 = *(uint *)(iVar4 + 0x1cd);
      puVar7 = (uint *)(iVar4 + 0x1d1);
      goto LAB_100075fc;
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
LAB_10007708:
  return cVar6 != '\0';
}

