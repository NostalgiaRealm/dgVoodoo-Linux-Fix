/*
 * FUN_10050df8 at 10050df8
 * int __cdecl FUN_10050df8(int param_1)
 * Address ranges: 10050df8-10050e0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_10050df8(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

