/*
 * FUN_10038850 at 10038850
 * undefined FUN_10038850(void)
 * Address ranges: 10038850-1003885f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10038850(int param_1)

{
  return *(uint *)(param_1 + 0x30) >> 3 & 1;
}

