/*
 * thunk_FUN_18005fc60 at 18005fce0
 * undefined __cdecl thunk_FUN_18005fc60(SIZE_T param_1)
 * Address ranges: 18005fce0-18005fce3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_18005fc60
 */

void thunk_FUN_18005fc60(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

