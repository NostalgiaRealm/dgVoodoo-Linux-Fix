/*
 * FUN_1400257c0 at 1400257c0
 * undefined __cdecl FUN_1400257c0(LPVOID param_1)
 * Address ranges: 1400257c0-1400257ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400257c0(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

