/*
 * FUN_18005d7ac at 18005d7ac
 * undefined __fastcall FUN_18005d7ac(undefined8 param_1)
 * Address ranges: 18005d7ac-18005d7ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005d7ac(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005d7c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

