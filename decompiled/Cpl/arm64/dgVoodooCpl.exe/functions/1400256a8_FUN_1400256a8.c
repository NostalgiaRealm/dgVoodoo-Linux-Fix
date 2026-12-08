/*
 * FUN_1400256a8 at 1400256a8
 * undefined __cdecl FUN_1400256a8(LPVOID param_1)
 * Address ranges: 1400256a8-1400256e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400256a8(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

