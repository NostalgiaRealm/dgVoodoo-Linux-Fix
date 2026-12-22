/*
 * FUN_100540a8 at 100540a8
 * undefined FUN_100540a8(void)
 * Address ranges: 100540a8-100540e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100540a8(int param_1)

{
  if ((*(uint *)(*(int *)(param_1 + 4) + 200) >> 2 & 1) != 0) {
    FUN_10058140(param_1);
  }
  FUN_10053a90(param_1);
  return;
}

