/*
 * FUN_1800a1a60 at 1800a1a60
 * undefined __fastcall FUN_1800a1a60(undefined8 * param_1)
 * Address ranges: 1800a1a60-1800a1aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a1a60(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_180101dc0;
  param_1[0x20] = &PTR_LAB_180101d48;
  FUN_1800a1e50((longlong)param_1);
  param_1[0x20] = &PTR_FUN_1801012d8;
  *param_1 = &PTR_D3DPERF_GetStatus_180102228;
  FUN_1800f9cf0((LPVOID)param_1[3]);
  return;
}

