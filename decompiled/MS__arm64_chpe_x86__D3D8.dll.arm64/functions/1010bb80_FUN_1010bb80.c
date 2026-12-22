/*
 * FUN_1010bb80 at 1010bb80
 * undefined FUN_1010bb80(void)
 * Address ranges: 1010bb80-1010bc37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010bb80(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  piVar3 = (int *)*param_1;
  uVar4 = param_1[1];
  if ((uVar4 != 0) && ((char)piVar3[3] != '\0')) {
    piVar2 = piVar3 + 1;
    if ((uint)piVar3[2] < (*piVar2 - *piVar3) + uVar4 * 4) {
      FUN_1010ba70(piVar3,uVar4 * 4);
    }
    param_1 = param_1 + 2;
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        iVar1 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(int *)(*piVar2 + iVar1) = *param_1;
        param_1 = param_1 + 1;
      } while (uVar5 < uVar4);
    }
    *piVar2 = *piVar2 + uVar4 * 4;
  }
  return;
}

