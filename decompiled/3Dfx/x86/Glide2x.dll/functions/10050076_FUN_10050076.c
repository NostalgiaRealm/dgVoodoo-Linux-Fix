/*
 * FUN_10050076 at 10050076
 * undefined __cdecl FUN_10050076(LPVOID param_1)
 * Address ranges: 10050076-10050092
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10050076(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  if (param_1 != (LPVOID)0x0) {
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,param_1);
  }
  return;
}

