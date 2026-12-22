/*
 * FUN_10141d70 at 10141d70
 * undefined FUN_10141d70(void)
 * Address ranges: 10141d70-10141f9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10141d70(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(param_1 + 0x35) == '\0') {
    puVar1 = (uint *)(param_1 + 8);
    iVar2 = param_1 + 0x14;
    do {
      (*(code *)PTR_FUN_1019113c)(*(undefined4 *)(param_1 + 0x10),0xffffffff);
      (*(code *)PTR_FUN_10191078)(iVar2);
      uVar9 = *puVar1;
      while (uVar9 != 0) {
        if (*(char *)(param_1 + 0x34) == '\0') {
          uVar9 = *puVar1;
          iVar5 = **(int **)(param_1 + 4);
          if (uVar9 != 0) {
            uVar8 = 1;
            if (1 < uVar9) {
              do {
                puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + uVar8 * 4);
                uVar8 = uVar8 + 1;
                puVar4[-1] = *puVar4;
                uVar9 = *puVar1;
              } while (uVar8 < uVar9);
            }
            *puVar1 = uVar9 - 1;
          }
          if (*(char *)(param_1 + 0x35) == '\0') {
            piVar3 = (int *)(param_1 + 0x2c);
            *piVar3 = iVar5;
            (*pcVar6)();
            uVar7 = (*extraout_w11)(iVar5);
            *(undefined4 *)(param_1 + 0x30) = uVar7;
            (*(code *)PTR_FUN_101910c4)(iVar2);
            (*pcVar6)();
            (*extraout_w11_00)(iVar5);
            (*pcVar6)();
            (*extraout_w11_01)(iVar5,1);
            piVar3[0] = 0;
            piVar3[1] = 0;
            goto LAB_10141f48;
          }
          if (iVar5 != 0) {
            (*pcVar6)();
            (*extraout_w11_02)(iVar5,1);
          }
        }
        else {
          (*(code *)PTR_FUN_101910c4)(iVar2);
          (*(code *)PTR_FUN_10191118)(1);
LAB_10141f48:
          (*(code *)PTR_FUN_10191078)(iVar2);
        }
        uVar9 = *puVar1;
      }
      (*(code *)PTR_FUN_101910c4)(iVar2);
    } while (*(char *)(param_1 + 0x35) == '\0');
  }
  return 0;
}

