/*
 * FUN_100d0aac at 100d0aac
 * undefined __cdecl FUN_100d0aac(LPVOID param_1)
 * Address ranges: 100d0aac-100d0ac8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100d0aac(LPVOID param_1)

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

