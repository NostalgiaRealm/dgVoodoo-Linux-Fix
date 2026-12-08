/*
 * FUN_10038840 at 10038840
 * undefined FUN_10038840(void)
 * Address ranges: 10038840-1003884f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10038840(int param_1)

{
  return *(uint *)(param_1 + 0x104) >> 0xb & 1;
}

