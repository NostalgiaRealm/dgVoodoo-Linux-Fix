/*
 * FUN_18000d7c8 at 18000d7c8
 * LPVOID __cdecl FUN_18000d7c8(LPVOID param_1, ulonglong param_2)
 * Address ranges: 18000d7c8-18000d7cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_18000d7c8(LPVOID param_1,ulonglong param_2)

{
  FUN_180046f50(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

