/*
 * FUN_10050921 at 10050921
 * undefined __cdecl FUN_10050921(LPVOID param_1)
 * Address ranges: 10050921-10050937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10050921(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

