/*
 * thunk_FUN_1004fc76 at 1004fc9c
 * undefined __cdecl thunk_FUN_1004fc76(LPVOID param_1)
 * Address ranges: 1004fc9c-1004fca0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1004fc76
 */

void __cdecl thunk_FUN_1004fc76(LPVOID param_1)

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

