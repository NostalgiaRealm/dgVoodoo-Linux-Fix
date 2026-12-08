/*
 * FUN_1004fc76 at 1004fc76
 * undefined __cdecl FUN_1004fc76(LPVOID param_1)
 * Address ranges: 1004fc76-1004fc92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004fc76(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  if (param_1 != (LPVOID)0x0) {
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,param_1);
  }
  return;
}

