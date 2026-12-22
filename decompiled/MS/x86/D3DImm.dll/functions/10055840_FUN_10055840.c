/*
 * FUN_10055840 at 10055840
 * undefined __fastcall FUN_10055840(undefined4 * param_1)
 * Address ranges: 10055840-1005585e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10055840(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10008318(param_1 + 3);
  thunk_FUN_1005cb9c((LPVOID)*param_1);
  return;
}

