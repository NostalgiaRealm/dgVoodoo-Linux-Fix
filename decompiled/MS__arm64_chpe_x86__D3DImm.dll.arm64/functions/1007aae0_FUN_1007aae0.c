/*
 * FUN_1007aae0 at 1007aae0
 * undefined FUN_1007aae0(void)
 * Address ranges: 1007aae0-1007ab4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007aae0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = 0;
  while ((iVar1 != 0 && (iVar1 = FUN_10082da0(param_2,param_1[iVar2]), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
    iVar1 = param_1[iVar2];
  }
  if (param_1[iVar2] == 0) {
    param_1[iVar2] = param_2;
  }
  return iVar2;
}

