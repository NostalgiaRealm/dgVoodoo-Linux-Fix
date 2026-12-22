/*
 * FUN_1011a330 at 1011a330
 * undefined FUN_1011a330(void)
 * Address ranges: 1011a330-1011a36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1011a330(int param_1,int param_2,int param_3,int param_4)

{
  return *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c
                          + 0x10) + param_4 * 8) + *(int *)(param_1 + 0x44);
}

