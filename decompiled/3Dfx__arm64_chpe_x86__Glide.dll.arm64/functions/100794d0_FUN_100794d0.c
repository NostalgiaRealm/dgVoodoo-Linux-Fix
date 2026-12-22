/*
 * FUN_100794d0 at 100794d0
 * undefined FUN_100794d0(void)
 * Address ranges: 100794d0-1007976b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100794d0(int param_1)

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
  
  FUN_10079bb8(param_1,0xffffffff,0,0);
  iVar1 = param_1 + 0xc;
  (*(code *)PTR_FUN_100a703c)(iVar1);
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
        FUN_10079808(param_1,*(int *)(puVar10 + 3),*puVar10,puVar10[1]);
        piVar3 = (int *)(*piVar8 + iVar4 * 0x20 + 0x1c);
      }
      FUN_10083f80(*piVar8);
      FUN_10083f10(piVar8,0x14);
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
      puVar14 = (undefined4 *)0x18;
      puVar13 = (undefined4 *)0x1c;
      goto LAB_100796a4;
    }
    do {
      iVar4 = *(int *)(param_1 + 0x40) + uVar9 * 0x38;
      puVar10 = (undefined8 *)(iVar4 + 0x18);
      puVar11 = (undefined4 *)(iVar4 + 0x10);
      puVar14 = (undefined4 *)(iVar4 + 0x20);
      puVar13 = (undefined4 *)(iVar4 + 0x24);
LAB_100796a4:
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - (int)*puVar10;
      FUN_10060228(*(undefined4 *)(param_1 + 0x24),*puVar11,1);
      uVar7 = (*pcVar6)();
      (*extraout_w11)(uVar7);
      FUN_10083f80(*puVar14);
      FUN_10083f80(*puVar13);
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar2);
  }
  FUN_10083f80(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *puVar2 = 0;
  (*(code *)PTR_FUN_100a7090)(iVar1);
  (*(code *)PTR_FUN_100a7034)(iVar1);
  return;
}

