/*
 * FUN_1003e9d0 at 1003e9d0
 * undefined FUN_1003e9d0(void)
 * Address ranges: 1003e9d0-1003ea07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e9d0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  iVar2 = FUN_10030240(*param_1);
  *(bool *)uVar1 = iVar2 != 0;
  return;
}

