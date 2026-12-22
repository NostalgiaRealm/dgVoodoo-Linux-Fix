/*
 * FUN_1004da40 at 1004da40
 * undefined FUN_1004da40(void)
 * Address ranges: 1004da40-1004daef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1004da40(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_100aa040)(param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_100aa0d8)(param_2,iVar1);
    if (((iVar2 != 0) && (iVar1 = (*(code *)PTR_FUN_100aa098)(param_2,iVar1), iVar1 != 0)) &&
       (iVar1 = (*(code *)PTR_FUN_100aa09c)(iVar1), iVar1 != 0)) {
      FUN_10088200(param_5,iVar1,iVar2);
      return 1;
    }
  }
  return 0;
}

