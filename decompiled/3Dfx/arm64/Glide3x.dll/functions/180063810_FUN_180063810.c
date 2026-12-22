/*
 * FUN_180063810 at 180063810
 * undefined __cdecl FUN_180063810(LPVOID param_1)
 * Address ranges: 180063810-18006384b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063810(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

