/*
 * FUN_1802002a0 at 1802002a0
 * undefined FUN_1802002a0(void)
 * Address ranges: 1802002a0-18020036f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802002a0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180238568;
  FUN_1802013a8();
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    lVar2 = lVar2 + -1;
    FUN_180222cb8(puVar1[-0x253]);
    FUN_180222cb8(puVar1[-599]);
    FUN_180222cb8(puVar1[-0x25b]);
    FUN_180222cb8(puVar1[-0x25f]);
    FUN_180222cb8(puVar1[-0x263]);
    FUN_180222cb8(puVar1[-0x267]);
    FUN_180222cb8(puVar1[-0x26b]);
    FUN_180222cb8(puVar1[-0x26f]);
    puVar1 = puVar1 + -0x318;
  } while (lVar2 != 0);
  FUN_1802011f8(param_1);
  return;
}

