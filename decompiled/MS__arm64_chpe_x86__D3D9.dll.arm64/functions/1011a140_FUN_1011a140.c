/*
 * FUN_1011a140 at 1011a140
 * undefined FUN_1011a140(void)
 * Address ranges: 1011a140-1011a173
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1011a140(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + *(int *)(param_1 + 0x44);
  }
  return iVar1;
}

