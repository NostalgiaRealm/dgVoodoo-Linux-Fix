/*
 * FUN_140013f48 at 140013f48
 * LPVOID __cdecl FUN_140013f48(LPVOID param_1, ulonglong param_2)
 * Address ranges: 140013f48-140013f4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_140013f48(LPVOID param_1,ulonglong param_2)

{
  FUN_140013fc8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c28(param_1);
  }
  return param_1;
}

