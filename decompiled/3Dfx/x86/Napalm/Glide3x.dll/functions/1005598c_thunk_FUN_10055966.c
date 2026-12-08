/*
 * thunk_FUN_10055966 at 1005598c
 * undefined __cdecl thunk_FUN_10055966(LPVOID param_1)
 * Address ranges: 1005598c-10055990
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_10055966
 */

void __cdecl thunk_FUN_10055966(LPVOID param_1)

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

