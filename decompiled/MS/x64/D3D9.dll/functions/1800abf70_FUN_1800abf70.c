/*
 * FUN_1800abf70 at 1800abf70
 * bool __fastcall FUN_1800abf70(longlong param_1, longlong param_2)
 * Address ranges: 1800abf70-1800abf8d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800abf70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1800e0cd4(*(longlong *)(param_1 + 0x20),param_2);
  return lVar1 == param_1;
}

