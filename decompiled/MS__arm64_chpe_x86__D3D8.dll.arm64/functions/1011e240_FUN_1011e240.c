/*
 * FUN_1011e240 at 1011e240
 * undefined FUN_1011e240(void)
 * Address ranges: 1011e240-1011e283
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011e240(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_101540a8)();
    (*(code *)PTR_FUN_101540b8)(uVar1,0,param_1);
  }
  return;
}

