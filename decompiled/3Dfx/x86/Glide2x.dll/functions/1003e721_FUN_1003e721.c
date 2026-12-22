/*
 * FUN_1003e721 at 1003e721
 * undefined __stdcall FUN_1003e721(uint param_1, uint param_2, int param_3)
 * Address ranges: 1003e721-1003e7cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e721(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  uVar1 = param_1;
  iVar4 = 0;
  param_1 = 0;
  if (param_2 != 0) {
    iVar2 = 0;
    do {
      piVar3 = (int *)(param_3 + iVar2);
      if ((((*(int *)(iVar2 + 0x4cc + uVar1) != *piVar3) ||
           (*(int *)(uVar1 + 0x4d0 + iVar2) != piVar3[1])) ||
          (*(int *)(uVar1 + 0x4d4 + iVar2) != piVar3[2])) ||
         (((*(int *)(uVar1 + 0x4d8 + iVar2) != piVar3[3] ||
           (*(int *)(uVar1 + 0x4dc + iVar2) != piVar3[4])) ||
          (*(int *)(uVar1 + 0x4e0 + iVar2) != piVar3[5])))) {
        piVar5 = (int *)(uVar1 + 0x4cc + iVar2);
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar5 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar5 = piVar5 + 1;
        }
        iVar4 = param_1 + 1;
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (param_1 < param_2);
    if (iVar4 != 0) {
      FUN_1003d3c2(uVar1);
      (**(code **)(**(int **)(uVar1 + 0x638) + 0x54))(*(int **)(uVar1 + 0x638),iVar4,param_3);
      *(undefined1 *)(uVar1 + 0x620) = 1;
    }
  }
  return;
}

