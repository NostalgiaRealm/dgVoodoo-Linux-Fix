/*
 * FUN_1005005f at 1005005f
 * undefined __cdecl FUN_1005005f(SIZE_T param_1)
 * Address ranges: 1005005f-10050075
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1005005f(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

