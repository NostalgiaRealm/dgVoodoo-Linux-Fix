/*
 * FUN_10023d25 at 10023d25
 * undefined __fastcall FUN_10023d25(undefined4 * param_1)
 * Address ranges: 10023d25-10023d4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10023d25(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_100b2cdc;
  FUN_10025ec3((int)(param_1 + 1));
  (**(code **)(*(int *)param_1[2] + 0x10))();
  *param_1 = &PTR_LAB_100b31e0;
  thunk_FUN_100ae36c((LPVOID)param_1[3]);
  return;
}

