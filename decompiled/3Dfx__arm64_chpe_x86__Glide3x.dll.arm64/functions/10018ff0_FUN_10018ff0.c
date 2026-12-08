/*
 * FUN_10018ff0 at 10018ff0
 * undefined FUN_10018ff0(void)
 * Address ranges: 10018ff0-1001905b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018ff0(int param_1,int param_2,int param_3)

{
  FUN_10018f78(param_1,param_2,param_3);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) - param_2;
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) - param_3;
  *(int *)(param_1 + 0x1d8) = param_2 + *(int *)(param_1 + 0x1d8);
  return;
}

