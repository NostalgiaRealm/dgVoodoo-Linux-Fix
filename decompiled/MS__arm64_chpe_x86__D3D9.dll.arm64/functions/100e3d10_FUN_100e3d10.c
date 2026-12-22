/*
 * FUN_100e3d10 at 100e3d10
 * undefined FUN_100e3d10(void)
 * Address ranges: 100e3d10-100e3d1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100e3d10(int param_1)

{
  return *(uint *)(param_1 + 0x30) >> 3 & 1;
}

