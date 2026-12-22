/*
 * thunk_FUN_180060520 at 180060568
 * undefined __cdecl thunk_FUN_180060520(LPVOID param_1)
 * Address ranges: 180060568-18006056b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_180060520
 */

void thunk_FUN_180060520(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

