/*
 * FUN_10077830 at 10077830
 * undefined FUN_10077830(void)
 * Address ranges: 10077830-100778b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10077830(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  iVar4 = FUN_10083f60(param_2 + *piVar1 * 2);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_100846c0(iVar4,iVar2,*piVar1);
  FUN_10083f80(*param_1);
  *param_1 = iVar4;
  param_1[1] = (iVar3 - iVar2) + iVar4;
  *piVar1 = param_2 + *piVar1 * 2;
  return;
}

