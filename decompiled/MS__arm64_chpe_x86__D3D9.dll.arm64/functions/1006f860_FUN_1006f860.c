/*
 * FUN_1006f860 at 1006f860
 * undefined FUN_1006f860(void)
 * Address ranges: 1006f860-1006f877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1006f860(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  return param_2 - 8U < 5;
}

