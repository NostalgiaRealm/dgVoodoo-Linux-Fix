/*
 * FUN_1008db50 at 1008db50
 * undefined FUN_1008db50(void)
 * Address ranges: 1008db50-1008db93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008db50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100b2078)();
  uVar1 = (*(code *)PTR_FUN_100b2084)(uVar1,8,param_1 * param_2);
  return uVar1;
}

