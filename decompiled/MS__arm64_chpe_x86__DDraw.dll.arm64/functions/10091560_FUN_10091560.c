/*
 * FUN_10091560 at 10091560
 * undefined FUN_10091560(void)
 * Address ranges: 10091560-100915a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10091560(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100ba0d8)();
    (*(code *)PTR_FUN_100ba0e8)(uVar1,0,param_1);
  }
  return;
}

