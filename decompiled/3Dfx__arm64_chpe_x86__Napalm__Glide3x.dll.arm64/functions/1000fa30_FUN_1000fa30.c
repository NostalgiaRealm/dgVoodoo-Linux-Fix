/*
 * FUN_1000fa30 at 1000fa30
 * undefined FUN_1000fa30(void)
 * Address ranges: 1000fa30-1000fbab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000fa30(int param_1,int param_2,ulonglong param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar6;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    piVar1 = (int *)(param_1 + 0x38);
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
    if (param_2 != 0) {
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar5,param_2);
      FUN_1008d9a0(*(int *)(param_1 + 0xc) + 0xe4,param_2,0x2e6);
      iVar6 = 0;
      if (0 < *(int *)(*(int *)(param_1 + 0x1c) + 0x797)) {
        do {
          FUN_1000d500(param_1,iVar6,1);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(*(int *)(param_1 + 0x1c) + 0x797));
      }
      FUN_1000f610(param_1);
      if ((param_3 & 1) == 0) {
        uRam100b4a88 = *(undefined8 *)(param_2 + 0x2ee);
        _DAT_100b4a80 = *(undefined8 *)(param_2 + 0x2e6);
        uRam100b4a98 = *(undefined8 *)(param_2 + 0x2fe);
        _DAT_100b4a90 = *(undefined8 *)(param_2 + 0x2f6);
        uRam100b4aa8 = *(undefined8 *)(param_2 + 0x30e);
        _DAT_100b4aa0 = *(undefined8 *)(param_2 + 0x306);
        uRam100b4ab8 = *(undefined8 *)(param_2 + 0x31e);
        _DAT_100b4ab0 = *(undefined8 *)(param_2 + 0x316);
        uRam100b4ac8 = *(undefined8 *)(param_2 + 0x32e);
        _DAT_100b4ac0 = *(undefined8 *)(param_2 + 0x326);
        uRam100b4ad8 = *(undefined8 *)(param_2 + 0x33e);
        _DAT_100b4ad0 = *(undefined8 *)(param_2 + 0x336);
        uRam100b4ae8 = *(undefined8 *)(param_2 + 0x34e);
        _DAT_100b4ae0 = *(undefined8 *)(param_2 + 0x346);
        uVar5 = (*pcVar4)(*(int *)(param_1 + 0xc),param_2 + 0x356);
        (*extraout_w11_00)(uVar5);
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

