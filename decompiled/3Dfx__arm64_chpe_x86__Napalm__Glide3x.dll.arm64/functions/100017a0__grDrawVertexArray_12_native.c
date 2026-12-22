/*
 * _grDrawVertexArray@12_native at 100017a0
 * undefined _grDrawVertexArray@12_native(void)
 * Address ranges: 100017a0-10001867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDrawVertexArray_12_native(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *extraout_w11;
  
  iVar4 = FUN_1000d7b8();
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
    FUN_10011090(*(int *)(iVar4 + 0xc));
    puVar6 = (undefined4 *)(*(int *)(iVar4 + 0xc) + 0x3d0);
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5,*puVar6,param_1,param_2,param_3);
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

