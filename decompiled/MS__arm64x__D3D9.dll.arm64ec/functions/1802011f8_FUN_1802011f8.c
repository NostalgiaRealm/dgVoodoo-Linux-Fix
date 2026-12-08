/*
 * FUN_1802011f8 at 1802011f8
 * undefined FUN_1802011f8(void)
 * Address ranges: 1802011f8-18020125b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802011f8(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_D3DPERF_GetStatus_native_180238940;
  FUN_1802013a8();
  FUN_180222cb8(param_1[0xd2]);
  FUN_180222cb8(param_1[0xcb]);
  FUN_180222cb8(param_1[0xc9]);
  lVar2 = 8;
  param_1 = param_1 + 0xc3;
  do {
    puVar1 = param_1 + -0xb;
    lVar2 = lVar2 + -1;
    param_1 = param_1 + -0xc;
    FUN_180222cb8(*puVar1);
  } while (lVar2 != 0);
  return;
}

