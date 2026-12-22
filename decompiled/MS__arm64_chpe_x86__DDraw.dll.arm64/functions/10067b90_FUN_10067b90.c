/*
 * FUN_10067b90 at 10067b90
 * undefined FUN_10067b90(void)
 * Address ranges: 10067b90-10067bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10067b90(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

