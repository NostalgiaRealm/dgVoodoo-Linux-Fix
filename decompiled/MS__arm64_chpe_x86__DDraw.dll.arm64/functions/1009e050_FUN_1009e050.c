/*
 * FUN_1009e050 at 1009e050
 * undefined FUN_1009e050(void)
 * Address ranges: 1009e050-1009e153
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009e050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_100c90b4)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_100c9154)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_1009ed10(iVar1);
    iVar1 = (*(code *)PTR_FUN_100c90b4)(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar3 = (*(code *)PTR_FUN_100c9154)(param_1,iVar1);
      if (((iVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_100c910c)(param_1,iVar1), iVar1 != 0)) &&
         (iVar1 = (*(code *)PTR_FUN_100c9110)(iVar1), iVar1 != 0)) {
        FUN_1009f000(uVar2,iVar1,iVar3);
        return uVar2;
      }
    }
    FUN_1009ed30(uVar2);
  }
  return 0;
}

