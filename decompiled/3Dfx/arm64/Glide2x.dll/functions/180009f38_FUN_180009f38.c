/*
 * FUN_180009f38 at 180009f38
 * LPVOID __cdecl FUN_180009f38(LPVOID param_1, ulonglong param_2)
 * Address ranges: 180009f38-180009f3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_180009f38(LPVOID param_1,ulonglong param_2)

{
  FUN_180009f70(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

