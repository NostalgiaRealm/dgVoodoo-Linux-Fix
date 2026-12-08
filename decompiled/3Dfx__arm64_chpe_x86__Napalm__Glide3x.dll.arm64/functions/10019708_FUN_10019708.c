/*
 * FUN_10019708 at 10019708
 * undefined FUN_10019708(void)
 * Address ranges: 10019708-10019773
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019708(int param_1,int param_2,int param_3)

{
  FUN_10019690(param_1,param_2,param_3);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) - param_2;
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) - param_3;
  *(int *)(param_1 + 0x1d8) = param_2 + *(int *)(param_1 + 0x1d8);
  return;
}

