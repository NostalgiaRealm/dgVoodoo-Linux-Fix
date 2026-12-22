/*
 * FUN_10155e00 at 10155e00
 * undefined FUN_10155e00(void)
 * Address ranges: 10155e00-10155eaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10155e00(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_1019107c)(param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_10191114)(param_2,iVar1);
    if (((iVar2 != 0) && (iVar1 = (*(code *)PTR_FUN_101910d0)(param_2,iVar1), iVar1 != 0)) &&
       (iVar1 = (*(code *)PTR_FUN_101910d4)(iVar1), iVar1 != 0)) {
      FUN_10156540(param_5,iVar1,iVar2);
      return 1;
    }
  }
  return 0;
}

