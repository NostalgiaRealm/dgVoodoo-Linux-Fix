/*
 * FUN_1800604e0 at 1800604e0
 * undefined __cdecl FUN_1800604e0(SIZE_T param_1)
 * Address ranges: 1800604e0-18006051b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800604e0(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

