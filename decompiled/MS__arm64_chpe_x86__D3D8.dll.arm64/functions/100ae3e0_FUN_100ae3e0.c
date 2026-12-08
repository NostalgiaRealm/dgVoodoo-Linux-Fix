/*
 * FUN_100ae3e0 at 100ae3e0
 * undefined FUN_100ae3e0(void)
 * Address ranges: 100ae3e0-100ae3ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100ae3e0(int param_1)

{
  return *(uint *)(param_1 + 0x30) >> 3 & 1;
}

