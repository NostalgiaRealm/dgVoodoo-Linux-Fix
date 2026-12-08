/*
 * FUN_1006bfe0 at 1006bfe0
 * undefined FUN_1006bfe0(void)
 * Address ranges: 1006bfe0-1006c053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bfe0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_100b2e10;
  FUN_1006c778(param_1);
  FUN_10091620(param_1[0x13c]);
  FUN_10091620(param_1[0x131]);
  FUN_10091620(param_1[0x12e]);
  iVar1 = 8;
  param_1 = param_1 + 0x128;
  do {
    param_1 = param_1 + -0xe;
    iVar1 = iVar1 + -1;
    FUN_10091620(*param_1);
  } while (iVar1 != 0);
  return;
}

