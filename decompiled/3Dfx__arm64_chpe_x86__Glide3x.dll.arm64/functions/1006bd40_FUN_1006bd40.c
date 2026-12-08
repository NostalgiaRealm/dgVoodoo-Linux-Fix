/*
 * FUN_1006bd40 at 1006bd40
 * undefined FUN_1006bd40(void)
 * Address ranges: 1006bd40-1006bdb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bd40(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_100991c0;
  FUN_1006c4d8(param_1);
  FUN_1007de70(param_1[0x13c]);
  FUN_1007de70(param_1[0x131]);
  FUN_1007de70(param_1[0x12e]);
  iVar1 = 8;
  param_1 = param_1 + 0x128;
  do {
    param_1 = param_1 + -0xe;
    iVar1 = iVar1 + -1;
    FUN_1007de70(*param_1);
  } while (iVar1 != 0);
  return;
}

