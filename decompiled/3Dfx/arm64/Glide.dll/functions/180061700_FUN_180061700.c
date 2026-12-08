/*
 * FUN_180061700 at 180061700
 * int __cdecl FUN_180061700(int param_1)
 * Address ranges: 180061700-180061713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180061700(int param_1)

{
  if (param_1 - 0x41U < 0x1a) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

