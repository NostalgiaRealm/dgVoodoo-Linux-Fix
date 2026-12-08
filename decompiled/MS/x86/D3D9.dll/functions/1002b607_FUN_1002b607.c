/*
 * FUN_1002b607 at 1002b607
 * undefined __fastcall FUN_1002b607(undefined4 * param_1)
 * Address ranges: 1002b607-1002b630
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b607(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_100d5ce8;
  FUN_1002d818((int)(param_1 + 1));
  (**(code **)(*(int *)param_1[2] + 0x10))();
  *param_1 = &PTR_LAB_100d6210;
  thunk_FUN_100d019c((LPVOID)param_1[3]);
  return;
}

