/*
 * FUN_10061945 at 10061945
 * undefined __cdecl FUN_10061945(int param_1, int param_2)
 * Address ranges: 10061945-10061960
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10061945(int param_1,int param_2)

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

