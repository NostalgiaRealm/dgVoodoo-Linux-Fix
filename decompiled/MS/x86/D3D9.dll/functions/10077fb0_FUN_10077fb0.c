/*
 * FUN_10077fb0 at 10077fb0
 * undefined __fastcall FUN_10077fb0(undefined4 * param_1)
 * Address ranges: 10077fb0-10077fe2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10077fb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d7128;
  param_1[0x22] = &PTR_LAB_100d70d4;
  FUN_10078ccd((int)param_1);
  param_1[0x22] = &PTR_FUN_100d71b0;
  *param_1 = &PTR_D3DPERF_GetStatus_100d7950;
  thunk_FUN_100d019c((LPVOID)param_1[3]);
  return;
}

