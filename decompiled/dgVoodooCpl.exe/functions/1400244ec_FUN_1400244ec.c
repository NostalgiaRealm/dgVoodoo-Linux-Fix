/*
 * FUN_1400244ec at 1400244ec
 * undefined __fastcall FUN_1400244ec(undefined8 param_1)
 * Address ranges: 1400244ec-14002450e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400244ec(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140024508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

