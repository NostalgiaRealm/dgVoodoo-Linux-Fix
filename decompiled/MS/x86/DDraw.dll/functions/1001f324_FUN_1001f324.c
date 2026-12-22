/*
 * FUN_1001f324 at 1001f324
 * undefined __fastcall FUN_1001f324(undefined4 * param_1)
 * Address ranges: 1001f324-1001f373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001f324(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10064474;
  param_1[3] = &PTR_FUN_10063cd8;
  param_1[4] = &PTR_LAB_10063ccc;
  thunk_FUN_10061061((LPVOID)param_1[0x2e]);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  thunk_FUN_10061061((LPVOID)0x0);
  FUN_1001ef97(param_1 + 4);
  *param_1 = &PTR_FUN_10064528;
  return;
}

