/*
 * FUN_100d7778 at 100d7778
 * undefined FUN_100d7778(void)
 * Address ranges: 100d7778-100d793b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d7778(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  piVar1 = (int *)(param_1 + 0x70);
  do {
    iVar8 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar5) {
      *piVar1 = iVar8 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 + *(int *)(param_1 + 0x6c) == 0) {
    iVar8 = *(int *)(param_1 + 0x2c);
    puVar2 = (uint *)&DAT_00000b0c;
    if (iVar8 != 0) {
      puVar2 = (uint *)(iVar8 + -0x4dd4);
    }
    if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar8 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar8 == 0) {
        FUN_10006d80(0);
      }
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    iVar8 = 0;
    if (iVar3 != 0) {
      iVar8 = iVar3 + -0x58e0;
    }
    FUN_1000cef0(iVar8,param_1);
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar7,1);
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      uVar7 = (*pcVar6)();
      (*extraout_w11_00)(uVar7,1);
    }
    *(int *)(param_1 + 0x48) = 0;
    iVar8 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x44) = 0;
    if (iVar8 != 0) {
      FUN_1011e2d0(*(undefined4 *)(iVar8 + -4));
    }
    *(int *)(param_1 + 4) = 0;
    (*pcVar6)();
    (*extraout_w11_01)(param_1,1);
    if (bVar5) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return;
}

