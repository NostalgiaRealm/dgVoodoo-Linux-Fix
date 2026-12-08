/*
 * FUN_140024be8 at 140024be8
 * undefined __cdecl FUN_140024be8(SIZE_T param_1)
 * Address ranges: 140024be8-140024c23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140024be8(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

