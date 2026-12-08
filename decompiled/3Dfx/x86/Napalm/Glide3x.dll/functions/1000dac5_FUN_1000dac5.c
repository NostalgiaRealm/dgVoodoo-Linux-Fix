/*
 * FUN_1000dac5 at 1000dac5
 * bool __stdcall FUN_1000dac5(int param_1, int * param_2)
 * Address ranges: 1000dac5-1000dade
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1000dac5(int param_1,int *param_2)

{
  if (param_1 != 0) {
    *param_2 = param_1;
  }
  return param_1 == 0;
}

