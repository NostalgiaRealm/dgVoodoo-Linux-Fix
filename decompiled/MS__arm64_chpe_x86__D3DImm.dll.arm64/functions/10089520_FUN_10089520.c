/*
 * FUN_10089520 at 10089520
 * undefined FUN_10089520(void)
 * Address ranges: 10089520-10089563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089520(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100a9034)();
    (*(code *)PTR_FUN_100a903c)(uVar1,0,param_1);
  }
  return;
}

