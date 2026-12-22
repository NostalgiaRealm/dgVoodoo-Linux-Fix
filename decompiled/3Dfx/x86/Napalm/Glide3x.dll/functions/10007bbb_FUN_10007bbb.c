/*
 * FUN_10007bbb at 10007bbb
 * int __stdcall FUN_10007bbb(int * param_1, int param_2, int param_3)
 * Address ranges: 10007bbb-10007bdd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10007bbb(int *param_1,int param_2,int param_3)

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

