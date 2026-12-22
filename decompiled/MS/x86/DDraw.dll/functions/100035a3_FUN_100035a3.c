/*
 * FUN_100035a3 at 100035a3
 * undefined __fastcall FUN_100035a3(undefined4 * param_1)
 * Address ranges: 100035a3-100035cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100035a3(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_100626c8;
  FUN_10005a01((int)(param_1 + 1));
  (**(code **)(*(int *)param_1[2] + 0x10))();
  *param_1 = &PTR_LAB_10062734;
  thunk_FUN_10061061((LPVOID)param_1[3]);
  return;
}

