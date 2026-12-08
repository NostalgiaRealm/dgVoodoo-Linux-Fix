/*
 * FUN_1005ca0c at 1005ca0c
 * undefined __cdecl FUN_1005ca0c(int param_1, int param_2)
 * Address ranges: 1005ca0c-1005ca27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1005ca0c(int param_1,int param_2)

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

