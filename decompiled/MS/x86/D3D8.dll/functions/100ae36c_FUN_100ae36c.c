/*
 * FUN_100ae36c at 100ae36c
 * undefined __cdecl FUN_100ae36c(LPVOID param_1)
 * Address ranges: 100ae36c-100ae388
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100ae36c(LPVOID param_1)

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

