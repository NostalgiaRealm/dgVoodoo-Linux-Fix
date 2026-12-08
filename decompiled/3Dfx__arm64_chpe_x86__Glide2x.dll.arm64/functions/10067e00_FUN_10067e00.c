/*
 * FUN_10067e00 at 10067e00
 * undefined FUN_10067e00(void)
 * Address ranges: 10067e00-10067e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067e00(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100952fc;
  FUN_10068838(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_100654e0(puVar1);
  } while (iVar2 != 0);
  FUN_100680a0(param_1);
  return;
}

