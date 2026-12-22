/*
 * FUN_1000ef00 at 1000ef00
 * undefined FUN_1000ef00(void)
 * Address ranges: 1000ef00-1000ef3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000ef00(int param_1,int param_2,int param_3,int param_4)

{
  return *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c
                          + 0x10) + param_4 * 8) + *(int *)(param_1 + 0x44);
}

