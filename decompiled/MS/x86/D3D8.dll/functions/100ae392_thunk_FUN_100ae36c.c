/*
 * thunk_FUN_100ae36c at 100ae392
 * undefined __cdecl thunk_FUN_100ae36c(LPVOID param_1)
 * Address ranges: 100ae392-100ae396
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_100ae36c
 */

void __cdecl thunk_FUN_100ae36c(LPVOID param_1)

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

