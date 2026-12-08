/*
 * FUN_1007ae50 at 1007ae50
 * undefined FUN_1007ae50(void)
 * Address ranges: 1007ae50-1007ae93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007ae50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_1009d078)();
  uVar1 = (*(code *)PTR_FUN_1009d084)(uVar1,8,param_1 * param_2);
  return uVar1;
}

