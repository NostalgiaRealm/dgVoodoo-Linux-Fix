/*
 * FUN_10010020 at 10010020
 * undefined FUN_10010020(void)
 * Address ranges: 10010020-1001005f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10010020(int param_1,int param_2,int param_3,int param_4)

{
  return *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c
                          + 4) + param_4 * 4) + *(int *)(param_1 + 0x44);
}

