/*
 * FUN_1004fe60 at 1004fe60
 * undefined __cdecl FUN_1004fe60(LPVOID param_1)
 * Address ranges: 1004fe60-1004fe76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004fe60(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

