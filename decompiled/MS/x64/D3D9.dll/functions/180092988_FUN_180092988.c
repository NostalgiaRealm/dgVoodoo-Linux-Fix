/*
 * FUN_180092988 at 180092988
 * undefined __fastcall FUN_180092988(undefined8 * param_1)
 * Address ranges: 180092988-1800929d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180092988(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_1801015e0;
  param_1[0x1c] = &PTR_LAB_180101568;
  FUN_180092cbc((longlong)param_1);
  param_1[0x1c] = &PTR_FUN_1801012d8;
  *param_1 = &PTR_D3DPERF_GetStatus_180102228;
  FUN_1800f9cf0((LPVOID)param_1[3]);
  return;
}

