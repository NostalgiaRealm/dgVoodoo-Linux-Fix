/*
 * FUN_10039a6b at 10039a6b
 * undefined __fastcall FUN_10039a6b(undefined4 * param_1)
 * Address ranges: 10039a6b-10039a89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10039a6b(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10038fa7(param_1 + 3);
  thunk_FUN_10050076((LPVOID)*param_1);
  return;
}

