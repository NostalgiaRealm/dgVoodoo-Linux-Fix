/*
 * FUN_1005cb9c at 1005cb9c
 * undefined __cdecl FUN_1005cb9c(LPVOID param_1)
 * Address ranges: 1005cb9c-1005cbb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1005cb9c(LPVOID param_1)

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

