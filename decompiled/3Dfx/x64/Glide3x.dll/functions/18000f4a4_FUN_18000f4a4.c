/*
 * FUN_18000f4a4 at 18000f4a4
 * bool __fastcall FUN_18000f4a4(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18000f4a4-18000f4e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18000f4a4(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  
  FUN_18000f344(param_1,param_2,param_3,param_4);
  bVar1 = FUN_18000e7f0(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return bVar1;
}

