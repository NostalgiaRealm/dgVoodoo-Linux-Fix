/*
 * FUN_1011de40 at 1011de40
 * undefined FUN_1011de40(void)
 * Address ranges: 1011de40-1011deef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1011de40(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_10154078)(param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_10154114)(param_2,iVar1);
    if (((iVar2 != 0) && (iVar1 = (*(code *)PTR_FUN_101540cc)(param_2,iVar1), iVar1 != 0)) &&
       (iVar1 = (*(code *)PTR_FUN_101540d4)(iVar1), iVar1 != 0)) {
      FUN_1011ec30(param_5,iVar1,iVar2);
      return 1;
    }
  }
  return 0;
}

