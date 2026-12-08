/*
 * FUN_100ad825 at 100ad825
 * undefined __cdecl FUN_100ad825(LPVOID param_1)
 * Address ranges: 100ad825-100ad83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100ad825(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

