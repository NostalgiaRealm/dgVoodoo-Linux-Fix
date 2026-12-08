/*
 * FUN_10084fa8 at 10084fa8
 * undefined FUN_10084fa8(void)
 * Address ranges: 10084fa8-1008502b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084fa8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  iVar4 = FUN_10091600(param_2 + *piVar1 * 2);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_100918f0(iVar4,iVar2,*piVar1);
  FUN_10091620(*param_1);
  *param_1 = iVar4;
  param_1[1] = (iVar3 - iVar2) + iVar4;
  *piVar1 = param_2 + *piVar1 * 2;
  return;
}

