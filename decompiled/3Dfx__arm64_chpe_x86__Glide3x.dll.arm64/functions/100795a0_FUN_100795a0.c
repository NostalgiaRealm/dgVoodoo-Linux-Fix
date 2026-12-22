/*
 * FUN_100795a0 at 100795a0
 * undefined FUN_100795a0(void)
 * Address ranges: 100795a0-10079757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100795a0(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar9;
  uint uVar10;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar10 = 0;
  do {
    iVar3 = param_1 + uVar10 * 0x38;
    if (*(int *)(iVar3 + 0x2dc) != 0) {
      (*(code *)PTR_FUN_100aa03c)(iVar3 + 0x2f0);
      puVar1 = (uint *)(iVar3 + 0x2e4);
      uVar9 = *puVar1;
      if (uVar9 != 0) {
        do {
          uVar6 = (*pcVar5)();
          iVar7 = (*extraout_w11)(uVar6);
          if (iVar7 == param_2) {
            if (*(int *)(*(int *)(iVar3 + 0x2e0) + uVar9 * 4 + -4) != 0) {
              uVar6 = (*pcVar5)();
              (*extraout_w11_00)(uVar6,1);
            }
            uVar8 = *puVar1;
            if (uVar9 - 1 < uVar8) {
              uVar2 = uVar9;
              if (uVar9 < uVar8) {
                do {
                  puVar4 = (undefined4 *)(*(int *)(iVar3 + 0x2e0) + uVar2 * 4);
                  uVar2 = uVar2 + 1;
                  puVar4[-1] = *puVar4;
                  uVar8 = *puVar1;
                } while (uVar2 < uVar8);
              }
              *puVar1 = uVar8 - 1;
            }
          }
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      iVar7 = *(int *)(iVar3 + 0x30c);
      while (iVar7 == param_2) {
        (*(code *)PTR_FUN_100aa0dc)(0);
        iVar7 = *(int *)(iVar3 + 0x30c);
      }
      (*(code *)PTR_FUN_100aa090)(iVar3 + 0x2f0);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 8);
  return;
}

