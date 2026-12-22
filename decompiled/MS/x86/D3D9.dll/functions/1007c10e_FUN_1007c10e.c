/*
 * FUN_1007c10e at 1007c10e
 * undefined __fastcall FUN_1007c10e(undefined4 * param_1)
 * Address ranges: 1007c10e-1007c140
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007c10e(undefined4 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_100d77bc;
  param_1[0x22] = &PTR_LAB_100d7780;
  FUN_1007c378((int)param_1);
  param_1[0x22] = &PTR_FUN_100d7638;
  *param_1 = &PTR_D3DPERF_GetStatus_100d7e04;
  thunk_FUN_100d0aac((LPVOID)param_1[3]);
  return;
}

