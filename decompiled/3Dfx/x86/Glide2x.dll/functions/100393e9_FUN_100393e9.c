/*
 * FUN_100393e9 at 100393e9
 * undefined __fastcall FUN_100393e9(undefined4 * param_1)
 * Address ranges: 100393e9-10039407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100393e9(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10038932(param_1 + 3);
  thunk_FUN_1004f8f6((LPVOID)*param_1);
  return;
}

