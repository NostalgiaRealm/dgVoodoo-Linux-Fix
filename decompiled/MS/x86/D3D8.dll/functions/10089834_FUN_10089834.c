/*
 * FUN_10089834 at 10089834
 * undefined __fastcall FUN_10089834(undefined4 * param_1)
 * Address ranges: 10089834-10089861
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10089834(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__100b5ba8;
  thunk_FUN_100ae36c((LPVOID)param_1[0x11]);
  param_1[0x11] = 0;
  if (param_1[0x17] != 0) {
    FUN_1008a8d2(param_1[0x17]);
  }
  *param_1 = &PTR_FUN_100b5bf8;
  return;
}

