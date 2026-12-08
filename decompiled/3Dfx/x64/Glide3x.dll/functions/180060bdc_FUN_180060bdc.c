/*
 * FUN_180060bdc at 180060bdc
 * undefined __fastcall FUN_180060bdc(undefined8 param_1)
 * Address ranges: 180060bdc-180060bfe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060bdc(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000180060bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

