/*
 * FUN_1800a2f30 at 1800a2f30
 * undefined __fastcall FUN_1800a2f30(undefined8 * param_1)
 * Address ranges: 1800a2f30-1800a2f7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a2f30(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_180104990;
  param_1[0x20] = &PTR_LAB_180104918;
  FUN_1800a332c((longlong)param_1);
  param_1[0x20] = &PTR_FUN_180103ea8;
  *param_1 = &PTR_D3DPERF_GetStatus_180104dc0;
  FUN_1800fc3d0((LPVOID)param_1[3]);
  return;
}

