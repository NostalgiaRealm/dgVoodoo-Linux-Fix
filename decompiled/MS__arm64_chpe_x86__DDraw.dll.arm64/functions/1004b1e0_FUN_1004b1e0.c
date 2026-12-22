/*
 * FUN_1004b1e0 at 1004b1e0
 * undefined FUN_1004b1e0(void)
 * Address ranges: 1004b1e0-1004b217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1004b1e0(int param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_10057290(param_1);
  }
  return *(char *)(param_1 + 8) == '\0';
}

