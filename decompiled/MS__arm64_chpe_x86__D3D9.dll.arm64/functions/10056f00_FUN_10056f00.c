/*
 * FUN_10056f00 at 10056f00
 * undefined FUN_10056f00(void)
 * Address ranges: 10056f00-10056f4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10056f00(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_native_10183bac;
  param_1[4] = &PTR_FUN_10183e8c;
  if ((param_2 & 1) != 0) {
    FUN_10156200(param_1,0x18);
  }
  return param_1;
}

