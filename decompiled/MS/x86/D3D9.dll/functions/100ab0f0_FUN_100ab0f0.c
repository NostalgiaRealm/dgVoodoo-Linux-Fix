/*
 * FUN_100ab0f0 at 100ab0f0
 * undefined __fastcall FUN_100ab0f0(undefined4 * param_1)
 * Address ranges: 100ab0f0-100ab11d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100ab0f0(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__100d9140;
  thunk_FUN_100d019c((LPVOID)param_1[0x11]);
  param_1[0x11] = 0;
  if (param_1[0x17] != 0) {
    FUN_100ac18c(param_1[0x17]);
  }
  *param_1 = &PTR_FUN_100d9190;
  return;
}

