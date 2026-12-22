/*
 * _grDepthMask@4_native at 10003f50
 * undefined _grDepthMask@4_native(void)
 * Address ranges: 10003f50-1000400f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDepthMask_4_native(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  code *extraout_w11;
  
  iVar5 = FUN_1000d7b8();
  if (*(char *)(iVar5 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar5 + 0x38);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    iVar2 = *(int *)(iVar5 + 0xc);
    if (param_1 != *(int *)(iVar2 + 0x14c)) {
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(iVar2,param_1 != 0);
      (*extraout_w11)(uVar6);
      *(int *)(*(int *)(iVar5 + 0xc) + 0x14c) = param_1;
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

