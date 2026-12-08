/*
 * FUN_180063e30 at 180063e30
 * undefined __cdecl FUN_180063e30(LPVOID param_1)
 * Address ranges: 180063e30-180063e6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063e30(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

