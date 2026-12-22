/*
 * FUN_1011f0e0 at 1011f0e0
 * undefined FUN_1011f0e0(void)
 * Address ranges: 1011f0e0-1011f123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011f0e0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_101540a8)();
  uVar1 = (*(code *)PTR_FUN_101540b4)(uVar1,8,param_1 * param_2);
  return uVar1;
}

