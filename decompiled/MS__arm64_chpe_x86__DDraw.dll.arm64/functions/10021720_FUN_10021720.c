/*
 * FUN_10021720 at 10021720
 * undefined FUN_10021720(void)
 * Address ranges: 10021720-1002173f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10021720(int param_1)

{
  int iVar1;
  
  iVar1 = 0xf0;
  if (*(int *)(param_1 + 0xfc) == 0) {
    iVar1 = 0x48;
  }
  return iVar1 + param_1;
}

