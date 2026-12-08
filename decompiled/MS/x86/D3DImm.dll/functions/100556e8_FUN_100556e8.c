/*
 * FUN_100556e8 at 100556e8
 * undefined __fastcall FUN_100556e8(undefined4 * param_1)
 * Address ranges: 100556e8-10055706
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100556e8(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10008257(param_1 + 3);
  thunk_FUN_1005c92c((LPVOID)*param_1);
  return;
}

