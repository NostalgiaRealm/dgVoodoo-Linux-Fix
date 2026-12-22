/*
 * FUN_180063918 at 180063918
 * undefined __cdecl FUN_180063918(longlong param_1, longlong param_2)
 * Address ranges: 180063918-180063953
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063918(longlong param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,8,param_1 * param_2);
  return;
}

