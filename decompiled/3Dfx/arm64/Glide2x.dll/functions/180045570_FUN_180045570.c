/*
 * FUN_180045570 at 180045570
 * LPVOID __cdecl FUN_180045570(LPVOID param_1, ulonglong param_2)
 * Address ranges: 180045570-180045573
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_180045570(LPVOID param_1,ulonglong param_2)

{
  FUN_180045518(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

