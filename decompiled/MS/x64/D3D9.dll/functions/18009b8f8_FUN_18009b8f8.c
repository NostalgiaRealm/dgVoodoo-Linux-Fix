/*
 * FUN_18009b8f8 at 18009b8f8
 * undefined __fastcall FUN_18009b8f8(undefined8 * param_1)
 * Address ranges: 18009b8f8-18009b943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009b8f8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180104488;
  param_1[0x20] = &PTR_LAB_1801045c8;
  FUN_18009eb3c((longlong)param_1);
  param_1[0x20] = &PTR_FUN_180103ea8;
  *param_1 = &PTR_D3DPERF_GetStatus_180104dc0;
  FUN_1800fc3d0((LPVOID)param_1[3]);
  return;
}

