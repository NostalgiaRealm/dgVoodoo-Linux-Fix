/*
 * FUN_18000f318 at 18000f318
 * undefined FUN_18000f318(void)
 * Address ranges: 18000f318-18000f3eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_18000f318(int *param_1,int *param_2,int *param_3)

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
  
  iVar11 = *param_1;
  iVar7 = param_1[3];
  if (iVar7 <= iVar11) {
LAB_18000f3d4:
    uVar12 = *(undefined8 *)param_3;
    uVar6 = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)param_2 = uVar12;
    *(undefined8 *)(param_2 + 4) = uVar6;
    return param_2;
  }
  if (param_1[4] <= param_1[1]) goto LAB_18000f3d4;
  if (param_1[5] <= param_1[2]) goto LAB_18000f3d4;
  piVar1 = param_3;
  if (param_3[5] <= param_1[5]) {
    piVar1 = param_1;
  }
  piVar2 = param_3;
  if (param_3[4] <= param_1[4]) {
    piVar2 = param_1;
  }
  iVar10 = param_3[3];
  if (param_3[3] <= iVar7) {
    iVar10 = iVar7;
  }
  piVar3 = param_3;
  if (param_1[2] <= param_3[2]) {
    piVar3 = param_1;
  }
  piVar4 = param_3;
  if (param_1[1] <= param_3[1]) {
    piVar4 = param_1;
  }
  iVar7 = *param_3;
  if (iVar11 <= *param_3) {
    iVar7 = iVar11;
  }
  if (iVar7 < iVar10) {
    iVar11 = piVar2[4];
    iVar8 = piVar4[1];
    if (iVar8 < iVar11) {
      iVar5 = piVar1[5];
      iVar9 = piVar3[2];
      if (iVar9 < iVar5) goto LAB_18000f3c4;
    }
  }
  iVar5 = 0;
  iVar11 = 0;
  iVar10 = 0;
  iVar9 = 0;
  iVar8 = 0;
  iVar7 = 0;
LAB_18000f3c4:
  *param_2 = iVar7;
  param_2[1] = iVar8;
  param_2[2] = iVar9;
  param_2[3] = iVar10;
  param_2[4] = iVar11;
  param_2[5] = iVar5;
  return param_2;
}

