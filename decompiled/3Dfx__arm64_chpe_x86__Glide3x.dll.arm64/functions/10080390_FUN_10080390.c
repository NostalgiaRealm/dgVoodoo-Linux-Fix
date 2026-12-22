/*
 * FUN_10080390 at 10080390
 * undefined FUN_10080390(void)
 * Address ranges: 10080390-100804c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10080390(int param_1,int param_2,int param_3)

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
          if (*(int *)(iVar6 + -0x50) == param_3) {
            FUN_10063cf8(*(undefined4 *)(iVar4 + 0x1d40),*(undefined4 *)(iVar6 + -4),FUN_100627d0,1)
            ;
            FUN_10062ac0(piVar3,iVar5);
            *(int *)(iVar4 + 0x1d58) = *(int *)(iVar4 + 0x1d58) + -1;
          }
          iVar6 = iVar5;
        } while (iVar5 != 0);
      }
      if (piVar3[1] == 0) {
        FUN_100628d8((int *)(iVar4 + 0x1d4c),iVar1 + 8);
      }
    } while (iVar2 != 0);
  }
  return;
}

