/*
 * FUN_1003bedc at 1003bedc
 * undefined __fastcall FUN_1003bedc(undefined4 * param_1)
 * Address ranges: 1003bedc-1003befa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003bedc(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_1003b425(param_1 + 3);
  thunk_FUN_10052556((LPVOID)*param_1);
  return;
}

