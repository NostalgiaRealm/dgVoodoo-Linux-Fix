/*
 * FUN_1800194e0 at 1800194e0
 * LPVOID __cdecl FUN_1800194e0(LPVOID param_1, ulonglong param_2)
 * Address ranges: 1800194e0-1800194e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_1800194e0(LPVOID param_1,ulonglong param_2)

{
  FUN_180045010(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

