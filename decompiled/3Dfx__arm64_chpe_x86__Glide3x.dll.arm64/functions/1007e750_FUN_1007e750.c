/*
 * FUN_1007e750 at 1007e750
 * undefined FUN_1007e750(void)
 * Address ranges: 1007e750-1007e793
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007e750(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a0078)();
  uVar1 = (*(code *)PTR_FUN_100a0084)(uVar1,8,param_1 * param_2);
  return uVar1;
}

