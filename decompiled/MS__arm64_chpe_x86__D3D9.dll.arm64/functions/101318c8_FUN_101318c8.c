/*
 * FUN_101318c8 at 101318c8
 * undefined FUN_101318c8(void)
 * Address ranges: 101318c8-10131927
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101318c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_1016d078)(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_FUN_1016d110)(param_1,iVar1);
    return uVar2;
  }
  return 0;
}

