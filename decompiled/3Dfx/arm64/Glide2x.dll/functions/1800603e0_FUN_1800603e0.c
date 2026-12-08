/*
 * FUN_1800603e0 at 1800603e0
 * undefined __cdecl FUN_1800603e0(LPVOID param_1)
 * Address ranges: 1800603e0-18006041b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800603e0(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

