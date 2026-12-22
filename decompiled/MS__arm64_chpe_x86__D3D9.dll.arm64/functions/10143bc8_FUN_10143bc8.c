/*
 * FUN_10143bc8 at 10143bc8
 * undefined FUN_10143bc8(void)
 * Address ranges: 10143bc8-10143c33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10143bc8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = 0;
  while ((iVar1 != 0 && (iVar1 = FUN_10156610(param_2,param_1[iVar2]), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
    iVar1 = param_1[iVar2];
  }
  if (param_1[iVar2] == 0) {
    param_1[iVar2] = param_2;
  }
  return iVar2;
}

