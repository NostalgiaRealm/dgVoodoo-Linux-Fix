/*
 * FUN_1005cbc7 at 1005cbc7
 * undefined __cdecl FUN_1005cbc7(LPVOID param_1)
 * Address ranges: 1005cbc7-1005cbdd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1005cbc7(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

