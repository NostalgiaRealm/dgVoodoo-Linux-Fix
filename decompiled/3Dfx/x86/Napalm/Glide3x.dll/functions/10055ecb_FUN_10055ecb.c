/*
 * FUN_10055ecb at 10055ecb
 * undefined __cdecl FUN_10055ecb(int param_1, int param_2)
 * Address ranges: 10055ecb-10055ee6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10055ecb(int param_1,int param_2)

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

