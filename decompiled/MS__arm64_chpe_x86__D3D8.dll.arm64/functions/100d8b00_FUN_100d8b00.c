/*
 * FUN_100d8b00 at 100d8b00
 * undefined FUN_100d8b00(void)
 * Address ranges: 100d8b00-100d8b63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d8b00(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1012a908;
  FUN_100dacb8(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_100d5e90(puVar1);
  } while (iVar2 != 0);
  FUN_100da520(param_1);
  return;
}

