/*
 * FUN_180093a88 at 180093a88
 * undefined __fastcall FUN_180093a88(undefined8 * param_1)
 * Address ranges: 180093a88-180093ad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180093a88(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_1801041b0;
  param_1[0x1c] = &PTR_LAB_180104138;
  FUN_180093dc4((longlong)param_1);
  param_1[0x1c] = &PTR_FUN_180103ea8;
  *param_1 = &PTR_D3DPERF_GetStatus_180104dc0;
  FUN_1800fc3d0((LPVOID)param_1[3]);
  return;
}

