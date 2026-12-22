/*
 * FUN_1009f4b7 at 1009f4b7
 * undefined __fastcall FUN_1009f4b7(undefined4 * param_1)
 * Address ranges: 1009f4b7-1009f4d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009f4b7(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10007c6d(param_1 + 3);
  thunk_FUN_100ae36c((LPVOID)*param_1);
  return;
}

