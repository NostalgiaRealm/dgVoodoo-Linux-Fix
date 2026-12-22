/*
 * FUN_100883b0 at 100883b0
 * undefined FUN_100883b0(void)
 * Address ranges: 100883b0-100883f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100883b0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100aa078)();
  uVar1 = (*(code *)PTR_FUN_100aa084)(uVar1,8,param_1 * param_2);
  return uVar1;
}

