/*
 * FUN_10056a79 at 10056a79
 * ushort __cdecl FUN_10056a79(ushort param_1)
 * Address ranges: 10056a79-10056a9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort __cdecl FUN_10056a79(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

