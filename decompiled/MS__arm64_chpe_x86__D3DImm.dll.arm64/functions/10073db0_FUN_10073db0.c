/*
 * FUN_10073db0 at 10073db0
 * undefined FUN_10073db0(void)
 * Address ranges: 10073db0-10073e13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073db0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100a4f10;
  FUN_10074f60(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_100711b0(puVar1);
  } while (iVar2 != 0);
  FUN_10074970(param_1);
  return;
}

