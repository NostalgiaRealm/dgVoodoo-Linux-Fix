/*
 * thunk_FUN_100ad7ec at 100ad812
 * undefined __cdecl thunk_FUN_100ad7ec(LPVOID param_1)
 * Address ranges: 100ad812-100ad816
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_100ad7ec
 */

void __cdecl thunk_FUN_100ad7ec(LPVOID param_1)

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

