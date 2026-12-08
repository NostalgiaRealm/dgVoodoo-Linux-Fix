/*
 * FUN_18006108c at 18006108c
 * undefined __fastcall FUN_18006108c(LPVOID param_1)
 * Address ranges: 18006108c-1800610ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006108c(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001800610a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

