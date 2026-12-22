/*
 * FUN_1012a3d0 at 1012a3d0
 * undefined FUN_1012a3d0(void)
 * Address ranges: 1012a3d0-1012a433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012a3d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1018504c;
  FUN_1012bb18(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_10126ae0(puVar1);
  } while (iVar2 != 0);
  FUN_1012b8c0(param_1);
  return;
}

