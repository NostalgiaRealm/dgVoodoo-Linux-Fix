/*
 * FUN_10052d7f at 10052d7f
 * undefined __cdecl FUN_10052d7f(SIZE_T param_1)
 * Address ranges: 10052d7f-10052d95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10052d7f(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

