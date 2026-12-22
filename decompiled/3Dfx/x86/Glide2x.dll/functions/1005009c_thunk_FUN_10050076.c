/*
 * thunk_FUN_10050076 at 1005009c
 * undefined __cdecl thunk_FUN_10050076(LPVOID param_1)
 * Address ranges: 1005009c-100500a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_10050076
 */

void __cdecl thunk_FUN_10050076(LPVOID param_1)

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

