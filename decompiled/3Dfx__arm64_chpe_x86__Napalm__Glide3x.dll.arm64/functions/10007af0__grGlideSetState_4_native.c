/*
 * _grGlideSetState@4_native at 10007af0
 * undefined _grGlideSetState@4_native(void)
 * Address ranges: 10007af0-10007c5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  
  iVar5 = FUN_1000d7b8();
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
      FUN_1008d9a0(*(int *)(iVar5 + 0xc) + 0xe4,param_1,0x2e6);
      iVar7 = 0;
      if (0 < *(int *)(*(int *)(iVar5 + 0x1c) + 0x797)) {
        do {
          FUN_1000d500(iVar5,iVar7,1);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(*(int *)(iVar5 + 0x1c) + 0x797));
      }
      FUN_1000f610(iVar5);
      uRam100b4a88 = *(undefined8 *)(param_1 + 0x2ee);
      _DAT_100b4a80 = *(undefined8 *)(param_1 + 0x2e6);
      uRam100b4a98 = *(undefined8 *)(param_1 + 0x2fe);
      _DAT_100b4a90 = *(undefined8 *)(param_1 + 0x2f6);
      uRam100b4aa8 = *(undefined8 *)(param_1 + 0x30e);
      _DAT_100b4aa0 = *(undefined8 *)(param_1 + 0x306);
      uRam100b4ab8 = *(undefined8 *)(param_1 + 0x31e);
      _DAT_100b4ab0 = *(undefined8 *)(param_1 + 0x316);
      uRam100b4ac8 = *(undefined8 *)(param_1 + 0x32e);
      _DAT_100b4ac0 = *(undefined8 *)(param_1 + 0x326);
      uRam100b4ad8 = *(undefined8 *)(param_1 + 0x33e);
      _DAT_100b4ad0 = *(undefined8 *)(param_1 + 0x336);
      uRam100b4ae8 = *(undefined8 *)(param_1 + 0x34e);
      _DAT_100b4ae0 = *(undefined8 *)(param_1 + 0x346);
      uVar6 = (*pcVar4)(*(int *)(iVar5 + 0xc),param_1 + 0x356);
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

