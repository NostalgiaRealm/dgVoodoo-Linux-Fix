/*
 * FUN_100784f0 at 100784f0
 * undefined FUN_100784f0(void)
 * Address ranges: 100784f0-10078507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100784f0(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  return param_2 - 8U < 5;
}

