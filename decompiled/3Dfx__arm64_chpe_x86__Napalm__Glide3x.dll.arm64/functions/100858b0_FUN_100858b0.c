/*
 * FUN_100858b0 at 100858b0
 * undefined FUN_100858b0(void)
 * Address ranges: 100858b0-100859e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100858b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  iVar2 = *(int *)(iVar4 + 0x1d54);
  if (iVar2 != 0) {
    do {
      iVar2 = iVar2 + -1;
      iVar1 = *(int *)(iVar4 + 0x1d4c) + iVar2 * 0x18;
      piVar3 = *(int **)(iVar1 + 0x10);
      if (piVar3[1] != 0) {
        iVar6 = piVar3[1];
        do {
          iVar5 = iVar6 + -1;
          iVar6 = *piVar3 + iVar6 * 0x74;
          if (*(int *)(iVar6 + -0x5c) == param_3) {
            FUN_100694a8(*(undefined4 *)(iVar4 + 0x1d40),*(undefined4 *)(iVar6 + -4),FUN_10067f80,1)
            ;
            FUN_10068270(piVar3,iVar5);
            *(int *)(iVar4 + 0x1d58) = *(int *)(iVar4 + 0x1d58) + -1;
          }
          iVar6 = iVar5;
        } while (iVar5 != 0);
      }
      if (piVar3[1] == 0) {
        FUN_10068088((int *)(iVar4 + 0x1d4c),iVar1 + 8);
      }
    } while (iVar2 != 0);
  }
  return;
}

