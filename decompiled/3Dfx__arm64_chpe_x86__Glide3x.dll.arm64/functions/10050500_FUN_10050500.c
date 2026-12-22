/*
 * FUN_10050500 at 10050500
 * undefined FUN_10050500(void)
 * Address ranges: 10050500-10050533
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10050500(int param_1,int param_2)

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

