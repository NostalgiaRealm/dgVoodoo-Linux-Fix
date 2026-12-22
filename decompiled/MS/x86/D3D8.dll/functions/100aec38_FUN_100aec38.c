/*
 * FUN_100aec38 at 100aec38
 * int __cdecl FUN_100aec38(int param_1)
 * Address ranges: 100aec38-100aec4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_100aec38(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

