/*
 * FUN_1002fb90 at 1002fb90
 * undefined FUN_1002fb90(void)
 * Address ranges: 1002fb90-1002fbbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002fb90(int *param_1)

{
  if (*(int *)(*param_1 + 0x2024) == param_1[1]) {
    *(int *)(*param_1 + 0x2024) = 0;
  }
  return;
}

