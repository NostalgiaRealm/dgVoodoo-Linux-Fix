/*
 * FUN_10067b30 at 10067b30
 * undefined FUN_10067b30(void)
 * Address ranges: 10067b30-10067b63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10067b30(int param_1,int param_2)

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

