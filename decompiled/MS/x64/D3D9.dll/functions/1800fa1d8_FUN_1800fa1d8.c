/*
 * FUN_1800fa1d8 at 1800fa1d8
 * ushort __fastcall FUN_1800fa1d8(ushort param_1)
 * Address ranges: 1800fa1d8-1800fa1ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_1800fa1d8(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

