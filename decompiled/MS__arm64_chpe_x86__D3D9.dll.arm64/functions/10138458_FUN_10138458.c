/*
 * FUN_10138458 at 10138458
 * undefined FUN_10138458(void)
 * Address ranges: 10138458-1013850f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10138458(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  code *extraout_w11;
  undefined1 auStack_50 [8];
  int local_48;
  
  puVar4 = PTR_s_DGD3D12ROOT_10192170;
  uVar5 = (*(code *)PTR_FUN_101910a0)(0);
  iVar6 = (*(code *)PTR_FUN_101911b0)(uVar5,puVar4,auStack_50);
  if ((iVar6 == 0) || (local_48 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_48 = (*extraout_w11)(param_1,param_2);
    if (local_48 == 0) {
      return 0;
    }
  }
  piVar1 = (int *)(local_48 + 8);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  return local_48;
}

