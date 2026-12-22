/*
 * FUN_101570a0 at 101570a0
 * undefined FUN_101570a0(void)
 * Address ranges: 101570a0-101570e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101570a0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_101910ac)();
  uVar1 = (*(code *)PTR_FUN_101910b8)(uVar1,8,param_1 * param_2);
  return uVar1;
}

