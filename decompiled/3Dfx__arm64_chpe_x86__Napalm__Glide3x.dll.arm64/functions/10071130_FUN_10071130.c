/*
 * FUN_10071130 at 10071130
 * undefined FUN_10071130(void)
 * Address ranges: 10071130-10071193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071130(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1009f558;
  FUN_10071b68(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_1006e810(puVar1);
  } while (iVar2 != 0);
  FUN_100713d0(param_1);
  return;
}

