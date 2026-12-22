/*
 * FUN_1000d490 at 1000d490
 * undefined FUN_1000d490(void)
 * Address ranges: 1000d490-1000d53f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1000d490(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a7040)(param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_100a70d8)(param_2,iVar1);
    if (((iVar2 != 0) && (iVar1 = (*(code *)PTR_FUN_100a7098)(param_2,iVar1), iVar1 != 0)) &&
       (iVar1 = (*(code *)PTR_FUN_100a709c)(iVar1), iVar1 != 0)) {
      FUN_100846c0(param_5,iVar1,iVar2);
      return 1;
    }
  }
  return 0;
}

