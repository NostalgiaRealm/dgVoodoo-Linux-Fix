/*
 * FUN_140015ed4 at 140015ed4
 * byte __fastcall FUN_140015ed4(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 140015ed4-140015f23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_140015ed4(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  byte bVar1;
  undefined8 local_28 [4];
  
  FUN_1400241d0(local_28,param_2,'\0');
  FUN_140024380((longlong)local_28);
  bVar1 = FUN_140014c44(param_1,local_28,param_3);
  FUN_1400242d0(local_28);
  return bVar1;
}

