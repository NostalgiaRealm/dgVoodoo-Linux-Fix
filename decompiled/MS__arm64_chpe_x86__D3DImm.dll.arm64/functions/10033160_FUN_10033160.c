/*
 * FUN_10033160 at 10033160
 * undefined FUN_10033160(void)
 * Address ranges: 10033160-1003318b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033160(int *param_1)

{
  if (*(int *)(*param_1 + 0x2024) == param_1[1]) {
    *(int *)(*param_1 + 0x2024) = 0;
  }
  return;
}

