/*
 * FUN_18005fca0 at 18005fca0
 * undefined __cdecl FUN_18005fca0(LPVOID param_1)
 * Address ranges: 18005fca0-18005fcdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fca0(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

