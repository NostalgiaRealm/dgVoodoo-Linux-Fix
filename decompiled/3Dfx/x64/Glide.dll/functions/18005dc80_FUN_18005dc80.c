/*
 * FUN_18005dc80 at 18005dc80
 * undefined __fastcall FUN_18005dc80(LPVOID param_1)
 * Address ranges: 18005dc80-18005dca6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005dc80(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

