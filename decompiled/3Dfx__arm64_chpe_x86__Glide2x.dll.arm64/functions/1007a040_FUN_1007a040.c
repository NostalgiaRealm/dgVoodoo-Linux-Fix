/*
 * FUN_1007a040 at 1007a040
 * undefined FUN_1007a040(void)
 * Address ranges: 1007a040-1007a083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007a040(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_1009d078)();
  uVar1 = (*(code *)PTR_FUN_1009d084)(uVar1,0,param_1);
  return uVar1;
}

