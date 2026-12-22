/*
 * FUN_1012b8c0 at 1012b8c0
 * undefined FUN_1012b8c0(void)
 * Address ranges: 1012b8c0-1012b937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012b8c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_D3DPERF_GetStatus_native_10185094;
  FUN_1012bb18(param_1);
  FUN_10156270(param_1[0x13c]);
  FUN_10156270(param_1[0x131]);
  FUN_10156270(param_1[0x12e]);
  iVar2 = 8;
  param_1 = param_1 + 0x127;
  do {
    puVar1 = param_1 + -0xd;
    iVar2 = iVar2 + -1;
    param_1 = param_1 + -0xe;
    FUN_10156270(*puVar1);
  } while (iVar2 != 0);
  return;
}

