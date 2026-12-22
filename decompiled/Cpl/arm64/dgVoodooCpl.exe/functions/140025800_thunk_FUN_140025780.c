/*
 * thunk_FUN_140025780 at 140025800
 * undefined __cdecl thunk_FUN_140025780(SIZE_T param_1)
 * Address ranges: 140025800-140025803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_140025780
 */

void thunk_FUN_140025780(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

