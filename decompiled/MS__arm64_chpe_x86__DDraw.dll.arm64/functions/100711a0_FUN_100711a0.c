/*
 * FUN_100711a0 at 100711a0
 * undefined FUN_100711a0(void)
 * Address ranges: 100711a0-1007130b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100711a0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  code *extraout_w11;
  undefined1 auStack_60 [8];
  int local_58;
  
  puVar4 = PTR_s_DGD3D11ROOT_100ca160;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar6 = (*(code *)PTR_FUN_100c90dc)(0);
  iVar7 = (*(code *)PTR_FUN_100c91f4)(uVar6,puVar4,auStack_60);
  if ((iVar7 == 0) || (local_58 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_58 = (*extraout_w11)(uVar2,0);
    if (local_58 == 0) goto LAB_10071250;
  }
  piVar1 = (int *)(local_58 + 8);
  do {
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
LAB_10071250:
  *(int *)(param_1 + 0x3a8) = local_58;
  if (local_58 == 0) {
    bVar5 = false;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x8e);
    if (*(char *)(param_2 + 0x22) == '\0') {
      uVar6 = 1;
      uVar8 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 0x96);
      uVar8 = *(undefined4 *)(param_2 + 0x92);
    }
    *(undefined4 *)(local_58 + 0x4d0) = *(undefined4 *)(param_2 + 0x8a);
    *(undefined4 *)(local_58 + 0x4d4) = uVar2;
    *(undefined4 *)(local_58 + 0x4d8) = uVar8;
    *(undefined4 *)(local_58 + 0x4dc) = uVar6;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
    iVar7 = *(int *)(param_1 + 0x3a8);
    *(int *)(param_1 + 8) = iVar7;
    *(undefined4 *)(iVar7 + 0x4e0) = *(undefined4 *)(param_1 + 0x3a0);
    bVar5 = *(int *)(param_1 + 8) != 0;
  }
  return bVar5;
}

