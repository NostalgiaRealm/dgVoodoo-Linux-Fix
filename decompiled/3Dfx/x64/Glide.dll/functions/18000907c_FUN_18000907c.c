/*
 * FUN_18000907c at 18000907c
 * byte __fastcall FUN_18000907c(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 18000907c-1800090cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_18000907c(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  byte bVar1;
  undefined8 local_28 [4];
  
  FUN_18005d960(local_28,param_2,'\0');
  FUN_18005da90((longlong)local_28);
  bVar1 = FUN_180007d9c(param_1,local_28,param_3);
  FUN_18005d9e0(local_28);
  return bVar1;
}

