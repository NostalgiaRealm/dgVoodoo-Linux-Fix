/*
 * FUN_1004e46b at 1004e46b
 * uint __stdcall FUN_1004e46b(int param_1)
 * Address ranges: 1004e46b-1004e483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1004e46b(int param_1)

{
  return -(uint)(*(int *)(*(int *)(param_1 + 4) + 0x60) != 0) & 0x88760005;
}

