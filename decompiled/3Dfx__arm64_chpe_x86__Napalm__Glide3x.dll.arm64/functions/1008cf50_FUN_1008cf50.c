/*
 * FUN_1008cf50 at 1008cf50
 * undefined FUN_1008cf50(void)
 * Address ranges: 1008cf50-1008d053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008cf50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_100b2040)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_100b20d8)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_1008d240(iVar1);
    iVar1 = (*(code *)PTR_FUN_100b2040)(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar3 = (*(code *)PTR_FUN_100b20d8)(param_1,iVar1);
      if (((iVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_100b2098)(param_1,iVar1), iVar1 != 0)) &&
         (iVar1 = (*(code *)PTR_FUN_100b209c)(iVar1), iVar1 != 0)) {
        FUN_1008d9a0(uVar2,iVar1,iVar3);
        return uVar2;
      }
    }
    FUN_1008d260(uVar2);
  }
  return 0;
}

