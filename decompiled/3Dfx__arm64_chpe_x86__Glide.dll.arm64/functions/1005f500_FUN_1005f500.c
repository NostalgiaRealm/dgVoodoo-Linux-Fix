/*
 * FUN_1005f500 at 1005f500
 * undefined FUN_1005f500(void)
 * Address ranges: 1005f500-1005f517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005f500(int param_1,uint param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x34) + (param_2 >> 0x10) * 8);
}

