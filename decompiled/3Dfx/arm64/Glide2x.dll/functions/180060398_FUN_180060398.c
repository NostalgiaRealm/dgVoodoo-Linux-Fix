/*
 * FUN_180060398 at 180060398
 * undefined __cdecl FUN_180060398(LPVOID param_1)
 * Address ranges: 180060398-1800603d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060398(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

