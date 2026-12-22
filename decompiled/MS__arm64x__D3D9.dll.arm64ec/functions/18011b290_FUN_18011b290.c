/*
 * FUN_18011b290 at 18011b290
 * undefined FUN_18011b290(void)
 * Address ranges: 18011b290-18011b363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_18011b290(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  
  iVar10 = *param_1;
  iVar5 = param_1[3];
  if (iVar5 <= iVar10) {
LAB_18011b34c:
    uVar12 = *(undefined8 *)param_3;
    uVar6 = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)param_2 = uVar12;
    *(undefined8 *)(param_2 + 4) = uVar6;
    return param_2;
  }
  if (param_1[4] <= param_1[1]) goto LAB_18011b34c;
  if (param_1[5] <= param_1[2]) goto LAB_18011b34c;
  piVar1 = param_3;
  if (param_3[5] <= param_1[5]) {
    piVar1 = param_1;
  }
  piVar2 = param_3;
  if (param_3[4] <= param_1[4]) {
    piVar2 = param_1;
  }
  iVar9 = param_3[3];
  if (param_3[3] <= iVar5) {
    iVar9 = iVar5;
  }
  piVar3 = param_3;
  if (param_1[2] <= param_3[2]) {
    piVar3 = param_1;
  }
  piVar4 = param_3;
  if (param_1[1] <= param_3[1]) {
    piVar4 = param_1;
  }
  iVar5 = *param_3;
  if (iVar10 <= *param_3) {
    iVar5 = iVar10;
  }
  if (iVar5 < iVar9) {
    iVar10 = piVar2[4];
    iVar7 = piVar4[1];
    if (iVar7 < iVar10) {
      iVar11 = piVar1[5];
      iVar8 = piVar3[2];
      if (iVar8 < iVar11) goto LAB_18011b33c;
    }
  }
  iVar10 = 0;
  iVar9 = 0;
  iVar8 = 0;
  iVar7 = 0;
  iVar5 = 0;
  iVar11 = 0;
LAB_18011b33c:
  *param_2 = iVar5;
  param_2[1] = iVar7;
  param_2[2] = iVar8;
  param_2[3] = iVar9;
  param_2[4] = iVar10;
  param_2[5] = iVar11;
  return param_2;
}

