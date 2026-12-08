/*
 * FUN_10081d30 at 10081d30
 * undefined FUN_10081d30(void)
 * Address ranges: 10081d30-10081d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10081d30(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a1034)();
  uVar1 = (*(code *)PTR_FUN_100a1038)(uVar1,0,param_1);
  return uVar1;
}

