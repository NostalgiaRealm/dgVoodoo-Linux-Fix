/*
 * FUN_18005c8a8 at 18005c8a8
 * undefined __fastcall FUN_18005c8a8(longlong param_1, longlong param_2)
 * Address ranges: 18005c8a8-18005c8d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c8a8(longlong param_1,longlong param_2)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018005c8cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,8,param_1 * param_2);
  return;
}

