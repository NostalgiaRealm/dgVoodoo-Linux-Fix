/*
 * FUN_140024f3c at 140024f3c
 * undefined __fastcall FUN_140024f3c(LPVOID param_1)
 * Address ranges: 140024f3c-140024f5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140024f3c(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140024f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

