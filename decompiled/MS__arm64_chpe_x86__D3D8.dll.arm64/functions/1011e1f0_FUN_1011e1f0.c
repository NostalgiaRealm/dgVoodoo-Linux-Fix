/*
 * FUN_1011e1f0 at 1011e1f0
 * undefined FUN_1011e1f0(void)
 * Address ranges: 1011e1f0-1011e233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011e1f0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_101540a8)();
    (*(code *)PTR_FUN_101540b8)(uVar1,0,param_1);
  }
  return;
}

