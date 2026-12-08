/*
 * FUN_1004fc5f at 1004fc5f
 * undefined __cdecl FUN_1004fc5f(SIZE_T param_1)
 * Address ranges: 1004fc5f-1004fc75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004fc5f(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

