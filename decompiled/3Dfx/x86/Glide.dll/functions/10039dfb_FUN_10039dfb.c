/*
 * FUN_10039dfb at 10039dfb
 * undefined __fastcall FUN_10039dfb(undefined4 * param_1)
 * Address ranges: 10039dfb-10039e19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10039dfb(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10039337(param_1 + 3);
  thunk_FUN_100503f6((LPVOID)*param_1);
  return;
}

