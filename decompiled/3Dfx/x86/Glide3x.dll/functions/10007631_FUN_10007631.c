/*
 * FUN_10007631 at 10007631
 * int __stdcall FUN_10007631(int * param_1, int param_2, int param_3)
 * Address ranges: 10007631-10007653
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10007631(int *param_1,int param_2,int param_3)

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

