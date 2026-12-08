/*
 * FUN_100ad7ec at 100ad7ec
 * undefined __cdecl FUN_100ad7ec(LPVOID param_1)
 * Address ranges: 100ad7ec-100ad808
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100ad7ec(LPVOID param_1)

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

