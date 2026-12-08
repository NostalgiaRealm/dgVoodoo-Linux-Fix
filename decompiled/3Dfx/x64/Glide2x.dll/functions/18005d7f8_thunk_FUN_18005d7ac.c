/*
 * thunk_FUN_18005d7ac at 18005d7f8
 * undefined __fastcall thunk_FUN_18005d7ac(undefined8 param_1)
 * Address ranges: 18005d7f8-18005d7fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_18005d7ac
 */

void thunk_FUN_18005d7ac(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005d7c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

