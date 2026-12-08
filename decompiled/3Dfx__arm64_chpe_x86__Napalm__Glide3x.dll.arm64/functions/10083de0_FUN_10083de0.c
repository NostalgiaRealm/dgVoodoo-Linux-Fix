/*
 * FUN_10083de0 at 10083de0
 * undefined FUN_10083de0(void)
 * Address ranges: 10083de0-10083e23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10083de0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a8078)();
  uVar1 = (*(code *)PTR_FUN_100a8084)(uVar1,8,param_1 * param_2);
  return uVar1;
}

