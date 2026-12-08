/*
 * FUN_10038860 at 10038860
 * undefined FUN_10038860(void)
 * Address ranges: 10038860-1003886f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10038860(int param_1)

{
  return *(uint *)(param_1 + 0x104) >> 0xc & 1;
}

