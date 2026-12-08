/*
 * FUN_10007bc8 at 10007bc8
 * int __stdcall FUN_10007bc8(int * param_1, int param_2, int param_3)
 * Address ranges: 10007bc8-10007bea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10007bc8(int *param_1,int param_2,int param_3)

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

