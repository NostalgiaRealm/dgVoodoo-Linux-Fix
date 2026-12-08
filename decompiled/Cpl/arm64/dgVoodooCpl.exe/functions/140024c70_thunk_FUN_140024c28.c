/*
 * thunk_FUN_140024c28 at 140024c70
 * undefined __cdecl thunk_FUN_140024c28(LPVOID param_1)
 * Address ranges: 140024c70-140024c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_140024c28
 */

void thunk_FUN_140024c28(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

