/*
 * FUN_1011a1a0 at 1011a1a0
 * undefined FUN_1011a1a0(void)
 * Address ranges: 1011a1a0-1011a1d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1011a1a0(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

