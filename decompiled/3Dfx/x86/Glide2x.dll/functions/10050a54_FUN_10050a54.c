/*
 * FUN_10050a54 at 10050a54
 * ushort __cdecl FUN_10050a54(ushort param_1)
 * Address ranges: 10050a54-10050a77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort __cdecl FUN_10050a54(ushort param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

