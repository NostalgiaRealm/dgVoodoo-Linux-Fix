/*
 * FUN_1004e605 at 1004e605
 * uint __stdcall FUN_1004e605(int param_1)
 * Address ranges: 1004e605-1004e61d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1004e605(int param_1)

{
  return -(uint)(*(int *)(*(int *)(param_1 + 4) + 0x60) != 0) & 0x88760005;
}

