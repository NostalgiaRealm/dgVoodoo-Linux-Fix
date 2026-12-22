/*
 * FUN_1003f97f at 1003f97f
 * undefined __fastcall FUN_1003f97f(undefined4 * param_1)
 * Address ranges: 1003f97f-1003f99d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003f97f(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_1003eebb(param_1 + 3);
  thunk_FUN_100560e6((LPVOID)*param_1);
  return;
}

