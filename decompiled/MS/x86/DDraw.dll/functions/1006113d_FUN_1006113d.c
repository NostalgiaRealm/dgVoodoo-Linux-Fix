/*
 * FUN_1006113d at 1006113d
 * undefined __cdecl FUN_1006113d(LPVOID param_1)
 * Address ranges: 1006113d-10061153
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1006113d(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

