/*
 * FUN_10087fa9 at 10087fa9
 * undefined __fastcall FUN_10087fa9(undefined4 * param_1)
 * Address ranges: 10087fa9-10087fdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10087fa9(undefined4 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_100d772c;
  param_1[0x30] = &PTR_LAB_100d76f0;
  FUN_10088260((int)param_1);
  param_1[0x30] = &PTR_FUN_100d71b0;
  *param_1 = &PTR_D3DPERF_GetStatus_100d7950;
  thunk_FUN_100d019c((LPVOID)param_1[3]);
  return;
}

