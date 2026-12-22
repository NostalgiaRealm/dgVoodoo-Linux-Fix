/*
 * thunk_FUN_10061061 at 10061087
 * undefined __cdecl thunk_FUN_10061061(LPVOID param_1)
 * Address ranges: 10061087-1006108b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_10061061
 */

void __cdecl thunk_FUN_10061061(LPVOID param_1)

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

