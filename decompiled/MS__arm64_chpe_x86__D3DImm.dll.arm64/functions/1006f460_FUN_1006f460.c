/*
 * FUN_1006f460 at 1006f460
 * undefined FUN_1006f460(void)
 * Address ranges: 1006f460-1006f4c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f460(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1009cef0;
  FUN_10070980(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_1006cb80(puVar1);
  } while (iVar2 != 0);
  FUN_1006fed0(param_1);
  return;
}

