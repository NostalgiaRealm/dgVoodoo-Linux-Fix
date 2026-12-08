/*
 * FUN_100d0185 at 100d0185
 * undefined __cdecl FUN_100d0185(SIZE_T param_1)
 * Address ranges: 100d0185-100d019b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100d0185(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

