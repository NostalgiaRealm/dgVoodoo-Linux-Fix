/*
 * FUN_1008d150 at 1008d150
 * undefined FUN_1008d150(void)
 * Address ranges: 1008d150-1008d193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008d150(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100b2078)();
  uVar1 = (*(code *)PTR_FUN_100b2084)(uVar1,0,param_1);
  return uVar1;
}

