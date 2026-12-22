/*
 * FUN_180057bb0 at 180057bb0
 * LPVOID __cdecl FUN_180057bb0(LPVOID param_1, ulonglong param_2)
 * Address ranges: 180057bb0-180057bb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_180057bb0(LPVOID param_1,ulonglong param_2)

{
  FUN_180057be8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

