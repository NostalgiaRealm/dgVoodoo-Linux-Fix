/*
 * FUN_180034da4 at 180034da4
 * char __fastcall FUN_180034da4(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 180034da4-180034df3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180034da4(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_18005f1d0(local_28,param_2,'\0');
  FUN_18005f300((longlong)local_28);
  cVar1 = FUN_180033ac8(param_1,local_28,param_3);
  FUN_18005f250(local_28);
  return cVar1;
}

