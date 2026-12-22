/*
 * FUN_10053200 at 10053200
 * undefined FUN_10053200(void)
 * Address ranges: 10053200-100532af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10053200(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_100b2040)(param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_100b20d8)(param_2,iVar1);
    if (((iVar2 != 0) && (iVar1 = (*(code *)PTR_FUN_100b2098)(param_2,iVar1), iVar1 != 0)) &&
       (iVar1 = (*(code *)PTR_FUN_100b209c)(iVar1), iVar1 != 0)) {
      FUN_1008d9a0(param_5,iVar1,iVar2);
      return 1;
    }
  }
  return 0;
}

