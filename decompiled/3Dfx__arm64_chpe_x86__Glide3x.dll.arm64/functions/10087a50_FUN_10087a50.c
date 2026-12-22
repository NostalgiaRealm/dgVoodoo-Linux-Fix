/*
 * FUN_10087a50 at 10087a50
 * undefined FUN_10087a50(void)
 * Address ranges: 10087a50-10087a93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087a50(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100aa078)();
    (*(code *)PTR_FUN_100aa088)(uVar1,0,param_1);
  }
  return;
}

