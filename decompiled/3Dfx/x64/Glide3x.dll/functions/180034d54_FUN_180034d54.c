/*
 * FUN_180034d54 at 180034d54
 * char __fastcall FUN_180034d54(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 180034d54-180034da3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180034d54(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_18005f150(local_28,param_2,'\0');
  FUN_18005f300((longlong)local_28);
  cVar1 = FUN_180033ac8(param_1,local_28,param_3);
  FUN_18005f250(local_28);
  return cVar1;
}

