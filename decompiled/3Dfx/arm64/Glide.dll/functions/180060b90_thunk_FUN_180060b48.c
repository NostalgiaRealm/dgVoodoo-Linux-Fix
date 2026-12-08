/*
 * thunk_FUN_180060b48 at 180060b90
 * undefined __cdecl thunk_FUN_180060b48(LPVOID param_1)
 * Address ranges: 180060b90-180060b93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_180060b48
 */

void thunk_FUN_180060b48(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

