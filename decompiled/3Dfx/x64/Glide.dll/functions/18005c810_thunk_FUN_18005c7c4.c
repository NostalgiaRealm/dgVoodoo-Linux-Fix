/*
 * thunk_FUN_18005c7c4 at 18005c810
 * undefined __fastcall thunk_FUN_18005c7c4(undefined8 param_1)
 * Address ranges: 18005c810-18005c814
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_18005c7c4
 */

void thunk_FUN_18005c7c4(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005c7e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

