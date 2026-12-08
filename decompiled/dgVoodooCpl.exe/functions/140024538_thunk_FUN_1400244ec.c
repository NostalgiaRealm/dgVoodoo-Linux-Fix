/*
 * thunk_FUN_1400244ec at 140024538
 * undefined __fastcall thunk_FUN_1400244ec(undefined8 param_1)
 * Address ranges: 140024538-14002453c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1400244ec
 */

void thunk_FUN_1400244ec(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140024508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

