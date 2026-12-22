/*
 * FUN_180008934 at 180008934
 * char __fastcall FUN_180008934(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 180008934-180008983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180008934(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_18005c000(local_28,param_2,'\0');
  FUN_18005c130((longlong)local_28);
  cVar1 = FUN_180007658(param_1,local_28,param_3);
  FUN_18005c080(local_28);
  return cVar1;
}

