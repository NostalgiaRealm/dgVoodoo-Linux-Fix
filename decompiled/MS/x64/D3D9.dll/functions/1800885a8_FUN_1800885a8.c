/*
 * FUN_1800885a8 at 1800885a8
 * undefined __fastcall FUN_1800885a8(undefined8 * param_1)
 * Address ranges: 1800885a8-180088606
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800885a8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180100f88;
  param_1[3] = &PTR_FUN_180100f80;
  param_1[4] = &PTR_D3DPERF_SetMarker_180100f70;
  FUN_18008b3f8((longlong)param_1);
  FUN_1800f9cf0((LPVOID)param_1[0x3aa3]);
  FUN_18008852c(param_1 + 0x3a1d);
  FUN_180088298(param_1 + 0x3a18);
  FUN_1800a8a70(param_1);
  return;
}

