/*
 * FUN_100e84e8 at 100e84e8
 * undefined FUN_100e84e8(void)
 * Address ranges: 100e84e8-100e8637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e84e8(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int extraout_w1;
  
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    do {
      iVar2 = iVar2 + -1;
      iVar1 = param_1[3] + iVar2 * 0x18;
      piVar3 = *(int **)(iVar1 + 0x10);
      iVar4 = piVar3[1];
      while (iVar4 != 0) {
        iVar5 = *piVar3 + iVar4 * 0x74;
        if ((((*(int *)(iVar5 + -0x70) == param_2) || (*(int *)(iVar5 + -0x6c) == param_2)) ||
            (*(int *)(iVar5 + -0x68) == param_2)) ||
           ((*(int *)(iVar5 + -100) == param_2 || (*(int *)(iVar5 + -0x60) == param_2)))) {
          FUN_100ebec0(*param_1,*(undefined4 *)(iVar5 + -4),FUN_100e8a60,1);
          FUN_100e8d50(piVar3,iVar4 + -1);
          param_1[6] = param_1[6] + -1;
          iVar4 = extraout_w1;
        }
        else {
          iVar4 = iVar4 + -1;
        }
      }
      if (piVar3[1] == 0) {
        FUN_100e8b68(param_1 + 3,iVar1 + 8);
      }
    } while (iVar2 != 0);
  }
  return;
}

