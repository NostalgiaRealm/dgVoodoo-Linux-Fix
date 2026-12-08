/*
 * FUN_180035fac at 180035fac
 * byte __fastcall FUN_180035fac(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 180035fac-180035ffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180035fac(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  byte bVar1;
  undefined8 local_28 [4];
  
  FUN_1800608e0(local_28,param_2,'\0');
  FUN_180060a10((longlong)local_28);
  bVar1 = FUN_180034ccc(param_1,local_28,param_3);
  FUN_180060960(local_28);
  return bVar1;
}

