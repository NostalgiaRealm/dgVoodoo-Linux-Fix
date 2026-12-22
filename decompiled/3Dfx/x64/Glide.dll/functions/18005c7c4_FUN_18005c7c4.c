/*
 * FUN_18005c7c4 at 18005c7c4
 * undefined __fastcall FUN_18005c7c4(undefined8 param_1)
 * Address ranges: 18005c7c4-18005c7e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c7c4(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005c7e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

