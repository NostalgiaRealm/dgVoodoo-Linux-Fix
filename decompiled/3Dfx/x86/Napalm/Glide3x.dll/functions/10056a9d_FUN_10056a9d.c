/*
 * FUN_10056a9d at 10056a9d
 * int __cdecl FUN_10056a9d(int param_1)
 * Address ranges: 10056a9d-10056ab4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_10056a9d(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

