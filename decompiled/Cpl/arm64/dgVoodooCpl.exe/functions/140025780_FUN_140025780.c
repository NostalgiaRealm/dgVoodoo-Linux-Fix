/*
 * FUN_140025780 at 140025780
 * undefined __cdecl FUN_140025780(SIZE_T param_1)
 * Address ranges: 140025780-1400257bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140025780(SIZE_T param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,0,param_1);
  return;
}

