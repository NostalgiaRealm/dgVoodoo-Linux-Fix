/*
 * FUN_1007403c at 1007403c
 * undefined __fastcall FUN_1007403c(undefined4 * param_1)
 * Address ranges: 1007403c-10074081
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007403c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d7490;
  param_1[3] = &PTR_FUN_100d748c;
  param_1[4] = &PTR_LAB_100d7480;
  FUN_10076589((int)param_1);
  thunk_FUN_100d0aac((LPVOID)param_1[0x7481]);
  FUN_10073e6c(param_1 + 0x73fa);
  FUN_10073cd6(param_1 + 0x73f4);
  FUN_1008cdce(param_1);
  return;
}

