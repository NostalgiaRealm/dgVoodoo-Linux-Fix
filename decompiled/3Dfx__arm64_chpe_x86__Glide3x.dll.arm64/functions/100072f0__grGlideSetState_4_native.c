/*
 * _grGlideSetState@4_native at 100072f0
 * undefined _grGlideSetState@4_native(void)
 * Address ranges: 100072f0-1000745f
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
  
  iVar5 = FUN_1000b660();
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
      FUN_10088200(*(int *)(iVar5 + 0xc) + 0xe0,param_1,0x1af);
      iVar7 = 0;
      if (0 < *(int *)(*(int *)(iVar5 + 0x1c) + 0x797)) {
        do {
          FUN_1000b3f8(iVar5,iVar7,1);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(*(int *)(iVar5 + 0x1c) + 0x797));
      }
      FUN_1000d4b8(iVar5);
      uRam100ac8b8 = *(undefined8 *)(param_1 + 0x1b7);
      _DAT_100ac8b0 = *(undefined8 *)(param_1 + 0x1af);
      uRam100ac8c8 = *(undefined8 *)(param_1 + 0x1c7);
      _DAT_100ac8c0 = *(undefined8 *)(param_1 + 0x1bf);
      uRam100ac8d8 = *(undefined8 *)(param_1 + 0x1d7);
      _DAT_100ac8d0 = *(undefined8 *)(param_1 + 0x1cf);
      uRam100ac8e8 = *(undefined8 *)(param_1 + 0x1e7);
      _DAT_100ac8e0 = *(undefined8 *)(param_1 + 0x1df);
      uRam100ac8f8 = *(undefined8 *)(param_1 + 0x1f7);
      _DAT_100ac8f0 = *(undefined8 *)(param_1 + 0x1ef);
      uRam100ac908 = *(undefined8 *)(param_1 + 0x207);
      _DAT_100ac900 = *(undefined8 *)(param_1 + 0x1ff);
      uRam100ac918 = *(undefined8 *)(param_1 + 0x217);
      _DAT_100ac910 = *(undefined8 *)(param_1 + 0x20f);
      uVar6 = (*pcVar4)(*(int *)(iVar5 + 0xc),param_1 + 0x21f);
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

