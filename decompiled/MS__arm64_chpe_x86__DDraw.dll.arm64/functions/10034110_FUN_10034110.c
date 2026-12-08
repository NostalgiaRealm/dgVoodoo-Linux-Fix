/*
 * FUN_10034110 at 10034110
 * undefined FUN_10034110(void)
 * Address ranges: 10034110-1003411f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10034110(int param_1)

{
  return *(uint *)(param_1 + 0x30) >> 3 & 1;
}

