/*
 * FUN_180033fa8 at 180033fa8
 * undefined FUN_180033fa8(void)
 * Address ranges: 180033fa8-180033feb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180033fa8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_180234130;
  param_1[4] = &PTR_FUN_180234a10;
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x30);
  }
  return param_1;
}

