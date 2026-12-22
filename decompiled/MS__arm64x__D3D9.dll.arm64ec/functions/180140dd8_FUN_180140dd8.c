/*
 * FUN_180140dd8 at 180140dd8
 * undefined FUN_180140dd8(void)
 * Address ranges: 180140dd8-180140e1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180140dd8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_native_180223f40;
  FUN_180140680(param_1 + 2);
  if ((param_2 & 1) != 0) {
    FUN_18021c0c0(param_1,0x88);
  }
  return param_1;
}

