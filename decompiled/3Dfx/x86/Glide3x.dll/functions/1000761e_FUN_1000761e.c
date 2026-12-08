/*
 * FUN_1000761e at 1000761e
 * int __stdcall FUN_1000761e(int * param_1, int param_2, int param_3)
 * Address ranges: 1000761e-10007640
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000761e(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = param_1[param_2];
  }
  else {
    iVar1 = param_2 * param_3 + *param_1;
  }
  return iVar1;
}

