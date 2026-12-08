/*
 * FUN_1000e9b0 at 1000e9b0
 * undefined FUN_1000e9b0(void)
 * Address ranges: 1000e9b0-1000e9df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000e9b0(int param_1)

{
  if (*(int *)(param_1 + 0xcf00) != 0) {
    FUN_1006ca88(*(int *)(param_1 + 0xcf00));
    *(undefined4 *)(param_1 + 0xcf00) = 0;
  }
  return;
}

