/*
 * FUN_10096c60 at 10096c60
 * undefined FUN_10096c60(void)
 * Address ranges: 10096c60-10096ed3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10096c60(int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar11;
  uint uVar12;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = param_1 + 6;
  if ((*piVar1 != 0) && (uVar11 = 0, param_3 != 0)) {
    do {
      uVar12 = 0;
      if (param_2 != 0) {
        do {
          iVar7 = uVar12 + uVar11 * param_2;
          iVar4 = *(int *)(*piVar1 + iVar7 * 0x1c);
          if (iVar4 != 0) {
            iVar5 = *param_1;
            iVar6 = param_1[1];
            iVar2 = iVar5 + 0x4a0;
            (*(code *)PTR_FUN_10154074)(iVar2);
            uVar10 = 0;
            do {
              piVar3 = (int *)(iVar5 + iVar6 * 0x1510 + 0x7fc + uVar10 * 4);
              if (iVar4 == *piVar3) {
                *piVar3 = 0;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < 4);
            (*pcVar8)();
            (*extraout_w11)(iVar4);
            (*(code *)PTR_FUN_101540c0)(iVar2);
          }
          iVar4 = *(int *)(*piVar1 + iVar7 * 0x1c + 4);
          if (iVar4 != 0) {
            iVar2 = *param_1;
            iVar5 = param_1[1];
            iVar7 = iVar2 + 0x4a0;
            (*(code *)PTR_FUN_10154074)(iVar7);
            piVar3 = (int *)(iVar2 + iVar5 * 0x1510 + 0x80c);
            if (iVar4 == *piVar3) {
              *piVar3 = 0;
            }
            (*pcVar8)();
            (*extraout_w11_00)(iVar4);
            (*(code *)PTR_FUN_101540c0)(iVar7);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < param_2);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < param_3);
  }
  FUN_1011e2b0(*piVar1);
  *piVar1 = 0;
  iVar4 = param_1[5];
  if (iVar4 != 0) {
    FUN_100f1e20(*param_1,param_1[1],iVar4);
    param_1[5] = 0;
  }
  if (param_1[3] != 0) {
    uVar9 = (*pcVar8)();
    (*extraout_w11_01)(uVar9);
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    uVar9 = (*pcVar8)();
    (*extraout_w11_02)(uVar9);
    param_1[4] = 0;
  }
  return;
}

