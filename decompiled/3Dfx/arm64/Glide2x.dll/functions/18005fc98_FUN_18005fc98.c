/*
 * FUN_18005fc98 at 18005fc98
 * undefined __cdecl FUN_18005fc98(SIZE_T param_1)
 * Address ranges: 18005fc98-18005fcd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fc98(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

