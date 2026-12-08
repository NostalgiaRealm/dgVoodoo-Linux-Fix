/*
 * FUN_1004c0f0 at 1004c0f0
 * undefined __fastcall FUN_1004c0f0(undefined4 * param_1)
 * Address ranges: 1004c0f0-1004c121
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004c0f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_100d6988;
  *puVar1 = &PTR_FUN_100d67ec;
  FUN_10039dd4((int)puVar1);
  *puVar1 = &PTR_FUN_100d67ec;
  thunk_FUN_100d019c((LPVOID)param_1[10]);
  *param_1 = &PTR_FUN_100d64f8;
  return;
}

