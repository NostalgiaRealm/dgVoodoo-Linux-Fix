/*
 * thunk_FUN_1004f8f6 at 1004f91c
 * undefined __cdecl thunk_FUN_1004f8f6(LPVOID param_1)
 * Address ranges: 1004f91c-1004f920
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1004f8f6
 */

void __cdecl thunk_FUN_1004f8f6(LPVOID param_1)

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

