/*
 * FUN_1007a198 at 1007a198
 * undefined FUN_1007a198(void)
 * Address ranges: 1007a198-1007a2eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007a198(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_w1;
  int iVar5;
  
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    do {
      iVar2 = iVar2 + -1;
      iVar1 = param_1[3] + iVar2 * 0x18;
      piVar3 = *(int **)(iVar1 + 0x10);
      iVar5 = piVar3[1];
      if (iVar5 != 0) {
        do {
          iVar4 = *piVar3 + iVar5 * 0x74;
          if ((((*(int *)(iVar4 + -0x70) == param_2) || (*(int *)(iVar4 + -0x6c) == param_2)) ||
              (*(int *)(iVar4 + -0x68) == param_2)) ||
             ((*(int *)(iVar4 + -100) == param_2 || (*(int *)(iVar4 + -0x60) == param_2)))) {
            FUN_1007c500(*param_1,*(undefined4 *)(iVar4 + -4),FUN_1007a520,1);
            FUN_1007a748(piVar3,iVar5 + -1);
            param_1[6] = param_1[6] + -1;
            iVar5 = extraout_w1;
          }
          else {
            iVar5 = iVar5 + -1;
          }
        } while (iVar5 != 0);
      }
      if (piVar3[1] == 0) {
        FUN_1007a560(param_1 + 3,iVar1 + 8);
      }
    } while (iVar2 != 0);
  }
  return;
}

