/*
 * FUN_1006f3f0 at 1006f3f0
 * undefined FUN_1006f3f0(void)
 * Address ranges: 1006f3f0-1006f453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f3f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1009f32c;
  FUN_1006fb80(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_1006c5a0(puVar1);
  } while (iVar2 != 0);
  FUN_1006f590(param_1);
  return;
}

