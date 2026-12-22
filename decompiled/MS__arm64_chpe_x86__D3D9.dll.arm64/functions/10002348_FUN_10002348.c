/*
 * FUN_10002348 at 10002348
 * undefined FUN_10002348(void)
 * Address ranges: 10002348-100023cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10002348(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  iVar4 = FUN_10156250(param_2 + *piVar1 * 2);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_10156540(iVar4,iVar2,*piVar1);
  FUN_10156270(*param_1);
  *param_1 = iVar4;
  param_1[1] = (iVar3 - iVar2) + iVar4;
  *piVar1 = param_2 + *piVar1 * 2;
  return;
}

