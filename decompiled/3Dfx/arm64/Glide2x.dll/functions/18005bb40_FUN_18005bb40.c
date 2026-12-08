/*
 * FUN_18005bb40 at 18005bb40
 * LPVOID __cdecl FUN_18005bb40(LPVOID param_1, ulonglong param_2)
 * Address ranges: 18005bb40-18005bb43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_18005bb40(LPVOID param_1,ulonglong param_2)

{
  FUN_18005f2d8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

