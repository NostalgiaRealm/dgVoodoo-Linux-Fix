/*
 * FUN_180063830 at 180063830
 * undefined __cdecl FUN_180063830(LPVOID param_1)
 * Address ranges: 180063830-18006386f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063830(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

