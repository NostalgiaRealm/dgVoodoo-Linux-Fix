/*
 * FUN_1004fe44 at 1004fe44
 * undefined __cdecl FUN_1004fe44(int param_1, int param_2)
 * Address ranges: 1004fe44-1004fe5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004fe44(int param_1,int param_2)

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

