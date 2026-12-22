/*
 * FUN_100d0ef5 at 100d0ef5
 * ushort __cdecl FUN_100d0ef5(ushort param_1)
 * Address ranges: 100d0ef5-100d0f18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort __cdecl FUN_100d0ef5(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

