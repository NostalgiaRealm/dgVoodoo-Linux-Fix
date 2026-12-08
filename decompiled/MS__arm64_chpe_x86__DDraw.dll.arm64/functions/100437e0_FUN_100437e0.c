/*
 * FUN_100437e0 at 100437e0
 * undefined FUN_100437e0(void)
 * Address ranges: 100437e0-10043817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100437e0(int param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_1004f660(param_1);
  }
  return *(char *)(param_1 + 8) == '\0';
}

