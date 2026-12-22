/*
 * FUN_18005c8d4 at 18005c8d4
 * undefined __fastcall FUN_18005c8d4(LPVOID param_1)
 * Address ranges: 18005c8d4-18005c8f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c8d4(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005c8f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

