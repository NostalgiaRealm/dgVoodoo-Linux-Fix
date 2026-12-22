/*
 * FUN_18005c7e8 at 18005c7e8
 * undefined __fastcall FUN_18005c7e8(LPVOID param_1)
 * Address ranges: 18005c7e8-18005c80e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c7e8(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

