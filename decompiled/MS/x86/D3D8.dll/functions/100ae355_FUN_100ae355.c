/*
 * FUN_100ae355 at 100ae355
 * undefined __cdecl FUN_100ae355(SIZE_T param_1)
 * Address ranges: 100ae355-100ae36b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100ae355(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

