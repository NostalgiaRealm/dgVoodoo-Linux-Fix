/*
 * FUN_18005dd64 at 18005dd64
 * ushort __fastcall FUN_18005dd64(ushort param_1)
 * Address ranges: 18005dd64-18005dd78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_18005dd64(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

