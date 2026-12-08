/*
 * thunk_FUN_18005fc98 at 18005fd18
 * undefined __cdecl thunk_FUN_18005fc98(SIZE_T param_1)
 * Address ranges: 18005fd18-18005fd1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_18005fc98
 */

void thunk_FUN_18005fc98(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

