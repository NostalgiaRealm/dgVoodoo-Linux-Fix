/*
 * FUN_180018ad4 at 180018ad4
 * int * __fastcall FUN_180018ad4(int * param_1, int * param_2, int * param_3)
 * Address ranges: 180018ad4-180018b9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_180018ad4(int *param_1,int *param_2,int *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar9 = *param_1;
  iVar3 = param_1[3];
  if (iVar3 <= iVar9) {
LAB_180018b81:
    uVar2 = *(undefined8 *)(param_3 + 2);
    uVar1 = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)param_2 = *(undefined8 *)param_3;
    *(undefined8 *)(param_2 + 2) = uVar2;
    *(undefined8 *)(param_2 + 4) = uVar1;
    return param_2;
  }
  if (param_1[4] <= param_1[1]) goto LAB_180018b81;
  if (param_1[5] <= param_1[2]) goto LAB_180018b81;
  piVar7 = param_1;
  if (param_1[5] < param_3[5]) {
    piVar7 = param_3;
  }
  piVar5 = param_1;
  if (param_1[4] < param_3[4]) {
    piVar5 = param_3;
  }
  if (iVar3 < param_3[3]) {
    iVar3 = param_3[3];
  }
  piVar6 = param_1;
  if (param_3[2] < param_1[2]) {
    piVar6 = param_3;
  }
  if (param_3[1] < param_1[1]) {
    param_1 = param_3;
  }
  if (*param_3 < iVar9) {
    iVar9 = *param_3;
  }
  if (iVar9 < iVar3) {
    iVar10 = piVar5[4];
    iVar11 = param_1[1];
    if (iVar11 < iVar10) {
      iVar8 = piVar7[5];
      iVar4 = piVar6[2];
      if (iVar4 < iVar8) goto LAB_180018b6a;
    }
  }
  iVar8 = 0;
  iVar10 = 0;
  iVar3 = 0;
  iVar4 = 0;
  iVar11 = 0;
  iVar9 = 0;
LAB_180018b6a:
  *param_2 = iVar9;
  param_2[1] = iVar11;
  param_2[2] = iVar4;
  param_2[3] = iVar3;
  param_2[4] = iVar10;
  param_2[5] = iVar8;
  return param_2;
}

