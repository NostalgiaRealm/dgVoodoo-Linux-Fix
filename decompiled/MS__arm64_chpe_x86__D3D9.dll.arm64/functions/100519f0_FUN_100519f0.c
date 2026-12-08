/*
 * FUN_100519f0 at 100519f0
 * undefined FUN_100519f0(void)
 * Address ranges: 100519f0-10051a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100519f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1015fb84;
  FUN_10051238(param_1[3],param_1[1],param_1[2]);
  FUN_10132740(param_1[0x1a]);
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *param_1 = &PTR_D3DPERF_GetStatus_native_1015fb7c;
  param_1[4] = &PTR_FUN_1015fe5c;
  return;
}

