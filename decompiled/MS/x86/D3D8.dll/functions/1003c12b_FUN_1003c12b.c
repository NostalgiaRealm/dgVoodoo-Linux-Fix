/*
 * FUN_1003c12b at 1003c12b
 * undefined __cdecl FUN_1003c12b(int * param_1)
 * Address ranges: 1003c12b-1003c13d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003c12b(int *param_1)

{
  *(char *)(*param_1 + 0x80) = (char)param_1[1];
  return;
}

