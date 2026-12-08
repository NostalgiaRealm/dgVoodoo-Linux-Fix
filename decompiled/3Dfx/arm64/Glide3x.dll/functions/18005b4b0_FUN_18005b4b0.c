/*
 * FUN_18005b4b0 at 18005b4b0
 * LPVOID __cdecl FUN_18005b4b0(LPVOID param_1, ulonglong param_2)
 * Address ranges: 18005b4b0-18005b4b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_18005b4b0(LPVOID param_1,ulonglong param_2)

{
  FUN_18005b4e8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180063830(param_1);
  }
  return param_1;
}

