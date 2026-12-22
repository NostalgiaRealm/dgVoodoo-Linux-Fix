/*
 * FUN_1801b00c0 at 1801b00c0
 * undefined FUN_1801b00c0(void)
 * Address ranges: 1801b00c0-1801b0117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b00c0(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_native_1802265d0;
  param_1[0x20] = &PTR_FUN_180226558;
  FUN_1801b0440();
  param_1[0x20] = &PTR_FUN_180225a30;
  *param_1 = &PTR_D3DPERF_GetStatus_native_180227158;
  FUN_18021c0c0(param_1[3]);
  return;
}

