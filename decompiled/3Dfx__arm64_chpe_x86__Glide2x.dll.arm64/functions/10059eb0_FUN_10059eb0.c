/*
 * FUN_10059eb0 at 10059eb0
 * undefined FUN_10059eb0(void)
 * Address ranges: 10059eb0-10059f0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a6040)(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_FUN_100a60d8)(param_1,iVar1);
    return uVar2;
  }
  return 0;
}

