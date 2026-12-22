/*
 * FUN_1007e380 at 1007e380
 * undefined FUN_1007e380(void)
 * Address ranges: 1007e380-1007e5ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1007e380(int param_1)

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
      (*(code *)PTR_FUN_100a907c)(*(undefined4 *)(param_1 + 0x10),0xffffffff);
      (*(code *)PTR_FUN_100a9014)(iVar2);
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
            (*(code *)PTR_FUN_100a9044)(iVar2);
            (*pcVar6)();
            (*extraout_w11_00)(iVar5);
            (*pcVar6)();
            (*extraout_w11_01)(iVar5,1);
            piVar3[0] = 0;
            piVar3[1] = 0;
            goto LAB_1007e558;
          }
          if (iVar5 != 0) {
            (*pcVar6)();
            (*extraout_w11_02)(iVar5,1);
          }
        }
        else {
          (*(code *)PTR_FUN_100a9044)(iVar2);
          (*(code *)PTR_FUN_100a9074)(1);
LAB_1007e558:
          (*(code *)PTR_FUN_100a9014)(iVar2);
        }
        uVar9 = *puVar1;
      }
      (*(code *)PTR_FUN_100a9044)(iVar2);
    } while (*(char *)(param_1 + 0x35) == '\0');
  }
  return 0;
}

