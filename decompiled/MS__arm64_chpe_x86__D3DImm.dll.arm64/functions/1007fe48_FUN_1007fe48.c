/*
 * FUN_1007fe48 at 1007fe48
 * undefined FUN_1007fe48(void)
 * Address ranges: 1007fe48-1007feb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007fe48(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = 0;
  while ((iVar1 != 0 && (iVar1 = FUN_1008a530(param_2,param_1[iVar2]), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
    iVar1 = param_1[iVar2];
  }
  if (param_1[iVar2] == 0) {
    param_1[iVar2] = param_2;
  }
  return iVar2;
}

