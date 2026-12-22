/*
 * FUN_1006104a at 1006104a
 * undefined __cdecl FUN_1006104a(SIZE_T param_1)
 * Address ranges: 1006104a-10061060
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1006104a(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

