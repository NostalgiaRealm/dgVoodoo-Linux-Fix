/*
 * FUN_10082d80 at 10082d80
 * undefined FUN_10082d80(void)
 * Address ranges: 10082d80-10082dc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082d80(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100a6078)();
    (*(code *)PTR_FUN_100a6088)(uVar1,0,param_1);
  }
  return;
}

