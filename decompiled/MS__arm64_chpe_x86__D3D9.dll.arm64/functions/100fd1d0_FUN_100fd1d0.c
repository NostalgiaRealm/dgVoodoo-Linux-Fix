/*
 * FUN_100fd1d0 at 100fd1d0
 * undefined FUN_100fd1d0(void)
 * Address ranges: 100fd1d0-100fd203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fd1d0(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

