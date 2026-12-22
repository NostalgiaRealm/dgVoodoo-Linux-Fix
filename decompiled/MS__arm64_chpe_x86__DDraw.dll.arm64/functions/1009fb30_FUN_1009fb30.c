/*
 * FUN_1009fb30 at 1009fb30
 * undefined FUN_1009fb30(void)
 * Address ranges: 1009fb30-1009fb73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009fb30(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100c90e8)();
  uVar1 = (*(code *)PTR_FUN_100c90f4)(uVar1,8,param_1 * param_2);
  return uVar1;
}

