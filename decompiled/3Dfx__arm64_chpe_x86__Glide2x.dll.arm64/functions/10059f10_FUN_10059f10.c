/*
 * FUN_10059f10 at 10059f10
 * undefined FUN_10059f10(void)
 * Address ranges: 10059f10-1005a013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059f10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_100a6040)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_100a60d8)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_10082e20(iVar1);
    iVar1 = (*(code *)PTR_FUN_100a6040)(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar3 = (*(code *)PTR_FUN_100a60d8)(param_1,iVar1);
      if (((iVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_100a6098)(param_1,iVar1), iVar1 != 0)) &&
         (iVar1 = (*(code *)PTR_FUN_100a609c)(iVar1), iVar1 != 0)) {
        FUN_10083580(uVar2,iVar1,iVar3);
        return uVar2;
      }
    }
    FUN_10082e40(uVar2);
  }
  return 0;
}

