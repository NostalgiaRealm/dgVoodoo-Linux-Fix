/*
 * thunk_FUN_100d019c at 100d01c2
 * undefined __cdecl thunk_FUN_100d019c(LPVOID param_1)
 * Address ranges: 100d01c2-100d01c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_100d019c
 */

void __cdecl thunk_FUN_100d019c(LPVOID param_1)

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

