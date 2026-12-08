/*
 * thunk_FUN_10052556 at 1005257c
 * undefined __cdecl thunk_FUN_10052556(LPVOID param_1)
 * Address ranges: 1005257c-10052580
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_10052556
 */

void __cdecl thunk_FUN_10052556(LPVOID param_1)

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

