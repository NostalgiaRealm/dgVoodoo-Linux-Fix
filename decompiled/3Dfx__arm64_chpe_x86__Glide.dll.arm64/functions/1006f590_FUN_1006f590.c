/*
 * FUN_1006f590 at 1006f590
 * undefined FUN_1006f590(void)
 * Address ranges: 1006f590-1006f607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f590(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1009f374;
  FUN_1006fb80(param_1);
  FUN_10083f80(param_1[0x13c]);
  FUN_10083f80(param_1[0x131]);
  FUN_10083f80(param_1[0x12e]);
  iVar2 = 8;
  param_1 = param_1 + 0x127;
  do {
    puVar1 = param_1 + -0xd;
    iVar2 = iVar2 + -1;
    param_1 = param_1 + -0xe;
    FUN_10083f80(*puVar1);
  } while (iVar2 != 0);
  return;
}

