/*
 * FUN_10082454 at 10082454
 * undefined __fastcall FUN_10082454(undefined4 * param_1)
 * Address ranges: 10082454-10082486
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10082454(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d74a8;
  param_1[0x30] = &PTR_LAB_100d7548;
  FUN_10084ba1((int)param_1);
  param_1[0x30] = &PTR_FUN_100d71b0;
  *param_1 = &PTR_D3DPERF_GetStatus_100d7950;
  thunk_FUN_100d019c((LPVOID)param_1[3]);
  return;
}

