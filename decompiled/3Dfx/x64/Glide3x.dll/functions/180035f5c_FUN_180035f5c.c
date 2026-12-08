/*
 * FUN_180035f5c at 180035f5c
 * byte __fastcall FUN_180035f5c(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 180035f5c-180035fab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180035f5c(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  byte bVar1;
  undefined8 local_28 [4];
  
  FUN_180060860(local_28,param_2,'\0');
  FUN_180060a10((longlong)local_28);
  bVar1 = FUN_180034ccc(param_1,local_28,param_3);
  FUN_180060960(local_28);
  return bVar1;
}

