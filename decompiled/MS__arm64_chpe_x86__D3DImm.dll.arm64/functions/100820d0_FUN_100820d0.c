/*
 * FUN_100820d0 at 100820d0
 * undefined FUN_100820d0(void)
 * Address ranges: 100820d0-10082113
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100820d0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a1034)();
  uVar1 = (*(code *)PTR_FUN_100a1038)(uVar1,8,param_1 * param_2);
  return uVar1;
}

