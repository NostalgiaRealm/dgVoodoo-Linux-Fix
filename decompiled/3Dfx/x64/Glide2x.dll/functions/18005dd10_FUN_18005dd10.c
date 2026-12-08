/*
 * FUN_18005dd10 at 18005dd10
 * undefined __fastcall FUN_18005dd10(LPVOID param_1)
 * Address ranges: 18005dd10-18005dd32
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005dd10(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005dd2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

