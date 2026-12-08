/*
 * thunk_FUN_180060b08 at 180060b88
 * undefined __cdecl thunk_FUN_180060b08(SIZE_T param_1)
 * Address ranges: 180060b88-180060b8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_180060b08
 */

void thunk_FUN_180060b08(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

