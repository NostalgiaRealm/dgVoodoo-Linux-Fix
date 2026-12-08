/*
 * FUN_10055e58 at 10055e58
 * undefined __cdecl FUN_10055e58(LPVOID param_1)
 * Address ranges: 10055e58-10055e6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10055e58(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

