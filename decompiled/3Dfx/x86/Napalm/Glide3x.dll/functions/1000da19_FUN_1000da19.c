/*
 * FUN_1000da19 at 1000da19
 * bool __stdcall FUN_1000da19(int param_1, int * param_2)
 * Address ranges: 1000da19-1000da32
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1000da19(int param_1,int *param_2)

{
  if (param_1 != 0) {
    *param_2 = param_1;
  }
  return param_1 == 0;
}

