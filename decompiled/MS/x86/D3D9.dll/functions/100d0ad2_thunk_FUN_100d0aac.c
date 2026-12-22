/*
 * thunk_FUN_100d0aac at 100d0ad2
 * undefined __cdecl thunk_FUN_100d0aac(LPVOID param_1)
 * Address ranges: 100d0ad2-100d0ad6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_100d0aac
 */

void __cdecl thunk_FUN_100d0aac(LPVOID param_1)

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

