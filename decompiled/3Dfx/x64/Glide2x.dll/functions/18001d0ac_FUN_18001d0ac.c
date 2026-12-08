/*
 * FUN_18001d0ac at 18001d0ac
 * bool __fastcall FUN_18001d0ac(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18001d0ac-18001d0e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18001d0ac(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  
  FUN_18001cf50(param_1,param_2,param_3,param_4);
  bVar1 = FUN_18001c2d8(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return bVar1;
}

