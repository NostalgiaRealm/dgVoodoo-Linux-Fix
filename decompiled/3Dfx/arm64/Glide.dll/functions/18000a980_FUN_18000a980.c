/*
 * FUN_18000a980 at 18000a980
 * LPVOID __cdecl FUN_18000a980(LPVOID param_1, ulonglong param_2)
 * Address ranges: 18000a980-18000a983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_18000a980(LPVOID param_1,ulonglong param_2)

{
  FUN_18000a9b8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

