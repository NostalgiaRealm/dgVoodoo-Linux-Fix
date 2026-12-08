/*
 * FUN_100513d0 at 100513d0
 * undefined FUN_100513d0(void)
 * Address ranges: 100513d0-1005141b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100513d0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_native_1015fb7c;
  param_1[4] = &PTR_FUN_1015fe5c;
  if ((param_2 & 1) != 0) {
    FUN_101326d0(param_1,0x18);
  }
  return param_1;
}

