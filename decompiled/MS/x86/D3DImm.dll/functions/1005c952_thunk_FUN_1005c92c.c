/*
 * thunk_FUN_1005c92c at 1005c952
 * undefined __cdecl thunk_FUN_1005c92c(LPVOID param_1)
 * Address ranges: 1005c952-1005c956
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1005c92c
 */

void __cdecl thunk_FUN_1005c92c(LPVOID param_1)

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

