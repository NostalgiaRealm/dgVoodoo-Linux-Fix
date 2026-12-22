/*
 * FUN_100560cf at 100560cf
 * undefined __cdecl FUN_100560cf(SIZE_T param_1)
 * Address ranges: 100560cf-100560e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100560cf(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

