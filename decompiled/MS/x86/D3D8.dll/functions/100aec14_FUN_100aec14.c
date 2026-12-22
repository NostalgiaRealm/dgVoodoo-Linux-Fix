/*
 * FUN_100aec14 at 100aec14
 * ushort __cdecl FUN_100aec14(ushort param_1)
 * Address ranges: 100aec14-100aec37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort __cdecl FUN_100aec14(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

