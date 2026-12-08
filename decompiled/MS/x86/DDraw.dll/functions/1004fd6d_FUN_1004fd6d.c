/*
 * FUN_1004fd6d at 1004fd6d
 * undefined __fastcall FUN_1004fd6d(undefined4 * param_1)
 * Address ranges: 1004fd6d-1004fd8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004fd6d(undefined4 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_1000a5ee(param_1 + 3);
  thunk_FUN_10060ef1((LPVOID)*param_1);
  return;
}

