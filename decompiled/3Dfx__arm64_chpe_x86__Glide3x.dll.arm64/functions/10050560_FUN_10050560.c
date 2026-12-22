/*
 * FUN_10050560 at 10050560
 * undefined FUN_10050560(void)
 * Address ranges: 10050560-10050593
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10050560(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

