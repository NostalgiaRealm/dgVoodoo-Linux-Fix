/*
 * FUN_10048405 at 10048405
 * undefined __cdecl FUN_10048405(int * param_1)
 * Address ranges: 10048405-10048417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10048405(int *param_1)

{
  *(char *)(*param_1 + 0x81) = (char)param_1[1];
  return;
}

