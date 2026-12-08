/*
 * FUN_1004fb00 at 1004fb00
 * undefined FUN_1004fb00(void)
 * Address ranges: 1004fb00-1004fb47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004fb00(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_native_1015fb4c;
  FUN_1004fa10(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_101326d0(param_1,0x38);
  }
  return param_1;
}

