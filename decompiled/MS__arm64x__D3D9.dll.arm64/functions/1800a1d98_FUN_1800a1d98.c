/*
 * FUN_1800a1d98 at 1800a1d98
 * undefined FUN_1800a1d98(void)
 * Address ranges: 1800a1d98-1800a1e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a1d98(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_18022f1c8;
  param_1[3] = &PTR_FUN_18022e230;
  param_1[4] = &PTR_D3DPERF_SetMarker_1802256c8;
  thunk_FUN_1800ffb38(param_1[0x201f]);
  param_1[0x201f] = 0;
  param_1[0x2020] = 0;
  thunk_FUN_1800ffb38(0);
  param_1[4] = &PTR_D3DPERF_SetMarker_180226788;
  (*__imp_GDI32_dll_DeleteObject)(param_1[9]);
  (*__imp_GDI32_dll_DeleteObject)(param_1[8]);
  (*__imp_KERNEL32_dll_UnmapViewOfFile)(param_1[6]);
  (*__imp_KERNEL32_dll_CloseHandle)(param_1[5]);
  *param_1 = &PTR_FUN_18022f360;
  return;
}

