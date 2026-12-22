/*
 * FUN_10053249 at 10053249
 * undefined __cdecl FUN_10053249(LPVOID param_1)
 * Address ranges: 10053249-1005325f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10053249(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

