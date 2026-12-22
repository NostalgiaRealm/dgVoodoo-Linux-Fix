/*
 * _grLfbUnlock@8_native at 100071d0
 * undefined _grLfbUnlock@8_native(void)
 * Address ranges: 100071d0-100072f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grLfbUnlock_8_native(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint extraout_w1;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  code *extraout_w11;
  undefined1 auVar9 [16];
  
  iVar5 = FUN_1000d7b8();
  if (*(char *)(iVar5 + 0x3c) == '\0') {
    return false;
  }
  piVar1 = (int *)(iVar5 + 0x38);
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  iVar5 = *(int *)(iVar5 + 0xc);
  if (extraout_w1 < 3) {
    uVar6 = (ulonglong)*(uint *)(iVar5 + 0x98);
    puVar8 = (uint *)(iVar5 + 0x9c);
  }
  else if (extraout_w1 == 6) {
    uVar6 = (ulonglong)*(uint *)(iVar5 + 0x1b9);
    puVar8 = (uint *)(iVar5 + 0x1bd);
  }
  else {
    if (extraout_w1 != 7) {
      uVar6 = 0;
      uVar7 = 0;
      goto LAB_10007274;
    }
    uVar6 = (ulonglong)*(uint *)(iVar5 + 0x1cd);
    puVar8 = (uint *)(iVar5 + 0x1d1);
  }
  uVar7 = (ulonglong)*puVar8;
LAB_10007274:
  auVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar4 = (*extraout_w11)(auVar9._0_8_ & 0xffffffff,param_1,auVar9._8_8_ & 0xffffffff,1,0,0,
                          uVar6 & 0xffffffff,uVar7 & 0xffffffff,0);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  return cVar4 != '\0';
}

