/*
 * FUN_1003f2fc at 1003f2fc
 * undefined __fastcall FUN_1003f2fc(undefined4 * param_1)
 * Address ranges: 1003f2fc-1003f31a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003f2fc(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_1003e845(param_1 + 3);
  thunk_FUN_10055966((LPVOID)*param_1);
  return;
}

