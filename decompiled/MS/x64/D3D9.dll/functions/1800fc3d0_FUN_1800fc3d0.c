/*
 * FUN_1800fc3d0 at 1800fc3d0
 * undefined __fastcall FUN_1800fc3d0(LPVOID param_1)
 * Address ranges: 1800fc3d0-1800fc3f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fc3d0(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

