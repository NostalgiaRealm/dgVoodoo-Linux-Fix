/*
 * FUN_100614aa at 100614aa
 * ushort __cdecl FUN_100614aa(ushort param_1)
 * Address ranges: 100614aa-100614cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort __cdecl FUN_100614aa(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

