/*
 * FUN_18005fa9c at 18005fa9c
 * undefined __fastcall FUN_18005fa9c(longlong param_1, longlong param_2)
 * Address ranges: 18005fa9c-18005fac5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fa9c(longlong param_1,longlong param_2)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005fabf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,8,param_1 * param_2);
  return;
}

