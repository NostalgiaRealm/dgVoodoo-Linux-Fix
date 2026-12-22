/*
 * FUN_18004fdf0 at 18004fdf0
 * LPVOID __cdecl FUN_18004fdf0(LPVOID param_1, ulonglong param_2)
 * Address ranges: 18004fdf0-18004fdf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_18004fdf0(LPVOID param_1,ulonglong param_2)

{
  FUN_18004fd88(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

