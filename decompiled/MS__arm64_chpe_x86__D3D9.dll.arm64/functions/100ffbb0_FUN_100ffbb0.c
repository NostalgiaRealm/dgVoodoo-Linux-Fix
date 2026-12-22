/*
 * FUN_100ffbb0 at 100ffbb0
 * undefined FUN_100ffbb0(void)
 * Address ranges: 100ffbb0-100ffd2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ffbb0(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  code *extraout_w11;
  
  piVar1 = param_1 + 0x15;
  do {
    iVar7 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar5) {
      *piVar1 = iVar7 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (param_1[0x14] + iVar7 + -1 == 0) {
    iVar7 = param_1[0xb];
    puVar2 = (uint *)&DAT_00000dd0;
    if (iVar7 != 0) {
      puVar2 = (uint *)(iVar7 + -0x58e4);
    }
    if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar7 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar7 == 0) {
        FUN_10007af0(0);
      }
    }
    iVar3 = param_1[0xb];
    iVar7 = 0;
    if (iVar3 != 0) {
      iVar7 = iVar3 + -0x66b4;
    }
    FUN_1000dcc0(iVar7,param_1);
    if (param_1[0x10] != 0) {
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar6,1);
    }
    param_1[0x10] = 0;
    iVar7 = param_1[1];
    if (iVar7 != 0) {
      FUN_101563e0(*(undefined4 *)(iVar7 + -4));
    }
    param_1[1] = 0;
    *param_1 = &PTR_thunk_FUN_10157460_10183878;
    FUN_1001f000(param_1 + 8);
    FUN_10156200(param_1,0x4c);
    if (bVar5) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return;
}

