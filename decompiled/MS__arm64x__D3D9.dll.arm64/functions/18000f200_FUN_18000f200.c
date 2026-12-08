/*
 * FUN_18000f200 at 18000f200
 * undefined FUN_18000f200(void)
 * Address ranges: 18000f200-18000f2ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_18000f200(int *param_1,int *param_2,int *param_3)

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
  
  iVar9 = *param_1;
  iVar6 = param_1[3];
  if (iVar6 <= iVar9) {
LAB_18000f2e0:
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    return param_2;
  }
  if (param_1[4] <= param_1[1]) goto LAB_18000f2e0;
  if (param_1[5] <= param_1[2]) goto LAB_18000f2e0;
  iVar5 = *param_3;
  iVar8 = param_3[3];
  if (iVar8 <= iVar5) goto LAB_18000f2e0;
  if (param_3[4] <= param_3[1]) goto LAB_18000f2e0;
  if (param_3[5] <= param_3[2]) goto LAB_18000f2e0;
  piVar1 = param_3;
  if (param_1[5] <= param_3[5]) {
    piVar1 = param_1;
  }
  piVar2 = param_3;
  if (param_1[4] <= param_3[4]) {
    piVar2 = param_1;
  }
  if (iVar6 <= iVar8) {
    iVar8 = iVar6;
  }
  piVar3 = param_3;
  if (param_3[2] <= param_1[2]) {
    piVar3 = param_1;
  }
  if (param_3[1] <= param_1[1]) {
    param_3 = param_1;
  }
  if (iVar5 <= iVar9) {
    iVar5 = iVar9;
  }
  if (iVar5 < iVar8) {
    iVar9 = piVar2[4];
    iVar6 = param_3[1];
    if (iVar6 < iVar9) {
      iVar4 = piVar1[5];
      iVar7 = piVar3[2];
      if (iVar7 < iVar4) goto LAB_18000f2d0;
    }
  }
  iVar4 = 0;
  iVar9 = 0;
  iVar8 = 0;
  iVar7 = 0;
  iVar6 = 0;
  iVar5 = 0;
LAB_18000f2d0:
  *param_2 = iVar5;
  param_2[1] = iVar6;
  param_2[2] = iVar7;
  param_2[3] = iVar8;
  param_2[4] = iVar9;
  param_2[5] = iVar4;
  return param_2;
}

