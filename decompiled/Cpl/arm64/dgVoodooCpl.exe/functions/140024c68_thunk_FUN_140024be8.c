/*
 * thunk_FUN_140024be8 at 140024c68
 * undefined __cdecl thunk_FUN_140024be8(SIZE_T param_1)
 * Address ranges: 140024c68-140024c6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_140024be8
 */

void thunk_FUN_140024be8(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

