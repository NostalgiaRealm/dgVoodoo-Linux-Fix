/*
 * FUN_1800f9ccc at 1800f9ccc
 * undefined __fastcall FUN_1800f9ccc(undefined8 param_1)
 * Address ranges: 1800f9ccc-1800f9cee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f9ccc(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001800f9ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

