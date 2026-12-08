/*
 * FUN_180060c00 at 180060c00
 * undefined __fastcall FUN_180060c00(LPVOID param_1)
 * Address ranges: 180060c00-180060c26
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060c00(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

