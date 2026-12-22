/*
 * FUN_18005f508 at 18005f508
 * undefined __fastcall FUN_18005f508(LPVOID param_1)
 * Address ranges: 18005f508-18005f52e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005f508(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

