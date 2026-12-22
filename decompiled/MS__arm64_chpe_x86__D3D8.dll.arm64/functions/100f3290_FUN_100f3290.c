/*
 * FUN_100f3290 at 100f3290
 * undefined FUN_100f3290(void)
 * Address ranges: 100f3290-100f32f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f3290(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1014994c;
  FUN_100f49d8(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_100efed0(puVar1);
  } while (iVar2 != 0);
  FUN_100f4780(param_1);
  return;
}

