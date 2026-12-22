/*
 * thunk_FUN_18005fca0 at 18005fce8
 * undefined __cdecl thunk_FUN_18005fca0(LPVOID param_1)
 * Address ranges: 18005fce8-18005fceb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_18005fca0
 */

void thunk_FUN_18005fca0(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

