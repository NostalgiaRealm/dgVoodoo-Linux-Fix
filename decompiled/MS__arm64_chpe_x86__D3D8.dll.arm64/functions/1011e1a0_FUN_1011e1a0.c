/*
 * FUN_1011e1a0 at 1011e1a0
 * undefined FUN_1011e1a0(void)
 * Address ranges: 1011e1a0-1011e1e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011e1a0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_101540a8)();
  uVar1 = (*(code *)PTR_FUN_101540b4)(uVar1,0,param_1);
  return uVar1;
}

