/*
 * FUN_1010b6b0 at 1010b6b0
 * undefined FUN_1010b6b0(void)
 * Address ranges: 1010b6b0-1010b713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010b6b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_10161008;
  FUN_1010d868(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_101084f0(puVar1);
  } while (iVar2 != 0);
  FUN_1010d0d0(param_1);
  return;
}

