/*
 * FUN_180043ed0 at 180043ed0
 * LPVOID __cdecl FUN_180043ed0(LPVOID param_1, ulonglong param_2)
 * Address ranges: 180043ed0-180043ed3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_180043ed0(LPVOID param_1,ulonglong param_2)

{
  FUN_180043b60(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

