/*
 * FUN_1800637f0 at 1800637f0
 * undefined __cdecl FUN_1800637f0(SIZE_T param_1)
 * Address ranges: 1800637f0-18006382b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800637f0(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

