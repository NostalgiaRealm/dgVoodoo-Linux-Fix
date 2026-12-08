/*
 * thunk_FUN_1800637f0 at 180063870
 * undefined __cdecl thunk_FUN_1800637f0(SIZE_T param_1)
 * Address ranges: 180063870-180063873
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1800637f0
 */

void thunk_FUN_1800637f0(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

