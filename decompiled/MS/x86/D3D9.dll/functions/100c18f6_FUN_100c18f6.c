/*
 * FUN_100c18f6 at 100c18f6
 * undefined __fastcall FUN_100c18f6(undefined4 * param_1)
 * Address ranges: 100c18f6-100c1914
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c18f6(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10008800(param_1 + 3);
  thunk_FUN_100d0aac((LPVOID)*param_1);
  return;
}

