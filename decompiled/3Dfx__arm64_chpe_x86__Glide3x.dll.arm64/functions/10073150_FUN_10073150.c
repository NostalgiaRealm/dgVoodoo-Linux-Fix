/*
 * FUN_10073150 at 10073150
 * undefined FUN_10073150(void)
 * Address ranges: 10073150-100731b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073150(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100a3178;
  FUN_100738e0(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_10070300(puVar1);
  } while (iVar2 != 0);
  FUN_100732f0(param_1);
  return;
}

