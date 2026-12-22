/*
 * FUN_10048342 at 10048342
 * undefined __cdecl FUN_10048342(int * param_1)
 * Address ranges: 10048342-10048354
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10048342(int *param_1)

{
  *(char *)(*param_1 + 0x80) = (char)param_1[1];
  return;
}

