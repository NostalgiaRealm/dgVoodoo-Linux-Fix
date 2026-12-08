/*
 * FUN_180063f38 at 180063f38
 * undefined __cdecl FUN_180063f38(longlong param_1, longlong param_2)
 * Address ranges: 180063f38-180063f73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063f38(longlong param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,8,param_1 * param_2);
  return;
}

