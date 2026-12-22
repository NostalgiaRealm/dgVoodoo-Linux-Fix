/*
 * FUN_100d0a95 at 100d0a95
 * undefined __cdecl FUN_100d0a95(SIZE_T param_1)
 * Address ranges: 100d0a95-100d0aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100d0a95(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

