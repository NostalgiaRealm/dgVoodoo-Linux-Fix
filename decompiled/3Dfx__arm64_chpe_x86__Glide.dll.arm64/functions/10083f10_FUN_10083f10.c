/*
 * FUN_10083f10 at 10083f10
 * undefined FUN_10083f10(void)
 * Address ranges: 10083f10-10083f53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083f10(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100a7078)();
    (*(code *)PTR_FUN_100a7088)(uVar1,0,param_1);
  }
  return;
}

