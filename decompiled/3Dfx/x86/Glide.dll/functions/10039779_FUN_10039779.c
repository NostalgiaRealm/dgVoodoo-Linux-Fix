/*
 * FUN_10039779 at 10039779
 * undefined __fastcall FUN_10039779(undefined4 * param_1)
 * Address ranges: 10039779-10039797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10039779(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10038cc2(param_1 + 3);
  thunk_FUN_1004fc76((LPVOID)*param_1);
  return;
}

