/*
 * FUN_100c1065 at 100c1065
 * undefined __fastcall FUN_100c1065(undefined4 * param_1)
 * Address ranges: 100c1065-100c1083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c1065(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10008882(param_1 + 3);
  thunk_FUN_100d019c((LPVOID)*param_1);
  return;
}

