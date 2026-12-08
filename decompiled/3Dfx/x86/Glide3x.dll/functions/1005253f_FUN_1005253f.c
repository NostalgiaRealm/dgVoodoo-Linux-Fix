/*
 * FUN_1005253f at 1005253f
 * undefined __cdecl FUN_1005253f(SIZE_T param_1)
 * Address ranges: 1005253f-10052555
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1005253f(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

