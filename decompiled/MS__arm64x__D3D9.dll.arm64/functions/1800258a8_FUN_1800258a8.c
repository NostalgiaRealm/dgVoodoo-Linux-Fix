/*
 * FUN_1800258a8 at 1800258a8
 * undefined FUN_1800258a8(void)
 * Address ranges: 1800258a8-18002590f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800258a8(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_180222ed8;
  if (param_1[0xb] != 0) {
    (*__imp_GDI32_dll_DeleteObject)();
    param_1[0xb] = 0;
    param_1[0x10] = 0;
  }
  (**(code **)(*(longlong *)param_1[2] + 0x20))();
  *param_1 = &PTR_thunk_EXT_FUN_0023cb3a_18022d0d8;
  thunk_FUN_1800ffb38(param_1[3]);
  return;
}

