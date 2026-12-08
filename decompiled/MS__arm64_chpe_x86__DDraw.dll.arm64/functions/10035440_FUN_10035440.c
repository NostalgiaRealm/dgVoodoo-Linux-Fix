/*
 * FUN_10035440 at 10035440
 * undefined FUN_10035440(void)
 * Address ranges: 10035440-1003544f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10035440(int param_1)

{
  return *(uint *)(param_1 + 0xf4) >> 4 & 1;
}

