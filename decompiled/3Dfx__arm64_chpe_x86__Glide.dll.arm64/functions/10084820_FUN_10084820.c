/*
 * FUN_10084820 at 10084820
 * undefined FUN_10084820(void)
 * Address ranges: 10084820-10084863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10084820(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a7078)();
  uVar1 = (*(code *)PTR_FUN_100a7084)(uVar1,8,param_1 * param_2);
  return uVar1;
}

