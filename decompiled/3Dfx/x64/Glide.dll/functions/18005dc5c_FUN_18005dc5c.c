/*
 * FUN_18005dc5c at 18005dc5c
 * undefined __fastcall FUN_18005dc5c(undefined8 param_1)
 * Address ranges: 18005dc5c-18005dc7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005dc5c(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005dc78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

