/*
 * FUN_1004ee50 at 1004ee50
 * undefined FUN_1004ee50(void)
 * Address ranges: 1004ee50-1004ee83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004ee50(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

