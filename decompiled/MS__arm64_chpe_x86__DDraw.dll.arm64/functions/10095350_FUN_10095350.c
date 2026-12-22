/*
 * FUN_10095350 at 10095350
 * undefined FUN_10095350(void)
 * Address ranges: 10095350-100955eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10095350(int param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  undefined8 *puVar10;
  code *extraout_w11;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  FUN_10095a38(param_1,0xffffffff,0,0);
  iVar1 = param_1 + 0xc;
  (*(code *)PTR_FUN_100c90b0)(iVar1);
  puVar2 = (uint *)(param_1 + 0x54);
  uVar9 = *puVar2;
  if (uVar9 != 0) {
    uVar12 = uVar9;
    do {
      uVar5 = uVar12 - 1;
      if (uVar5 < uVar9) {
        piVar8 = (int *)(*(int *)(param_1 + 0x50) + uVar5 * 0x10 + 0xc);
      }
      else {
        piVar8 = (int *)&DAT_00000004;
      }
      piVar8 = (int *)*piVar8;
      piVar3 = piVar8 + 3;
      while (iVar4 = *piVar3, iVar4 != -1) {
        puVar10 = (undefined8 *)(*piVar8 + iVar4 * 0x20);
        if (*(int *)(puVar10 + 3) == 0) break;
        FUN_10095688(param_1,*(int *)(puVar10 + 3),*puVar10,puVar10[1]);
        piVar3 = (int *)(*piVar8 + iVar4 * 0x20 + 0x1c);
      }
      FUN_1009ed30(*piVar8);
      FUN_1009ecc0(piVar8,0x14);
      uVar9 = *puVar2;
      uVar12 = uVar12 + 1;
      if (uVar12 < uVar9) {
        do {
          puVar10 = (undefined8 *)(*(int *)(param_1 + 0x50) + uVar12 * 0x10);
          uVar12 = uVar12 + 1;
          puVar10[-1] = puVar10[1];
          puVar10[-2] = *puVar10;
          uVar9 = *puVar2;
        } while (uVar12 < uVar9);
      }
      uVar9 = uVar9 - 1;
      *puVar2 = uVar9;
      uVar12 = uVar5;
    } while (uVar5 != 0);
  }
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar2 = (uint *)(param_1 + 0x44);
  if (*puVar2 != 0) {
    uVar9 = 0;
    if (*puVar2 == 0) {
      puVar10 = (undefined8 *)&DAT_00000010;
      puVar11 = (undefined4 *)&DAT_00000008;
      puVar14 = (undefined4 *)&DAT_00000018;
      puVar13 = (undefined4 *)&DAT_0000001c;
      goto LAB_10095524;
    }
    do {
      iVar4 = *(int *)(param_1 + 0x40) + uVar9 * 0x38;
      puVar10 = (undefined8 *)(iVar4 + 0x18);
      puVar11 = (undefined4 *)(iVar4 + 0x10);
      puVar14 = (undefined4 *)(iVar4 + 0x20);
      puVar13 = (undefined4 *)(iVar4 + 0x24);
LAB_10095524:
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - (int)*puVar10;
      FUN_10083478(*(undefined4 *)(param_1 + 0x24),*puVar11,1);
      uVar7 = (*pcVar6)();
      (*extraout_w11)(uVar7);
      FUN_1009ed30(*puVar14);
      FUN_1009ed30(*puVar13);
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar2);
  }
  FUN_1009ed30(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *puVar2 = 0;
  (*(code *)PTR_FUN_100c9100)(iVar1);
  (*(code *)PTR_FUN_100c90a4)(iVar1);
  return;
}

