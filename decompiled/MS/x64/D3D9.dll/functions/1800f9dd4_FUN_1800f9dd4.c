/*
 * FUN_1800f9dd4 at 1800f9dd4
 * undefined __fastcall FUN_1800f9dd4(LPVOID param_1)
 * Address ranges: 1800f9dd4-1800f9df6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f9dd4(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001800f9df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

