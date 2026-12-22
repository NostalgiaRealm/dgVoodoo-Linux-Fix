/*
 * FUN_1000d1de at 1000d1de
 * bool __stdcall FUN_1000d1de(int param_1, int * param_2)
 * Address ranges: 1000d1de-1000d1f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1000d1de(int param_1,int *param_2)

{
  if (param_1 != 0) {
    *param_2 = param_1;
  }
  return param_1 == 0;
}

