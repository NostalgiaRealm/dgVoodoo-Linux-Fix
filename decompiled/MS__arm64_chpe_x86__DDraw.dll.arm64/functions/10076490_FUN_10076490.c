/*
 * FUN_10076490 at 10076490
 * undefined FUN_10076490(void)
 * Address ranges: 10076490-100764f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10076490(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100c0e58;
  FUN_10076c80(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_10073360(puVar1);
  } while (iVar2 != 0);
  FUN_10076690(param_1);
  return;
}

