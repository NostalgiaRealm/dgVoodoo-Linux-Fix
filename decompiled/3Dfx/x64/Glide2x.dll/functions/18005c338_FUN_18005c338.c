/*
 * FUN_18005c338 at 18005c338
 * undefined __fastcall FUN_18005c338(LPVOID param_1)
 * Address ranges: 18005c338-18005c35e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c338(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

