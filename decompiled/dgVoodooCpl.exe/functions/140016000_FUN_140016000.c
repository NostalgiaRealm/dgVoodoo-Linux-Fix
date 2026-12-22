/*
 * FUN_140016000 at 140016000
 * char __fastcall FUN_140016000(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 140016000-14001604f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_140016000(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_1400248c0(local_28,param_2,'\0');
  FUN_140024a70((longlong)local_28);
  cVar1 = FUN_140014d74(param_1,local_28,param_3);
  FUN_1400249c0(local_28);
  return cVar1;
}

