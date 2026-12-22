/*
 * FUN_1001a18e at 1001a18e
 * bool __stdcall FUN_1001a18e(int param_1, int * param_2)
 * Address ranges: 1001a18e-1001a1a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001a18e(int param_1,int *param_2)

{
  if (param_1 != 0) {
    *param_2 = param_1;
  }
  return param_1 == 0;
}

