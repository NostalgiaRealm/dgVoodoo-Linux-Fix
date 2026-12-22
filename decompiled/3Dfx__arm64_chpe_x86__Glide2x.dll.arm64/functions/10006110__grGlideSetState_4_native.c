/*
 * _grGlideSetState@4_native at 10006110
 * undefined _grGlideSetState@4_native(void)
 * Address ranges: 10006110-10006253
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grGlideSetState_4_native(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar7;
  
  iVar5 = FUN_1001e900();
  if (*(char *)(iVar5 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar5 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
      pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (param_1 != 0) {
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar6,param_1);
      FUN_10083580(*(int *)(iVar5 + 0xc) + 0xe0,param_1,0x135);
      iVar7 = 0;
      if (0 < *(int *)(*(int *)(iVar5 + 0x1c) + 0x797)) {
        do {
          FUN_10021a90(iVar5,iVar7,1);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(*(int *)(iVar5 + 0x1c) + 0x797));
      }
      FUN_1001fd08(iVar5);
      uVar6 = (*pcVar4)(*(int *)(iVar5 + 0xc),param_1 + 0x135);
      (*extraout_w11_00)(uVar6);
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

