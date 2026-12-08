/*
 * FUN_1007bc64 at 1007bc64
 * undefined __fastcall FUN_1007bc64(undefined4 * param_1)
 * Address ranges: 1007bc64-1007bc96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007bc64(undefined4 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_100d7334;
  param_1[0x22] = &PTR_LAB_100d72f8;
  FUN_1007bed2((int)param_1);
  param_1[0x22] = &PTR_FUN_100d71b0;
  *param_1 = &PTR_D3DPERF_GetStatus_100d7950;
  thunk_FUN_100d019c((LPVOID)param_1[3]);
  return;
}

