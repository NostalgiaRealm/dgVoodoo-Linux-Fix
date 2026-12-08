/*
 * FUN_100fd240 at 100fd240
 * undefined FUN_100fd240(void)
 * Address ranges: 100fd240-100fd27f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fd240(int param_1,int param_2,int param_3,int param_4)

{
  return *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c
                          + 4) + param_4 * 4) + *(int *)(param_1 + 0x44);
}

