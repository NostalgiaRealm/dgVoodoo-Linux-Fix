/*
 * FUN_1007ddb0 at 1007ddb0
 * undefined FUN_1007ddb0(void)
 * Address ranges: 1007ddb0-1007ddf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ddb0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100a0078)();
    (*(code *)PTR_FUN_100a0088)(uVar1,0,param_1);
  }
  return;
}

