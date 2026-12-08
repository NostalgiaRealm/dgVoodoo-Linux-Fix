/*
 * FUN_100d025d at 100d025d
 * undefined __cdecl FUN_100d025d(LPVOID param_1)
 * Address ranges: 100d025d-100d0273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100d025d(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

