/*
 * thunk_FUN_1800fc3ac at 1800fc3f8
 * undefined __fastcall thunk_FUN_1800fc3ac(undefined8 param_1)
 * Address ranges: 1800fc3f8-1800fc3fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1800fc3ac
 */

void thunk_FUN_1800fc3ac(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001800fc3c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

