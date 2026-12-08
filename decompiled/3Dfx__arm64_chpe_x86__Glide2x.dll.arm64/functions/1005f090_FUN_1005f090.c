/*
 * FUN_1005f090 at 1005f090
 * undefined FUN_1005f090(void)
 * Address ranges: 1005f090-1005f0a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005f090(int param_1,uint param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x34) + (param_2 >> 0x10) * 8);
}

