/*
 * FUN_10056599 at 10056599
 * undefined __cdecl FUN_10056599(LPVOID param_1)
 * Address ranges: 10056599-100565af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10056599(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

