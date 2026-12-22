/*
 * FUN_10076690 at 10076690
 * undefined FUN_10076690(void)
 * Address ranges: 10076690-10076707
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10076690(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100c0ea0;
  FUN_10076c80(param_1);
  FUN_1009ed30(param_1[0x13c]);
  FUN_1009ed30(param_1[0x131]);
  FUN_1009ed30(param_1[0x12e]);
  iVar2 = 8;
  param_1 = param_1 + 0x127;
  do {
    puVar1 = param_1 + -0xd;
    iVar2 = iVar2 + -1;
    param_1 = param_1 + -0xe;
    FUN_1009ed30(*puVar1);
  } while (iVar2 != 0);
  return;
}

