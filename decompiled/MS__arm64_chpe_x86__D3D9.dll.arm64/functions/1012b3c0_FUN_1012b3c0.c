/*
 * FUN_1012b3c0 at 1012b3c0
 * undefined FUN_1012b3c0(void)
 * Address ranges: 1012b3c0-1012b4d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012b3c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  iVar2 = *(int *)(iVar4 + 0x1d54);
  if (iVar2 != 0) {
    do {
      iVar2 = iVar2 + -1;
      iVar1 = *(int *)(iVar4 + 0x1d4c) + iVar2 * 0x18;
      piVar3 = *(int **)(iVar1 + 0x10);
      iVar7 = piVar3[1];
      while (iVar7 != 0) {
        iVar6 = iVar7 + -1;
        iVar5 = *piVar3 + iVar7 * 0x74;
        iVar7 = iVar6;
        if (*(int *)(iVar5 + -0x5c) == param_3) {
          FUN_1011eb80(*(undefined4 *)(iVar4 + 0x1d40),*(undefined4 *)(iVar5 + -4),FUN_1011b720,1);
          FUN_1011ba10(piVar3,iVar6);
          *(int *)(iVar4 + 0x1d58) = *(int *)(iVar4 + 0x1d58) + -1;
        }
      }
      if (piVar3[1] == 0) {
        FUN_1011b828((int *)(iVar4 + 0x1d4c),iVar1 + 8);
      }
    } while (iVar2 != 0);
  }
  return;
}

