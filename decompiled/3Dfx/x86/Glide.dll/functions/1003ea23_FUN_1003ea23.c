/*
 * FUN_1003ea23 at 1003ea23
 * undefined __stdcall FUN_1003ea23(int param_1, uint param_2, int param_3)
 * Address ranges: 1003ea23-1003eaad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ea23(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  uVar2 = 0;
  iVar3 = 0;
  if (param_2 != 0) {
    iVar1 = 0;
    do {
      piVar4 = (int *)(param_3 + iVar1);
      if ((((*(int *)(iVar1 + 0x58c + param_1) != *piVar4) ||
           (*(int *)(param_1 + 0x590 + iVar1) != piVar4[1])) ||
          (*(int *)(param_1 + 0x594 + iVar1) != piVar4[2])) ||
         (*(int *)(param_1 + 0x598 + iVar1) != piVar4[3])) {
        piVar5 = (int *)(param_1 + 0x58c + iVar1);
        *piVar5 = *piVar4;
        piVar5[1] = piVar4[1];
        piVar5[2] = piVar4[2];
        piVar5[3] = piVar4[3];
        iVar3 = uVar2 + 1;
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (uVar2 < param_2);
    if (iVar3 != 0) {
      FUN_1003d74f(param_1);
      (**(code **)(**(int **)(param_1 + 0x638) + 0x58))(*(int **)(param_1 + 0x638),iVar3,param_3);
      *(undefined1 *)(param_1 + 0x620) = 1;
    }
  }
  return;
}

