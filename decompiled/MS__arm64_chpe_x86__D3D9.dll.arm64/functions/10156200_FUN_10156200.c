/*
 * FUN_10156200 at 10156200
 * undefined FUN_10156200(void)
 * Address ranges: 10156200-10156243
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10156200(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_101910ac)();
    (*(code *)PTR_FUN_101910bc)(uVar1,0,param_1);
  }
  return;
}

