/*
 * FUN_10055d90 at 10055d90
 * undefined FUN_10055d90(void)
 * Address ranges: 10055d90-10055dcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10055d90(int param_1,int param_2,int param_3,int param_4)

{
  return *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c
                          + 4) + param_4 * 4) + *(int *)(param_1 + 0x44);
}

