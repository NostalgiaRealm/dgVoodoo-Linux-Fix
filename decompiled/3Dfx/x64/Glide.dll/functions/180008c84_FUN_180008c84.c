/*
 * FUN_180008c84 at 180008c84
 * char __fastcall FUN_180008c84(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 180008c84-180008cd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180008c84(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_18005c4b0(local_28,param_2,'\0');
  FUN_18005c5e0((longlong)local_28);
  cVar1 = FUN_1800079a8(param_1,local_28,param_3);
  FUN_18005c530(local_28);
  return cVar1;
}

