/*
 * FUN_10053729 at 10053729
 * ushort __cdecl FUN_10053729(ushort param_1)
 * Address ranges: 10053729-1005374c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort __cdecl FUN_10053729(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

