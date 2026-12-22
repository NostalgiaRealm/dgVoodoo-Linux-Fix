/*
 * FUN_1011d2d0 at 1011d2d0
 * undefined FUN_1011d2d0(void)
 * Address ranges: 1011d2d0-1011d3d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011d2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_10154078)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_10154114)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_1011e290(iVar1);
    iVar1 = (*(code *)PTR_FUN_10154078)(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar3 = (*(code *)PTR_FUN_10154114)(param_1,iVar1);
      if (((iVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_101540cc)(param_1,iVar1), iVar1 != 0)) &&
         (iVar1 = (*(code *)PTR_FUN_101540d4)(iVar1), iVar1 != 0)) {
        FUN_1011ec30(uVar2,iVar1,iVar3);
        return uVar2;
      }
    }
    FUN_1011e2b0(uVar2);
  }
  return 0;
}

