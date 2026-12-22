/*
 * FUN_10019df5 at 10019df5
 * bool __stdcall FUN_10019df5(int param_1, int * param_2)
 * Address ranges: 10019df5-10019e0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10019df5(int param_1,int *param_2)

{
  if (param_1 != 0) {
    *param_2 = param_1;
  }
  return param_1 == 0;
}

