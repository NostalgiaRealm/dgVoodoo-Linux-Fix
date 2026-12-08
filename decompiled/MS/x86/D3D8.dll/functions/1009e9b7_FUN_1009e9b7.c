/*
 * FUN_1009e9b7 at 1009e9b7
 * undefined __fastcall FUN_1009e9b7(undefined4 * param_1)
 * Address ranges: 1009e9b7-1009e9d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009e9b7(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10007cde(param_1 + 3);
  thunk_FUN_100ad7ec((LPVOID)*param_1);
  return;
}

