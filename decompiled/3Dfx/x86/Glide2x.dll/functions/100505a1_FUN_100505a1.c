/*
 * FUN_100505a1 at 100505a1
 * undefined __cdecl FUN_100505a1(LPVOID param_1)
 * Address ranges: 100505a1-100505b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100505a1(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

