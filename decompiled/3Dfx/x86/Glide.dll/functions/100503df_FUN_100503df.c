/*
 * FUN_100503df at 100503df
 * undefined __cdecl FUN_100503df(SIZE_T param_1)
 * Address ranges: 100503df-100503f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100503df(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

