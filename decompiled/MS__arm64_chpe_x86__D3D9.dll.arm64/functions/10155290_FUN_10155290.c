/*
 * FUN_10155290 at 10155290
 * undefined FUN_10155290(void)
 * Address ranges: 10155290-10155393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10155290(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_1019107c)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_10191114)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_10156250(iVar1);
    iVar1 = (*(code *)PTR_FUN_1019107c)(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar3 = (*(code *)PTR_FUN_10191114)(param_1,iVar1);
      if (((iVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_101910d0)(param_1,iVar1), iVar1 != 0)) &&
         (iVar1 = (*(code *)PTR_FUN_101910d4)(iVar1), iVar1 != 0)) {
        FUN_10156540(uVar2,iVar1,iVar3);
        return uVar2;
      }
    }
    FUN_10156270(uVar2);
  }
  return 0;
}

