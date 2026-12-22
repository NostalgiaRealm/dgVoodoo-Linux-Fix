/*
 * FUN_1003cbcc at 1003cbcc
 * undefined __cdecl FUN_1003cbcc(int * param_1)
 * Address ranges: 1003cbcc-1003cbde
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003cbcc(int *param_1)

{
  *(char *)(*param_1 + 0x81) = (char)param_1[1];
  return;
}

