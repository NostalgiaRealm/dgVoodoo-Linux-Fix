/*
 * FUN_18005f9a8 at 18005f9a8
 * undefined __fastcall FUN_18005f9a8(LPVOID param_1)
 * Address ranges: 18005f9a8-18005f9ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005f9a8(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005f9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

