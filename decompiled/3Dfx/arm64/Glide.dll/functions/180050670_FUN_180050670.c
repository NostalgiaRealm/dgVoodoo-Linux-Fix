/*
 * FUN_180050670 at 180050670
 * LPVOID __cdecl FUN_180050670(LPVOID param_1, ulonglong param_2)
 * Address ranges: 180050670-180050673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPVOID FUN_180050670(LPVOID param_1,ulonglong param_2)

{
  FUN_180050608(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

