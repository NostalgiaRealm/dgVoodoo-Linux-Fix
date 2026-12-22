/*
 * FUN_101561b0 at 101561b0
 * undefined FUN_101561b0(void)
 * Address ranges: 101561b0-101561f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101561b0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_101910ac)();
    (*(code *)PTR_FUN_101910bc)(uVar1,0,param_1);
  }
  return;
}

