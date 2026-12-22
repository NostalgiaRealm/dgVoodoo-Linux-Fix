/*
 * FUN_1800088e4 at 1800088e4
 * char __fastcall FUN_1800088e4(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 1800088e4-180008933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800088e4(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_18005bf80(local_28,param_2,'\0');
  FUN_18005c130((longlong)local_28);
  cVar1 = FUN_180007658(param_1,local_28,param_3);
  FUN_18005c080(local_28);
  return cVar1;
}

