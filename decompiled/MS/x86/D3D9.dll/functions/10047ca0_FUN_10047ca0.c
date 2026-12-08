/*
 * FUN_10047ca0 at 10047ca0
 * undefined __cdecl FUN_10047ca0(int * param_1)
 * Address ranges: 10047ca0-10047cb2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10047ca0(int *param_1)

{
  *(char *)(*param_1 + 0x80) = (char)param_1[1];
  return;
}

