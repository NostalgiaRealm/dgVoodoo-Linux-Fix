/*
 * FUN_100501c4 at 100501c4
 * undefined __cdecl FUN_100501c4(int param_1, int param_2)
 * Address ranges: 100501c4-100501df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100501c4(int param_1,int param_2)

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

