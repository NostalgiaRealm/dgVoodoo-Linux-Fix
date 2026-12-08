/*
 * FUN_1006bce0 at 1006bce0
 * undefined FUN_1006bce0(void)
 * Address ranges: 1006bce0-1006bd43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bce0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100b2dc8;
  FUN_1006c778(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_100693f0(puVar1);
  } while (iVar2 != 0);
  FUN_1006bfe0(param_1);
  return;
}

