/*
 * FUN_1012bb18 at 1012bb18
 * undefined FUN_1012bb18(void)
 * Address ranges: 1012bb18-1012be0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012bb18(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar7;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(param_1 + 0x2d4) != '\0') {
    if (*(int *)(param_1 + 0x2c0) != 0) {
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar6);
      *(int *)(param_1 + 0x2c0) = 0;
    }
    uVar7 = 0;
    do {
      iVar4 = param_1 + uVar7 * 0x28;
      if (*(int *)(iVar4 + 0x18) != 0) {
        uVar6 = (*pcVar5)();
        (*extraout_w11_00)(uVar6);
        *(int *)(iVar4 + 0x18) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined8 *)(iVar4 + 0x1c) = 0;
        *(undefined1 *)(iVar4 + 0x28) = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x10);
    if (*(int *)(param_1 + 0x4ec) != 0) {
      uVar6 = (*pcVar5)();
      (*extraout_w11_01)(uVar6);
      *(int *)(param_1 + 0x4ec) = 0;
    }
    FUN_10156270(*(undefined4 *)(param_1 + 0x4f0));
    *(undefined8 *)(param_1 + 0x4f0) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    if (*(short *)(param_1 + 0xc) != 0) {
      uVar6 = (*(code *)PTR_FUN_101910a0)(0);
      (*(code *)PTR_FUN_101912a0)(*(short *)(param_1 + 0xc),uVar6);
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 != 0) {
        (*(code *)PTR_FUN_10191080)(iVar4);
        *(int *)(param_1 + 0x10) = 0;
      }
    }
    if (*(char *)(param_1 + 0x2d8) != '\0') {
      (*pcVar5)();
      (*extraout_w11_02)(1);
    }
    iVar4 = *(int *)(param_1 + 0x2c8);
    if (iVar4 != 0) {
      (*(code *)PTR_FUN_10191080)(iVar4);
      *(int *)(param_1 + 0x2c8) = 0;
    }
    piVar1 = (int *)(param_1 + 0x2a4);
    if (*piVar1 != 0) {
      uVar7 = 0;
      do {
        iVar4 = param_1 + uVar7 * 0x38;
        piVar2 = (int *)(iVar4 + 0x2dc);
        if (*piVar2 != 0) {
          (*(code *)PTR_FUN_1019110c)(*piVar2,1);
          *(undefined1 *)(iVar4 + 0x311) = 1;
          puVar3 = (undefined4 *)(iVar4 + 0x2ec);
          (*(code *)PTR_FUN_10191110)(*puVar3,*piVar2,0xffffffff,0);
          (*(code *)PTR_FUN_1019104c)(*puVar3);
          *puVar3 = 0;
          (*(code *)PTR_FUN_10191070)(iVar4 + 0x2f0);
          (*(code *)PTR_FUN_1019104c)(*piVar2);
          *piVar2 = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 8);
      (*(code *)PTR_FUN_10191080)(*piVar1);
      *piVar1 = 0;
    }
    iVar4 = *(int *)(param_1 + 0x2b8);
    if (iVar4 != 0) {
      (*(code *)PTR_FUN_10191080)(iVar4);
      *(int *)(param_1 + 0x2b8) = 0;
    }
    iVar4 = *(int *)(param_1 + 0x29c);
    if (iVar4 != 0) {
      (*(code *)PTR_FUN_10191080)(iVar4);
      *(int *)(param_1 + 0x29c) = 0;
    }
    (*(code *)PTR_FUN_10191070)(param_1 + 0x4a0);
    *(char *)(param_1 + 0x2d4) = '\0';
  }
  return;
}

