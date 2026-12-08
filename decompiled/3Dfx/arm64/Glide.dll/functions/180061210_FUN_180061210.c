/*
 * FUN_180061210 at 180061210
 * undefined __cdecl FUN_180061210(longlong param_1, longlong param_2)
 * Address ranges: 180061210-18006124b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180061210(longlong param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,8,param_1 * param_2);
  return;
}

