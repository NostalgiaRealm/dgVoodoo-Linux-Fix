/*
 * thunk_FUN_1800604e0 at 180060560
 * undefined __cdecl thunk_FUN_1800604e0(SIZE_T param_1)
 * Address ranges: 180060560-180060563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1800604e0
 */

void thunk_FUN_1800604e0(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

