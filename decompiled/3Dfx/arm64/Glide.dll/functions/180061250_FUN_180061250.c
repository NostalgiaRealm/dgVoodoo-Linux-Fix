/*
 * FUN_180061250 at 180061250
 * undefined __cdecl FUN_180061250(LPVOID param_1)
 * Address ranges: 180061250-18006128b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180061250(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

