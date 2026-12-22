/*
 * FUN_1009e780 at 1009e780
 * undefined FUN_1009e780(void)
 * Address ranges: 1009e780-1009e82f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1009e780(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_100c90b4)(param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_100c9154)(param_2,iVar1);
    if (((iVar2 != 0) && (iVar1 = (*(code *)PTR_FUN_100c910c)(param_2,iVar1), iVar1 != 0)) &&
       (iVar1 = (*(code *)PTR_FUN_100c9110)(iVar1), iVar1 != 0)) {
      FUN_1009f000(param_5,iVar1,iVar2);
      return 1;
    }
  }
  return 0;
}

