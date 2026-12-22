/*
 * FUN_1001535d at 1001535d
 * undefined __fastcall FUN_1001535d(undefined4 * param_1)
 * Address ranges: 1001535d-10015377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001535d(undefined4 *param_1)

{
  param_1[0x13] = &PTR_LAB_100d6690;
  *param_1 = &PTR_D3DPERF_GetStatus_100d66a4;
  if (param_1[0x14] != 0) {
    FUN_10001610(param_1[0x14]);
  }
  return;
}

