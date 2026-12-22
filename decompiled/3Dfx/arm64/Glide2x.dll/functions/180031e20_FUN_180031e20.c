/*
 * FUN_180031e20 at 180031e20
 * LPVOID __cdecl FUN_180031e20(LPVOID param_1, ulonglong param_2)
 * Address ranges: 180031e20-180031e23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_180031e20(LPVOID param_1,ulonglong param_2)

{
  FUN_180031e58(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

