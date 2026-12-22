/*
 * FUN_10055d20 at 10055d20
 * undefined FUN_10055d20(void)
 * Address ranges: 10055d20-10055d53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10055d20(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

