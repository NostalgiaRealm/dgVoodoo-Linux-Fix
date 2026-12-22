/*
 * FUN_1003dc00 at 1003dc00
 * undefined FUN_1003dc00(void)
 * Address ranges: 1003dc00-1003dc0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1003dc00(int param_1)

{
  return *(uint *)(param_1 + 0x104) >> 0xc & 1;
}

