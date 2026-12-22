/*
 * FUN_10076e61 at 10076e61
 * undefined __fastcall FUN_10076e61(undefined4 * param_1)
 * Address ranges: 10076e61-10076eb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10076e61(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100b44f8;
  param_1[3] = &PTR_FUN_100b3d24;
  param_1[4] = &PTR_LAB_100b3d18;
  thunk_FUN_100ae36c((LPVOID)param_1[0x402e]);
  param_1[0x402e] = 0;
  param_1[0x402f] = 0;
  param_1[0x4030] = 0;
  thunk_FUN_100ae36c((LPVOID)0x0);
  FUN_10076ad4(param_1 + 4);
  *param_1 = &PTR_FUN_100b45b4;
  return;
}

