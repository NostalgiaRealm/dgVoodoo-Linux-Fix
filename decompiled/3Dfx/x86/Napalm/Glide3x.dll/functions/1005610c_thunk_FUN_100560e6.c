/*
 * thunk_FUN_100560e6 at 1005610c
 * undefined __cdecl thunk_FUN_100560e6(LPVOID param_1)
 * Address ranges: 1005610c-10056110
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_100560e6
 */

void __cdecl thunk_FUN_100560e6(LPVOID param_1)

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

