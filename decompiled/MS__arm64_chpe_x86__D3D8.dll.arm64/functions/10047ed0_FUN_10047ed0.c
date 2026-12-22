/*
 * FUN_10047ed0 at 10047ed0
 * undefined FUN_10047ed0(void)
 * Address ranges: 10047ed0-10048093
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10047ed0(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar9;
  int *piVar10;
  
  *param_1 = &PTR_FUN_10148730;
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar4 = param_1[3];
  puVar1 = (uint *)(iVar4 + 8);
  uVar5 = *puVar1;
  if (uVar5 != 0) {
    uVar9 = 0;
    iVar2 = param_1[1] + 0x4a0;
    iVar6 = param_1[1] + param_1[2] * 0x1510;
    if (uVar5 == 0) {
      piVar8 = (int *)&DAT_00000008;
      piVar10 = (int *)&DAT_0000000c;
      goto LAB_10047f70;
    }
    do {
      iVar3 = *(int *)(iVar4 + 4) + uVar9 * 0x18;
      piVar8 = (int *)(iVar3 + 0x10);
      piVar10 = (int *)(iVar3 + 0x14);
LAB_10047f70:
      iVar3 = *piVar8;
      if (iVar3 != 0) {
        (*(code *)PTR_FUN_10154074)(iVar2);
        piVar8 = (int *)(iVar6 + 0x7f0);
        if (iVar3 == *piVar8) {
          *piVar8 = 0;
        }
        (*pcVar7)();
        (*extraout_w11)(iVar3);
        (*(code *)PTR_FUN_101540c0)(iVar2);
      }
      iVar3 = *piVar10;
      if (iVar3 != 0) {
        (*(code *)PTR_FUN_10154074)(iVar2);
        piVar8 = (int *)(iVar6 + 0x7f8);
        if (iVar3 == *piVar8) {
          *piVar8 = 0;
        }
        (*pcVar7)();
        (*extraout_w11_00)(iVar3);
        (*(code *)PTR_FUN_101540c0)(iVar2);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar1);
  }
  FUN_1011e2b0(param_1[0x18]);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *param_1 = &PTR_FUN_10148728;
  param_1[4] = &PTR_FUN_1014896c;
  return;
}

