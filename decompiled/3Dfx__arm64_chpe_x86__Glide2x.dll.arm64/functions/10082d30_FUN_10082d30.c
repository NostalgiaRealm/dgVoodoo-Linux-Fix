/*
 * FUN_10082d30 at 10082d30
 * undefined FUN_10082d30(void)
 * Address ranges: 10082d30-10082d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10082d30(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a6078)();
  uVar1 = (*(code *)PTR_FUN_100a6084)(uVar1,0,param_1);
  return uVar1;
}

