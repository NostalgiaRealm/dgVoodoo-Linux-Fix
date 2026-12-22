/*
 * FUN_180060bd8 at 180060bd8
 * undefined __cdecl FUN_180060bd8(longlong param_1, longlong param_2)
 * Address ranges: 180060bd8-180060c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060bd8(longlong param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,8,param_1 * param_2);
  return;
}

