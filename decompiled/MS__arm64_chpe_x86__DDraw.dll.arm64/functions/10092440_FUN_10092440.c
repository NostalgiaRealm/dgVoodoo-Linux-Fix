/*
 * FUN_10092440 at 10092440
 * undefined FUN_10092440(void)
 * Address ranges: 10092440-10092483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10092440(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100ba0d8)();
  uVar1 = (*(code *)PTR_FUN_100ba0e4)(uVar1,8,param_1 * param_2);
  return uVar1;
}

