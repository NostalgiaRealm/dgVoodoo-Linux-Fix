/*
 * FUN_1007dd60 at 1007dd60
 * undefined FUN_1007dd60(void)
 * Address ranges: 1007dd60-1007dda3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007dd60(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a0078)();
  uVar1 = (*(code *)PTR_FUN_100a0084)(uVar1,0,param_1);
  return uVar1;
}

