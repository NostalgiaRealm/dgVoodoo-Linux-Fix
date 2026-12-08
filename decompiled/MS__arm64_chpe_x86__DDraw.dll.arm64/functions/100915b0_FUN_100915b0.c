/*
 * FUN_100915b0 at 100915b0
 * undefined FUN_100915b0(void)
 * Address ranges: 100915b0-100915f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100915b0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100ba0d8)();
    (*(code *)PTR_FUN_100ba0e8)(uVar1,0,param_1);
  }
  return;
}

