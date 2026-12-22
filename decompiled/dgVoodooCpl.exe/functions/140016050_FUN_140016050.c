/*
 * FUN_140016050 at 140016050
 * char __fastcall FUN_140016050(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 140016050-14001609f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_140016050(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_140024940(local_28,param_2,'\0');
  FUN_140024a70((longlong)local_28);
  cVar1 = FUN_140014d74(param_1,local_28,param_3);
  FUN_1400249c0(local_28);
  return cVar1;
}

