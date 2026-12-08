/*
 * FUN_140015f20 at 140015f20
 * LPVOID __cdecl FUN_140015f20(LPVOID param_1, ulonglong param_2)
 * Address ranges: 140015f20-140015f23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_140015f20(LPVOID param_1,ulonglong param_2)

{
  FUN_140015f58(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c28(param_1);
  }
  return param_1;
}

