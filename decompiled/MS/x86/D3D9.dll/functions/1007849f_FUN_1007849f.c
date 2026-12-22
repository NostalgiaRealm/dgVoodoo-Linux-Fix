/*
 * FUN_1007849f at 1007849f
 * undefined __fastcall FUN_1007849f(undefined4 * param_1)
 * Address ranges: 1007849f-100784d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007849f(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d75b0;
  param_1[0x22] = &PTR_LAB_100d755c;
  FUN_100791af((int)param_1);
  param_1[0x22] = &PTR_FUN_100d7638;
  *param_1 = &PTR_D3DPERF_GetStatus_100d7e04;
  thunk_FUN_100d0aac((LPVOID)param_1[3]);
  return;
}

