/*
 * FUN_100560e6 at 100560e6
 * undefined __cdecl FUN_100560e6(LPVOID param_1)
 * Address ranges: 100560e6-10056102
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100560e6(LPVOID param_1)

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

