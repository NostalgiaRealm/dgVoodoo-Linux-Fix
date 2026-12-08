/*
 * FUN_1800d22c4 at 1800d22c4
 * byte __fastcall FUN_1800d22c4(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 1800d22c4-1800d2313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800d22c4(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  byte bVar1;
  undefined8 local_28 [4];
  
  FUN_1800fbd80(local_28,param_2,'\0');
  FUN_1800fbeb0((longlong)local_28);
  bVar1 = FUN_1800d0fe4(param_1,local_28,param_3);
  FUN_1800fbe00(local_28);
  return bVar1;
}

