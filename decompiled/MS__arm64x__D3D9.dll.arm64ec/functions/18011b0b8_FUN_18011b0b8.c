/*
 * FUN_18011b0b8 at 18011b0b8
 * undefined FUN_18011b0b8(void)
 * Address ranges: 18011b0b8-18011b1b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011b0b8(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = *param_1;
  iVar5 = param_1[3];
  if (iVar5 <= iVar8) {
LAB_18011b1a4:
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    return;
  }
  if (param_1[4] <= param_1[1]) goto LAB_18011b1a4;
  if (param_1[5] <= param_1[2]) goto LAB_18011b1a4;
  iVar4 = *param_3;
  iVar7 = param_3[3];
  if (iVar7 <= iVar4) goto LAB_18011b1a4;
  if (param_3[4] <= param_3[1]) goto LAB_18011b1a4;
  if (param_3[5] <= param_3[2]) goto LAB_18011b1a4;
  piVar1 = param_3;
  if (param_1[5] <= param_3[5]) {
    piVar1 = param_1;
  }
  piVar2 = param_3;
  if (param_1[4] <= param_3[4]) {
    piVar2 = param_1;
  }
  if (iVar5 <= iVar7) {
    iVar7 = iVar5;
  }
  piVar3 = param_3;
  if (param_3[2] <= param_1[2]) {
    piVar3 = param_1;
  }
  if (param_3[1] <= param_1[1]) {
    param_3 = param_1;
  }
  if (iVar4 <= iVar8) {
    iVar4 = iVar8;
  }
  if (iVar4 < iVar7) {
    iVar8 = piVar2[4];
    iVar5 = param_3[1];
    if (iVar5 < iVar8) {
      iVar9 = piVar1[5];
      iVar6 = piVar3[2];
      if (iVar6 < iVar9) goto LAB_18011b194;
    }
  }
  iVar8 = 0;
  iVar7 = 0;
  iVar6 = 0;
  iVar5 = 0;
  iVar4 = 0;
  iVar9 = 0;
LAB_18011b194:
  *param_2 = iVar4;
  param_2[1] = iVar5;
  param_2[2] = iVar6;
  param_2[3] = iVar7;
  param_2[4] = iVar8;
  param_2[5] = iVar9;
  return;
}

