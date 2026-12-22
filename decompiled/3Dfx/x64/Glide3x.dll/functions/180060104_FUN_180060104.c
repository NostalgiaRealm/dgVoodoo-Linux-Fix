/*
 * FUN_180060104 at 180060104
 * ushort __fastcall FUN_180060104(ushort param_1)
 * Address ranges: 180060104-180060118
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_180060104(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

