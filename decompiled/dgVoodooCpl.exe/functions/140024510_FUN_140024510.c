/*
 * FUN_140024510 at 140024510
 * undefined __fastcall FUN_140024510(LPVOID param_1)
 * Address ranges: 140024510-140024536
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140024510(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

