/*
 * FUN_10046f80 at 10046f80
 * undefined FUN_10046f80(void)
 * Address ranges: 10046f80-1004725b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10046f80(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  code *pcVar9;
  int *piVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar11;
  int *piVar12;
  
  *param_1 = &PTR_FUN_1014871c;
  param_1[6] = &PTR_FUN_10148718;
  piVar10 = param_1 + 1;
  piVar12 = param_1 + 2;
  iVar4 = param_1[0xb];
  iVar5 = *piVar10;
  iVar6 = *piVar12;
  iVar1 = iVar5 + 0x4a0;
  (*(code *)PTR_FUN_10154074)(iVar1);
  piVar2 = (int *)(iVar5 + iVar6 * 0x1510 + 0x7ec);
  if (iVar4 == *piVar2) {
    *piVar2 = 0;
  }
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar4);
  (*(code *)PTR_FUN_101540c0)(iVar1);
  iVar4 = *piVar10;
  iVar5 = param_1[0xc];
  iVar6 = *piVar12;
  iVar1 = iVar4 + 0x4a0;
  (*(code *)PTR_FUN_10154074)(iVar1);
  piVar2 = (int *)(iVar4 + iVar6 * 0x1510 + 0x7ec);
  if (iVar5 == *piVar2) {
    *piVar2 = 0;
  }
  (*pcVar9)();
  (*extraout_w11_00)(iVar5);
  (*(code *)PTR_FUN_101540c0)(iVar1);
  iVar1 = param_1[3];
  puVar3 = (uint *)(iVar1 + 8);
  uVar7 = *puVar3;
  if (uVar7 != 0) {
    uVar11 = 0;
    iVar4 = *piVar10 + 0x4a0;
    iVar5 = *piVar10 + *piVar12 * 0x1510;
    if (uVar7 == 0) {
      piVar10 = (int *)&DAT_00000008;
      piVar12 = (int *)&DAT_0000000c;
      goto LAB_10047118;
    }
    do {
      iVar6 = *(int *)(iVar1 + 4) + uVar11 * 0x18;
      piVar10 = (int *)(iVar6 + 0x10);
      piVar12 = (int *)(iVar6 + 0x14);
LAB_10047118:
      iVar6 = *piVar10;
      if (iVar6 != 0) {
        (*(code *)PTR_FUN_10154074)(iVar4);
        piVar10 = (int *)(iVar5 + 0x7f0);
        if (iVar6 == *piVar10) {
          *piVar10 = 0;
        }
        (*pcVar9)();
        (*extraout_w11_01)(iVar6);
        (*(code *)PTR_FUN_101540c0)(iVar4);
      }
      iVar6 = *piVar12;
      if (iVar6 != 0) {
        (*(code *)PTR_FUN_10154074)(iVar4);
        piVar10 = (int *)(iVar5 + 0x7f8);
        if (iVar6 == *piVar10) {
          *piVar10 = 0;
        }
        (*pcVar9)();
        (*extraout_w11_02)(iVar6);
        (*(code *)PTR_FUN_101540c0)(iVar4);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *puVar3);
  }
  puVar8 = (undefined8 *)param_1[3];
  if (puVar8 != (undefined8 *)0x0) {
    FUN_1011e2b0(*(undefined4 *)puVar8);
    *puVar8 = 0;
    puVar8[1] = 0;
    FUN_1011e240(puVar8,0xc0);
  }
  param_1[6] = &PTR_FUN_10148724;
  *param_1 = &PTR_FUN_10148728;
  param_1[4] = &PTR_FUN_1014896c;
  return;
}

