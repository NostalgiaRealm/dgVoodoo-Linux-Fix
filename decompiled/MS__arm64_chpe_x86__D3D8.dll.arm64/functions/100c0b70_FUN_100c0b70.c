/*
 * FUN_100c0b70 at 100c0b70
 * undefined FUN_100c0b70(void)
 * Address ranges: 100c0b70-100c0b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100c0b70(int param_1)

{
  return *(uint *)(param_1 + 0x30) >> 3 & 1;
}

