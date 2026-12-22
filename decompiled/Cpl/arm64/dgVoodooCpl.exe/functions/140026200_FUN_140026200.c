/*
 * FUN_140026200 at 140026200
 * undefined __cdecl FUN_140026200(LPVOID param_1)
 * Address ranges: 140026200-14002623b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140026200(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

