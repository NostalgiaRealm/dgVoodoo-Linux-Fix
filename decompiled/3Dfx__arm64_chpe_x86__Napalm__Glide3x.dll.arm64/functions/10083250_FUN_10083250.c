/*
 * FUN_10083250 at 10083250
 * undefined FUN_10083250(void)
 * Address ranges: 10083250-100832f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10083250(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  iVar1 = (*(code *)PTR_FUN_100a8040)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_100a80d8)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_100834e0(iVar1);
    uVar3 = FUN_10083198(param_1,param_2,param_3,uVar2);
    if ((uVar3 & 1) != 0) {
      return uVar2;
    }
    FUN_10083500(uVar2);
  }
  return 0;
}

