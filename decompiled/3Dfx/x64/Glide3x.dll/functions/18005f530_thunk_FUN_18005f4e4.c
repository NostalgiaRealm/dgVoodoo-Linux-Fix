/*
 * thunk_FUN_18005f4e4 at 18005f530
 * undefined __fastcall thunk_FUN_18005f4e4(undefined8 param_1)
 * Address ranges: 18005f530-18005f534
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_18005f4e4
 */

void thunk_FUN_18005f4e4(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005f500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

