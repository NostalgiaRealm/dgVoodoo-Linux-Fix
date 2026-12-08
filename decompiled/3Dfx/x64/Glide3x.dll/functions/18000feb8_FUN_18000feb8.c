/*
 * FUN_18000feb8 at 18000feb8
 * undefined __fastcall FUN_18000feb8(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18000feb8-18000feeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000feb8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  
  FUN_18000fd90(param_1,param_2,param_3,param_4);
  do {
    bVar1 = FUN_18000f160(param_1);
  } while (bVar1);
                    /* WARNING: Could not recover jumptable at 0x00018000fee5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return;
}

