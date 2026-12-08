/*
 * FUN_1000c200 at 1000c200
 * undefined FUN_1000c200(void)
 * Address ranges: 1000c200-1000c233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000c200(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

