/*
 * FUN_100879b0 at 100879b0
 * undefined FUN_100879b0(void)
 * Address ranges: 100879b0-100879f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100879b0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100aa078)();
  uVar1 = (*(code *)PTR_FUN_100aa084)(uVar1,0,param_1);
  return uVar1;
}

