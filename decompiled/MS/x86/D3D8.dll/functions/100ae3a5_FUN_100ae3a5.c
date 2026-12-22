/*
 * FUN_100ae3a5 at 100ae3a5
 * undefined __cdecl FUN_100ae3a5(LPVOID param_1)
 * Address ranges: 100ae3a5-100ae3bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100ae3a5(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

