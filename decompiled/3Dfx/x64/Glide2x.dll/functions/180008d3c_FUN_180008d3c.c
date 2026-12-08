/*
 * FUN_180008d3c at 180008d3c
 * byte __fastcall FUN_180008d3c(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 180008d3c-180008d8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180008d3c(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  byte bVar1;
  undefined8 local_28 [4];
  
  FUN_18005d4b0(local_28,param_2,'\0');
  FUN_18005d5e0((longlong)local_28);
  bVar1 = FUN_180007a5c(param_1,local_28,param_3);
  FUN_18005d530(local_28);
  return bVar1;
}

