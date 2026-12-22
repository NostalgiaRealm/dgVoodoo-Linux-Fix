/*
 * FUN_18005aec8 at 18005aec8
 * LPVOID __cdecl FUN_18005aec8(LPVOID param_1, ulonglong param_2)
 * Address ranges: 18005aec8-18005aecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_18005aec8(LPVOID param_1,ulonglong param_2)

{
  FUN_18005af00(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

