/*
 * FUN_1800fc3ac at 1800fc3ac
 * undefined __fastcall FUN_1800fc3ac(undefined8 param_1)
 * Address ranges: 1800fc3ac-1800fc3ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fc3ac(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001800fc3c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

