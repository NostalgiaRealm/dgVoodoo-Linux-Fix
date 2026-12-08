/*
 * FUN_10022b78 at 10022b78
 * undefined FUN_10022b78(void)
 * Address ranges: 10022b78-10022c9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10022b78(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar2 = *param_1;
  iVar3 = param_1[3];
  if (iVar2 < iVar3) {
    iVar4 = param_1[4];
    iVar5 = param_1[1];
    if (iVar5 < iVar4) {
      iVar6 = param_1[5];
      iVar7 = param_1[2];
      if (iVar7 < iVar6) {
        iVar1 = param_3[5];
        if (param_3[5] <= iVar6) {
          iVar1 = iVar6;
        }
        iVar6 = param_3[4];
        if (param_3[4] <= iVar4) {
          iVar6 = iVar4;
        }
        iVar4 = param_3[3];
        if (param_3[3] <= iVar3) {
          iVar4 = iVar3;
        }
        iVar3 = param_3[2];
        if (iVar7 <= param_3[2]) {
          iVar3 = iVar7;
        }
        iVar7 = param_3[1];
        if (iVar5 <= param_3[1]) {
          iVar7 = iVar5;
        }
        iVar5 = *param_3;
        if (iVar2 <= *param_3) {
          iVar5 = iVar2;
        }
        bVar8 = iVar4 <= iVar5;
        bVar9 = iVar6 <= iVar7;
        bVar10 = iVar1 <= iVar3;
        if ((bVar8 || bVar9) || bVar10) {
          iVar5 = 0;
        }
        *param_2 = iVar5;
        if ((bVar8 || bVar9) || bVar10) {
          iVar7 = 0;
          iVar1 = 0;
        }
        param_2[1] = iVar7;
        if ((bVar8 || bVar9) || bVar10) {
          iVar3 = 0;
        }
        param_2[2] = iVar3;
        if ((bVar8 || bVar9) || bVar10) {
          iVar4 = 0;
        }
        param_2[3] = iVar4;
        if ((bVar8 || bVar9) || bVar10) {
          iVar6 = 0;
        }
        param_2[4] = iVar6;
        param_2[5] = iVar1;
        return param_2;
      }
    }
  }
  uVar12 = *(undefined8 *)param_3;
  uVar11 = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)param_2 = uVar12;
  *(undefined8 *)(param_2 + 4) = uVar11;
  return param_2;
}

