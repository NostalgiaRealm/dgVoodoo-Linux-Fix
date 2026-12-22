/*
 * FUN_1002b571 at 1002b571
 * undefined __fastcall FUN_1002b571(undefined4 * param_1)
 * Address ranges: 1002b571-1002b59a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b571(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_100d6168;
  FUN_1002d76e((int)(param_1 + 1));
  (**(code **)(*(int *)param_1[2] + 0x10))();
  *param_1 = &PTR_LAB_100d6690;
  thunk_FUN_100d0aac((LPVOID)param_1[3]);
  return;
}

