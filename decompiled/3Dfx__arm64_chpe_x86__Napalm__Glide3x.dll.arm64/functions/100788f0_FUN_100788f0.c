/*
 * FUN_100788f0 at 100788f0
 * undefined FUN_100788f0(void)
 * Address ranges: 100788f0-10078953
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100788f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100a9558;
  FUN_10079080(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_10075aa0(puVar1);
  } while (iVar2 != 0);
  FUN_10078a90(param_1);
  return;
}

