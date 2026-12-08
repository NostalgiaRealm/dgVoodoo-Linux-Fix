/*
 * FUN_1012ad50 at 1012ad50
 * undefined FUN_1012ad50(void)
 * Address ranges: 1012ad50-1012ad7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1012ad50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + param_2 * 0x1700 + 0x1a0c);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 4;
  }
  return iVar1;
}

