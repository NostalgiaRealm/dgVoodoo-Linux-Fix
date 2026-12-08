/*
 * FUN_10052a48 at 10052a48
 * undefined __cdecl FUN_10052a48(LPVOID param_1)
 * Address ranges: 10052a48-10052a5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10052a48(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

