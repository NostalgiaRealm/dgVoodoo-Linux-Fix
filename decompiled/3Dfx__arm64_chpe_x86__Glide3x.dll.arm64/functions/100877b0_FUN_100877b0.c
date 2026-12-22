/*
 * FUN_100877b0 at 100877b0
 * undefined FUN_100877b0(void)
 * Address ranges: 100877b0-100878b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100877b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_100aa040)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_100aa0d8)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_10087aa0(iVar1);
    iVar1 = (*(code *)PTR_FUN_100aa040)(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar3 = (*(code *)PTR_FUN_100aa0d8)(param_1,iVar1);
      if (((iVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_100aa098)(param_1,iVar1), iVar1 != 0)) &&
         (iVar1 = (*(code *)PTR_FUN_100aa09c)(iVar1), iVar1 != 0)) {
        FUN_10088200(uVar2,iVar1,iVar3);
        return uVar2;
      }
    }
    FUN_10087ac0(uVar2);
  }
  return 0;
}

