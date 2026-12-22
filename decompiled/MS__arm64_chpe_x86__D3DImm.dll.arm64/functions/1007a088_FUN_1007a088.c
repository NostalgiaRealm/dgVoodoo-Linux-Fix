/*
 * FUN_1007a088 at 1007a088
 * undefined FUN_1007a088(void)
 * Address ranges: 1007a088-1007a197
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007a088(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    do {
      iVar2 = iVar2 + -1;
      iVar1 = param_1[3] + iVar2 * 0x18;
      piVar3 = *(int **)(iVar1 + 0x10);
      if (piVar3[1] != 0) {
        iVar5 = piVar3[1];
        do {
          iVar4 = iVar5 + -1;
          iVar5 = *piVar3 + iVar5 * 0x74;
          if (*(int *)(iVar5 + -0x74) == param_2) {
            FUN_1007c500(*param_1,*(undefined4 *)(iVar5 + -4),FUN_1007a520,1);
            FUN_1007a748(piVar3,iVar4);
            param_1[6] = param_1[6] + -1;
          }
          iVar5 = iVar4;
        } while (iVar4 != 0);
      }
      if (piVar3[1] == 0) {
        FUN_1007a560(param_1 + 3,iVar1 + 8);
      }
    } while (iVar2 != 0);
  }
  return;
}

