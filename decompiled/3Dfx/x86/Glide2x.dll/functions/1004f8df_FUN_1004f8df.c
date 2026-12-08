/*
 * FUN_1004f8df at 1004f8df
 * undefined __cdecl FUN_1004f8df(SIZE_T param_1)
 * Address ranges: 1004f8df-1004f8f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004f8df(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

