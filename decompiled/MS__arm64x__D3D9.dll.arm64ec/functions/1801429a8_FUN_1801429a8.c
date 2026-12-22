/*
 * FUN_1801429a8 at 1801429a8
 * undefined FUN_1801429a8(void)
 * Address ranges: 1801429a8-1801429eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801429a8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_native_1802240f0;
  param_1[4] = &PTR_FUN_1802254f0;
  if ((param_2 & 1) != 0) {
    FUN_18021c0c0(param_1,0x30);
  }
  return param_1;
}

