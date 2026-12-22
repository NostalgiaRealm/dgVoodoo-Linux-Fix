/*
 * FUN_10050905 at 10050905
 * undefined __cdecl FUN_10050905(int param_1, int param_2)
 * Address ranges: 10050905-10050920
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10050905(int param_1,int param_2)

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

