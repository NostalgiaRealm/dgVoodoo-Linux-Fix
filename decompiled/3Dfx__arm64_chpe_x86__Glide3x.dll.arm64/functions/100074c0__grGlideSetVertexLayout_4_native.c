/*
 * _grGlideSetVertexLayout@4_native at 100074c0
 * undefined _grGlideSetVertexLayout@4_native(void)
 * Address ranges: 100074c0-10007583
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _grGlideSetVertexLayout_4_native(undefined8 *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  code *extraout_w11;
  
  iVar4 = FUN_1000b660();
  if (*(char *)(iVar4 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar4 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5,param_1);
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
  uRam100ac8b8 = param_1[1];
  _DAT_100ac8b0 = *param_1;
  uRam100ac8c8 = param_1[3];
  _DAT_100ac8c0 = param_1[2];
  uRam100ac8d8 = param_1[5];
  _DAT_100ac8d0 = param_1[4];
  uRam100ac8e8 = param_1[7];
  _DAT_100ac8e0 = param_1[6];
  uRam100ac8f8 = param_1[9];
  _DAT_100ac8f0 = param_1[8];
  uRam100ac908 = param_1[0xb];
  _DAT_100ac900 = param_1[10];
  uRam100ac918 = param_1[0xd];
  _DAT_100ac910 = param_1[0xc];
  return;
}

