/*
 * FUN_1008cdce at 1008cdce
 * undefined __fastcall FUN_1008cdce(undefined4 * param_1)
 * Address ranges: 1008cdce-1008ce1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008cdce(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d7c88;
  param_1[3] = &PTR_FUN_100d748c;
  param_1[4] = &PTR_LAB_100d7480;
  thunk_FUN_100d0aac((LPVOID)param_1[0x402e]);
  param_1[0x402e] = 0;
  param_1[0x402f] = 0;
  param_1[0x4030] = 0;
  thunk_FUN_100d0aac((LPVOID)0x0);
  FUN_1008ca41(param_1 + 4);
  *param_1 = &PTR_FUN_100d7d54;
  return;
}

