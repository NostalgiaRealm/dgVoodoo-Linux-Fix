/*
 * FUN_1004e420 at 1004e420
 * undefined FUN_1004e420(void)
 * Address ranges: 1004e420-1004e67b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e420(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  FUN_1004e860(param_1);
  FUN_10075ba0(*(undefined4 *)(param_1 + 0x68),param_1 + 0x60);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x88);
  uVar10 = 0;
  if (*puVar1 != 0) {
    do {
      iVar9 = *(int *)(param_1 + 0x84);
      if (*(int *)(*(int *)(iVar9 + uVar10 * 4) + 4) != 0) {
        uVar11 = 0;
        do {
          if (*(int *)(**(int **)(iVar9 + uVar10 * 4) + uVar11 * 4) != 0) {
            uVar8 = (*pcVar7)();
            (*extraout_w11)(uVar8,1);
          }
          iVar9 = *(int *)(param_1 + 0x84);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(*(int *)(iVar9 + uVar10 * 4) + 4));
      }
      puVar3 = *(undefined4 **)(iVar9 + uVar10 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_10083f80(*puVar3);
        FUN_10083f10(puVar3,0xc);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  FUN_10083f80(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iVar9 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 0x58);
  iVar5 = *(int *)(iVar9 + 0x3184);
  iVar6 = *(int *)(iVar9 + 0x3180);
  iVar9 = iVar6 + 0x4a0;
  (*(code *)PTR_FUN_100a703c)(iVar9);
  piVar2 = (int *)(iVar6 + iVar5 * 0x1510 + 0x7c4);
  if (iVar4 == *piVar2) {
    *piVar2 = 0;
  }
  (*pcVar7)();
  (*extraout_w11_00)(iVar4);
  (*(code *)PTR_FUN_100a7090)(iVar9);
  iVar9 = *(int *)(param_1 + 0x3c);
  auVar12 = FUN_1006e130(*(undefined4 *)(iVar9 + 0x3180),*(undefined4 *)(iVar9 + 0x3184),
                         *(undefined4 *)(param_1 + 0x54));
  FUN_1006dc90(auVar12._0_8_,auVar12._8_8_,1,param_1 + 0x4c,param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(int *)(param_1 + 0x58) = 0;
  return;
}

