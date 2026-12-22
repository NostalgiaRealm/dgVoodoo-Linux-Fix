/*
 * FUN_18005cd84 at 18005cd84
 * undefined __fastcall FUN_18005cd84(LPVOID param_1)
 * Address ranges: 18005cd84-18005cda6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005cd84(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005cda0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

