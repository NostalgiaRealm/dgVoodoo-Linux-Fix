/*
 * thunk_FUN_140024bf4 at 140024c40
 * undefined __fastcall thunk_FUN_140024bf4(undefined8 param_1)
 * Address ranges: 140024c40-140024c44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_140024bf4
 */

void thunk_FUN_140024bf4(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140024c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}

