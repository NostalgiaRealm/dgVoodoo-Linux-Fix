/*
 * FUN_180060520 at 180060520
 * undefined __cdecl FUN_180060520(LPVOID param_1)
 * Address ranges: 180060520-18006055f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060520(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

