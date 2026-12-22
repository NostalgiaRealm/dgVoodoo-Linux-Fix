/*
 * thunk_FUN_1400257c0 at 140025808
 * undefined __cdecl thunk_FUN_1400257c0(LPVOID param_1)
 * Address ranges: 140025808-14002580b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1400257c0
 */

void thunk_FUN_1400257c0(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

