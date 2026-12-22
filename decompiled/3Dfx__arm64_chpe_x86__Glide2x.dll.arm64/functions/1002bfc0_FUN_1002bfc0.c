/*
 * FUN_1002bfc0 at 1002bfc0
 * undefined FUN_1002bfc0(void)
 * Address ranges: 1002bfc0-1002c0c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bfc0(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x3160);
  FUN_1004f500(*piVar1,param_2,param_2 * 3 + -6);
  FUN_1002b040(*piVar1,param_3,param_2,param_4);
  iVar3 = 1;
  if (1 < param_2 + -1) {
    do {
      **(int **)(*piVar1 + 0x28) = *(int *)(*piVar1 + 0x2c) - param_2;
      *(int *)(*(int *)(*piVar1 + 0x28) + 4) = (*(int *)(*piVar1 + 0x2c) - param_2) + iVar3;
      iVar2 = (*(int *)(*piVar1 + 0x2c) - param_2) + iVar3;
      iVar3 = iVar3 + 1;
      *(int *)(*(int *)(*piVar1 + 0x28) + 8) = iVar2 + 1;
      *(int *)(*piVar1 + 0x28) = *(int *)(*piVar1 + 0x28) + 0xc;
    } while (iVar3 < param_2 + -1);
  }
  return;
}

