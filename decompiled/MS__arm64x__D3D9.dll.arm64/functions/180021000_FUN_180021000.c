/*
 * FUN_180021000 at 180021000
 * undefined FUN_180021000(void)
 * Address ranges: 180021000-180021067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021000(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_180229ed8;
  if (param_1[0xb] != 0) {
    (*__imp_GDI32_dll_DeleteObject)();
    param_1[0xb] = 0;
    param_1[0x10] = 0;
  }
  (**(code **)(*(longlong *)param_1[2] + 0x20))();
  *param_1 = &PTR_thunk_EXT_FUN_00243002_1802339e8;
  thunk_FUN_1801033d0(param_1[3]);
  return;
}

