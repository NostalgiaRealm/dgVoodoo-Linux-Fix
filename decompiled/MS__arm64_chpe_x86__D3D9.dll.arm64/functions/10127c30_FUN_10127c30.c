/*
 * FUN_10127c30 at 10127c30
 * undefined FUN_10127c30(void)
 * Address ranges: 10127c30-10127daf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10127c30(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar9;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_2 + 0x20);
  if (*puVar1 != 0) {
    uVar9 = 0;
    do {
      iVar2 = param_2 + uVar9 * 4;
      iVar4 = *(int *)(iVar2 + 0xd78);
      if (iVar4 != 0) {
        iVar5 = *(int *)(param_2 + 8);
        (*(code *)PTR_FUN_10191078)(param_1 + 0x4a0);
        uVar8 = 0;
        do {
          piVar3 = (int *)(param_1 + iVar5 * 0x1510 + 0x7fc + uVar8 * 4);
          if (iVar4 == *piVar3) {
            *piVar3 = 0;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < 4);
        (*pcVar6)();
        (*extraout_w11)(iVar4);
        (*(code *)PTR_FUN_101910c4)(param_1 + 0x4a0);
        *(int *)(iVar2 + 0xd78) = 0;
      }
      if (*(int *)(iVar2 + 0xd80) != 0) {
        uVar7 = (*pcVar6)();
        (*extraout_w11_00)(uVar7);
        *(int *)(iVar2 + 0xd80) = 0;
      }
      if (*(int *)(iVar2 + 0xd70) != 0) {
        uVar7 = (*pcVar6)();
        (*extraout_w11_01)(uVar7);
        *(int *)(iVar2 + 0xd70) = 0;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar1);
  }
  *puVar1 = 0;
  return;
}

