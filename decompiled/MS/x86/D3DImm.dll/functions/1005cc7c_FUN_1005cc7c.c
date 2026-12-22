/*
 * FUN_1005cc7c at 1005cc7c
 * undefined __cdecl FUN_1005cc7c(int param_1, int param_2)
 * Address ranges: 1005cc7c-1005cc97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1005cc7c(int param_1,int param_2)

{
  SIZE_T dwBytes;
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwBytes = param_1 * param_2;
  dwFlags = 8;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,dwBytes);
  return;
}

