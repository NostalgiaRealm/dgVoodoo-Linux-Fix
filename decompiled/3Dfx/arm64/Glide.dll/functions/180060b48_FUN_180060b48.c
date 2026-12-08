/*
 * FUN_180060b48 at 180060b48
 * undefined __cdecl FUN_180060b48(LPVOID param_1)
 * Address ranges: 180060b48-180060b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060b48(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

