/*
 * FUN_10087e08 at 10087e08
 * undefined __fastcall FUN_10087e08(undefined4 * param_1)
 * Address ranges: 10087e08-10087e3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10087e08(undefined4 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_100d7bb4;
  param_1[0x30] = &PTR_LAB_100d7b78;
  FUN_100880bb((int)param_1);
  param_1[0x30] = &PTR_FUN_100d7638;
  *param_1 = &PTR_D3DPERF_GetStatus_100d7e04;
  thunk_FUN_100d0aac((LPVOID)param_1[3]);
  return;
}

