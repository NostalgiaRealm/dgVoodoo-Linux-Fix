/*
 * FUN_100501e0 at 100501e0
 * undefined __cdecl FUN_100501e0(LPVOID param_1)
 * Address ranges: 100501e0-100501f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100501e0(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

