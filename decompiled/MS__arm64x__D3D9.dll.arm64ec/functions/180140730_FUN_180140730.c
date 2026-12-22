/*
 * FUN_180140730 at 180140730
 * undefined FUN_180140730(void)
 * Address ranges: 180140730-180140777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180140730(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_native_180223f40;
  FUN_180140680(param_1 + 2);
  if ((param_2 & 1) != 0) {
    FUN_18021c0c0(param_1,0x48);
  }
  return param_1;
}

