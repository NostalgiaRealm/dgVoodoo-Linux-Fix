/*
 * FUN_100614ce at 100614ce
 * int __cdecl FUN_100614ce(int param_1)
 * Address ranges: 100614ce-100614e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_100614ce(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

