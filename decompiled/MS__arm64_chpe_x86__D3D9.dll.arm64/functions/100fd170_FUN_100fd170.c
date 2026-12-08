/*
 * FUN_100fd170 at 100fd170
 * undefined FUN_100fd170(void)
 * Address ranges: 100fd170-100fd1a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fd170(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x44) + iVar1;
  }
  return iVar1;
}

