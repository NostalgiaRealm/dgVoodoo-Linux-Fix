/*
 * FUN_1000c250 at 1000c250
 * undefined FUN_1000c250(void)
 * Address ranges: 1000c250-1000c2ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1000c250(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a6040)(param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_100a60d8)(param_2,iVar1);
    if (((iVar2 != 0) && (iVar1 = (*(code *)PTR_FUN_100a6098)(param_2,iVar1), iVar1 != 0)) &&
       (iVar1 = (*(code *)PTR_FUN_100a609c)(iVar1), iVar1 != 0)) {
      FUN_10083580(param_5,iVar1,iVar2);
      return 1;
    }
  }
  return 0;
}

