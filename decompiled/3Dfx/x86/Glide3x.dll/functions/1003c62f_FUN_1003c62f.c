/*
 * FUN_1003c62f at 1003c62f
 * undefined __fastcall FUN_1003c62f(undefined4 * param_1)
 * Address ranges: 1003c62f-1003c64d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003c62f(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_1003bb6b(param_1 + 3);
  thunk_FUN_10052d96((LPVOID)*param_1);
  return;
}

