/*
 * FUN_18005e1c0 at 18005e1c0
 * undefined __fastcall FUN_18005e1c0(LPVOID param_1)
 * Address ranges: 18005e1c0-18005e1e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005e1c0(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005e1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

