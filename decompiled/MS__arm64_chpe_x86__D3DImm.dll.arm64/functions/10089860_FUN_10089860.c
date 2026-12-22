/*
 * FUN_10089860 at 10089860
 * undefined FUN_10089860(void)
 * Address ranges: 10089860-100898a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10089860(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_100a9034)();
  uVar1 = (*(code *)PTR_FUN_100a9038)(uVar1,8,param_1 * param_2);
  return uVar1;
}

