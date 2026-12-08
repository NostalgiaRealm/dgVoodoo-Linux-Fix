/*
 * FUN_10033df0 at 10033df0
 * undefined FUN_10033df0(void)
 * Address ranges: 10033df0-10033e13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10033df0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return iVar1;
}

