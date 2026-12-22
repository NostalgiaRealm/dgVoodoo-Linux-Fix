/*
 * FUN_10083810 at 10083810
 * undefined FUN_10083810(void)
 * Address ranges: 10083810-1008398f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083810(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int extraout_w1;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  iVar2 = *(int *)(iVar4 + 0x1d54);
  if (iVar2 != 0) {
    do {
      iVar2 = iVar2 + -1;
      iVar1 = *(int *)(iVar4 + 0x1d4c) + iVar2 * 0x18;
      piVar3 = *(int **)(iVar1 + 0x10);
      iVar6 = piVar3[1];
      if (iVar6 != 0) {
        do {
          iVar5 = *piVar3 + iVar6 * 0x74;
          if ((((*(int *)(iVar5 + -0x70) == param_3) || (*(int *)(iVar5 + -0x6c) == param_3)) ||
              (*(int *)(iVar5 + -0x68) == param_3)) ||
             ((*(int *)(iVar5 + -100) == param_3 || (*(int *)(iVar5 + -0x60) == param_3)))) {
            FUN_1007c500(*(undefined4 *)(iVar4 + 0x1d40),*(undefined4 *)(iVar5 + -4),FUN_1007a520,1)
            ;
            FUN_1007a748(piVar3,iVar6 + -1);
            *(int *)(iVar4 + 0x1d58) = *(int *)(iVar4 + 0x1d58) + -1;
            iVar6 = extraout_w1;
          }
          else {
            iVar6 = iVar6 + -1;
          }
        } while (iVar6 != 0);
      }
      if (piVar3[1] == 0) {
        FUN_1007a560((int *)(iVar4 + 0x1d4c),iVar1 + 8);
      }
    } while (iVar2 != 0);
  }
  return;
}

