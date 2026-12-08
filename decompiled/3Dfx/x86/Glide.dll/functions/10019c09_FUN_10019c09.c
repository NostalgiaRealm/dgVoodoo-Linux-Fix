/*
 * FUN_10019c09 at 10019c09
 * bool __stdcall FUN_10019c09(int param_1, int * param_2)
 * Address ranges: 10019c09-10019c22
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10019c09(int param_1,int *param_2)

{
  if (param_1 != 0) {
    *param_2 = param_1;
  }
  return param_1 == 0;
}

