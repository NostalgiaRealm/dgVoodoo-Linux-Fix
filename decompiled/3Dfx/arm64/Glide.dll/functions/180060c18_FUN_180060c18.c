/*
 * FUN_180060c18 at 180060c18
 * undefined __cdecl FUN_180060c18(LPVOID param_1)
 * Address ranges: 180060c18-180060c53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060c18(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

