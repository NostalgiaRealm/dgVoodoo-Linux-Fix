/*
 * FUN_1800326a0 at 1800326a0
 * LPVOID __cdecl FUN_1800326a0(LPVOID param_1, ulonglong param_2)
 * Address ranges: 1800326a0-1800326a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_1800326a0(LPVOID param_1,ulonglong param_2)

{
  FUN_1800326d8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

