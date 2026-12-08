/*
 * FUN_140025060 at 140025060
 * int __cdecl FUN_140025060(int param_1)
 * Address ranges: 140025060-140025073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_140025060(int param_1)

{
  if (param_1 - 0x41U < 0x1a) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

