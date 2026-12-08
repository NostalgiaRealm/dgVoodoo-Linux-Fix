/*
 * FUN_100cf260 at 100cf260
 * undefined FUN_100cf260(void)
 * Address ranges: 100cf260-100cf26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100cf260(int param_1)

{
  return *(uint *)(param_1 + 0x30) >> 3 & 1;
}

