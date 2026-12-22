/*
 * FUN_100d0f19 at 100d0f19
 * int __cdecl FUN_100d0f19(int param_1)
 * Address ranges: 100d0f19-100d0f30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_100d0f19(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

