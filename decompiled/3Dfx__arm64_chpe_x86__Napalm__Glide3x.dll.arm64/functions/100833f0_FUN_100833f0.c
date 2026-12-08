/*
 * FUN_100833f0 at 100833f0
 * undefined FUN_100833f0(void)
 * Address ranges: 100833f0-10083433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100833f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a8078)();
  uVar1 = (*(code *)PTR_FUN_100a8084)(uVar1,0,param_1);
  return uVar1;
}

