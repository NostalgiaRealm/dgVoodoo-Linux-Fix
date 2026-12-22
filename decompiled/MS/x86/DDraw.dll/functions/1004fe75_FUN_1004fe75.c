/*
 * FUN_1004fe75 at 1004fe75
 * undefined __fastcall FUN_1004fe75(undefined4 * param_1)
 * Address ranges: 1004fe75-1004fe93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004fe75(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_1000a444(param_1 + 3);
  thunk_FUN_10061061((LPVOID)*param_1);
  return;
}

