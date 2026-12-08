/*
 * FUN_100ad7d5 at 100ad7d5
 * undefined __cdecl FUN_100ad7d5(SIZE_T param_1)
 * Address ranges: 100ad7d5-100ad7eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100ad7d5(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

