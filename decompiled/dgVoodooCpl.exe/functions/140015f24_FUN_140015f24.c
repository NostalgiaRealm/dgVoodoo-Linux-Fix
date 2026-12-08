/*
 * FUN_140015f24 at 140015f24
 * byte __fastcall FUN_140015f24(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 140015f24-140015f73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_140015f24(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  byte bVar1;
  undefined8 local_28 [4];
  
  FUN_140024250(local_28,param_2,'\0');
  FUN_140024380((longlong)local_28);
  bVar1 = FUN_140014c44(param_1,local_28,param_3);
  FUN_1400242d0(local_28);
  return bVar1;
}

