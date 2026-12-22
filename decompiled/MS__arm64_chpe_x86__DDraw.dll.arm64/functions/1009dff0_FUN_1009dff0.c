/*
 * FUN_1009dff0 at 1009dff0
 * undefined FUN_1009dff0(void)
 * Address ranges: 1009dff0-1009e04f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009dff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100c90b4)(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_FUN_100c9154)(param_1,iVar1);
    return uVar2;
  }
  return 0;
}

