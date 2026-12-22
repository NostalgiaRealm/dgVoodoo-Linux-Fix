/*
 * FUN_1004e0a0 at 1004e0a0
 * undefined FUN_1004e0a0(void)
 * Address ranges: 1004e0a0-1004e2f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004e0a0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)param_1 + 0x42) == '\0') {
    piVar7 = (int *)0x0;
    do {
      iVar5 = param_1[0xc];
      iVar6 = 0;
      uVar1 = param_1[0xd];
      if (iVar5 == 0) {
        piVar4 = param_1 + 4;
        if (uVar1 == 0) goto LAB_1004e128;
      }
      else if (uVar1 < *(uint *)(iVar5 + 8)) {
        piVar4 = (int *)(iVar5 + (uVar1 + 2) * 0x10);
LAB_1004e128:
        piVar7 = piVar4;
        iVar6 = 1;
      }
      param_1[0xd] = uVar1 + 1;
      if (iVar6 == 0) {
        return 0;
      }
      iVar5 = (*(code *)PTR_FUN_100c9258)(param_2,piVar7,param_1 + 8);
      if (iVar5 != 0) {
        iVar5 = param_1[4];
        iVar2 = param_1[2];
        fVar10 = (float)*param_1;
        iVar3 = iVar2 - *param_1;
        fVar9 = (float)((*param_2 - iVar5) * iVar3) / (float)(param_1[6] - iVar5) + fVar10;
        fVar8 = (float)((param_2[2] - iVar5) * iVar3) / (float)(param_1[6] - iVar5) + fVar10;
        if ((char)param_1[0x10] == '\0') {
          param_2[4] = (int)fVar9;
        }
        else {
          param_2[4] = (int)(((float)iVar2 - fVar9) + fVar10);
          fVar8 = (float)(param_1[2] + *param_1) - fVar8;
        }
        param_2[6] = (int)fVar8;
        iVar5 = param_1[5];
        iVar2 = param_1[1];
        iVar3 = param_1[3];
        fVar10 = (float)iVar2;
        iVar2 = iVar3 - iVar2;
        fVar9 = (float)((param_2[1] - iVar5) * iVar2) / (float)(param_1[7] - iVar5) + fVar10;
        fVar8 = (float)((param_2[3] - iVar5) * iVar2) / (float)(param_1[7] - iVar5) + fVar10;
        if (*(char *)((int)param_1 + 0x41) == '\0') {
          param_2[5] = (int)fVar9;
        }
        else {
          param_2[5] = (int)(((float)iVar3 - fVar9) + fVar10);
          fVar8 = (float)(param_1[3] + param_1[1]) - fVar8;
        }
        param_2[7] = (int)fVar8;
        (*(code *)PTR_FUN_100c9280)(param_2,param_1[0xe],param_1[0xf]);
        return iVar6;
      }
    } while (*(char *)((int)param_1 + 0x42) == '\0');
  }
  return 0;
}

