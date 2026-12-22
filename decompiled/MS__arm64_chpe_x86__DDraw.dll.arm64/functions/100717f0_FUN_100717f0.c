/*
 * FUN_100717f0 at 100717f0
 * undefined FUN_100717f0(void)
 * Address ranges: 100717f0-10071943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100717f0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  code *extraout_w11;
  undefined1 auStack_60 [8];
  int local_58;
  
  puVar5 = PTR_s_DGD3D12ROOT_100ca170;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar7 = (*(code *)PTR_FUN_100c90dc)(0);
  iVar8 = (*(code *)PTR_FUN_100c91f4)(uVar7,puVar5,auStack_60);
  if ((iVar8 == 0) || (local_58 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_58 = (*extraout_w11)(uVar2,param_3);
    if (local_58 == 0) goto LAB_100718a4;
  }
  piVar1 = (int *)(local_58 + 8);
  do {
    cVar4 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
LAB_100718a4:
  *(int *)(param_1 + 0x3a8) = local_58;
  if (local_58 == 0) {
    bVar6 = false;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x8e);
    uVar7 = *(undefined4 *)(param_2 + 0x92);
    uVar3 = *(undefined4 *)(param_2 + 0x96);
    *(undefined4 *)(local_58 + 0x4d0) = *(undefined4 *)(param_2 + 0x8a);
    *(undefined4 *)(local_58 + 0x4d4) = uVar2;
    *(undefined4 *)(local_58 + 0x4d8) = uVar7;
    *(undefined4 *)(local_58 + 0x4dc) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
    iVar8 = *(int *)(param_1 + 0x3a8);
    *(int *)(param_1 + 8) = iVar8;
    *(undefined4 *)(iVar8 + 0x4e0) = *(undefined4 *)(param_1 + 0x3a0);
    bVar6 = *(int *)(param_1 + 8) != 0;
  }
  return bVar6;
}

