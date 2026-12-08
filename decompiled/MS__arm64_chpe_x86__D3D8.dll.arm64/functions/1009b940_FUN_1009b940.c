/*
 * FUN_1009b940 at 1009b940
 * undefined FUN_1009b940(void)
 * Address ranges: 1009b940-1009b95f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009b940(int param_1)

{
  int iVar1;
  
  iVar1 = 0xf0;
  if (*(int *)(param_1 + 0xfc) == 0) {
    iVar1 = 0x48;
  }
  return iVar1 + param_1;
}

