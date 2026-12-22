/*
 * FUN_1011d270 at 1011d270
 * undefined FUN_1011d270(void)
 * Address ranges: 1011d270-1011d2cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011d270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_10154078)(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_FUN_10154114)(param_1,iVar1);
    return uVar2;
  }
  return 0;
}

