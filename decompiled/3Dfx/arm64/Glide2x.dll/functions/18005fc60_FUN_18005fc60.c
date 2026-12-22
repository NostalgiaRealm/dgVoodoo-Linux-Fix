/*
 * FUN_18005fc60 at 18005fc60
 * undefined __cdecl FUN_18005fc60(SIZE_T param_1)
 * Address ranges: 18005fc60-18005fc9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fc60(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

