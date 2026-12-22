/*
 * FUN_1005cb85 at 1005cb85
 * undefined __cdecl FUN_1005cb85(SIZE_T param_1)
 * Address ranges: 1005cb85-1005cb9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1005cb85(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

