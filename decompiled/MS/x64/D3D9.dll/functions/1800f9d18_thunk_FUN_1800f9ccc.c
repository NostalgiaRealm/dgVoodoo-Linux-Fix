/*
 * thunk_FUN_1800f9ccc at 1800f9d18
 * undefined __fastcall thunk_FUN_1800f9ccc(undefined8 param_1)
 * Address ranges: 1800f9d18-1800f9d1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1800f9ccc
 */

void thunk_FUN_1800f9ccc(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001800f9ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

