/*
 * FUN_180063220 at 180063220
 * undefined __cdecl FUN_180063220(LPVOID param_1)
 * Address ranges: 180063220-18006325f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063220(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

