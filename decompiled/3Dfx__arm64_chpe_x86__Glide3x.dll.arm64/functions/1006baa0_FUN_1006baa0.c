/*
 * FUN_1006baa0 at 1006baa0
 * undefined FUN_1006baa0(void)
 * Address ranges: 1006baa0-1006bb03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006baa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_10099178;
  FUN_1006c4d8(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_10069180(puVar1);
  } while (iVar2 != 0);
  FUN_1006bd40(param_1);
  return;
}

