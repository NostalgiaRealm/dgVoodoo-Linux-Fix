/*
 * FUN_100d0b6d at 100d0b6d
 * undefined __cdecl FUN_100d0b6d(LPVOID param_1)
 * Address ranges: 100d0b6d-100d0b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100d0b6d(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

