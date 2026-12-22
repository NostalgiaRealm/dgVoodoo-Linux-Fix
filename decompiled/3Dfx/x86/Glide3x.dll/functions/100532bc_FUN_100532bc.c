/*
 * FUN_100532bc at 100532bc
 * undefined __cdecl FUN_100532bc(int param_1, int param_2)
 * Address ranges: 100532bc-100532d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100532bc(int param_1,int param_2)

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

