/*
 * FUN_10133590 at 10133590
 * undefined FUN_10133590(void)
 * Address ranges: 10133590-101335d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10133590(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_1016d0a8)();
  uVar1 = (*(code *)PTR_FUN_1016d0b4)(uVar1,8,param_1 * param_2);
  return uVar1;
}

