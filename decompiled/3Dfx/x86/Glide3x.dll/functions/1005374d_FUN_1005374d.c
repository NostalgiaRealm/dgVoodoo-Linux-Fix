/*
 * FUN_1005374d at 1005374d
 * int __cdecl FUN_1005374d(int param_1)
 * Address ranges: 1005374d-10053764
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_1005374d(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

