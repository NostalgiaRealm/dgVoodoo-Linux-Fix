/*
 * FUN_1007de00 at 1007de00
 * undefined FUN_1007de00(void)
 * Address ranges: 1007de00-1007de43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007de00(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100a0078)();
    (*(code *)PTR_FUN_100a0088)(uVar1,0,param_1);
  }
  return;
}

