/*
 * FUN_1008d1a0 at 1008d1a0
 * undefined FUN_1008d1a0(void)
 * Address ranges: 1008d1a0-1008d1e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d1a0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100b2078)();
    (*(code *)PTR_FUN_100b2088)(uVar1,0,param_1);
  }
  return;
}

