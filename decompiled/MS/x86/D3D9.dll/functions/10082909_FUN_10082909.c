/*
 * FUN_10082909 at 10082909
 * undefined __fastcall FUN_10082909(undefined4 * param_1)
 * Address ranges: 10082909-1008293b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10082909(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d7930;
  param_1[0x30] = &PTR_LAB_100d79d0;
  FUN_10084efe((int)param_1);
  param_1[0x30] = &PTR_FUN_100d7638;
  *param_1 = &PTR_D3DPERF_GetStatus_100d7e04;
  thunk_FUN_100d0aac((LPVOID)param_1[3]);
  return;
}

