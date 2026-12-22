/*
 * FUN_14002563c at 14002563c
 * undefined __fastcall FUN_14002563c(LPVOID param_1)
 * Address ranges: 14002563c-14002565e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14002563c(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140025658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

