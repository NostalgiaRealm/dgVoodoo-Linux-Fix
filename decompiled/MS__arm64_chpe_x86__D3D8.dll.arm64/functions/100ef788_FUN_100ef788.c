/*
 * FUN_100ef788 at 100ef788
 * undefined FUN_100ef788(void)
 * Address ranges: 100ef788-100ef7f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ef788(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = 0;
  while ((iVar1 != 0 && (iVar1 = FUN_100fef80(param_2,param_1[iVar2]), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
    iVar1 = param_1[iVar2];
  }
  if (param_1[iVar2] == 0) {
    param_1[iVar2] = param_2;
  }
  return iVar2;
}

