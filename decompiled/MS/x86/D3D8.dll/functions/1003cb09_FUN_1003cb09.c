/*
 * FUN_1003cb09 at 1003cb09
 * undefined __cdecl FUN_1003cb09(int * param_1)
 * Address ranges: 1003cb09-1003cb1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003cb09(int *param_1)

{
  *(char *)(*param_1 + 0x80) = (char)param_1[1];
  return;
}

