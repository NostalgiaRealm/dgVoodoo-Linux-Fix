/*
 * FUN_10102aa8 at 10102aa8
 * undefined FUN_10102aa8(void)
 * Address ranges: 10102aa8-10102bb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10102aa8(undefined4 *param_1,int param_2)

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
            FUN_10106db8(*param_1,*(undefined4 *)(iVar5 + -4),FUN_10103160,1);
            FUN_10103450(piVar3,iVar4);
            param_1[6] = param_1[6] + -1;
          }
          iVar5 = iVar4;
        } while (iVar4 != 0);
      }
      if (piVar3[1] == 0) {
        FUN_10103268(param_1 + 3,iVar1 + 8);
      }
    } while (iVar2 != 0);
  }
  return;
}

