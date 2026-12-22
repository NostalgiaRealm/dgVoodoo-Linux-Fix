/*
 * FUN_1800262b8 at 1800262b8
 * LPVOID __cdecl FUN_1800262b8(LPVOID param_1, ulonglong param_2)
 * Address ranges: 1800262b8-1800262bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_1800262b8(LPVOID param_1,ulonglong param_2)

{
  FUN_1800262f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

