/*
 * thunk_FUN_1800631e0 at 180063260
 * undefined __cdecl thunk_FUN_1800631e0(SIZE_T param_1)
 * Address ranges: 180063260-180063263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1800631e0
 */

void thunk_FUN_1800631e0(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

