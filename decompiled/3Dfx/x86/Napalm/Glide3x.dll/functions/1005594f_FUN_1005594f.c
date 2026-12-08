/*
 * FUN_1005594f at 1005594f
 * undefined __cdecl FUN_1005594f(SIZE_T param_1)
 * Address ranges: 1005594f-10055965
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1005594f(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

