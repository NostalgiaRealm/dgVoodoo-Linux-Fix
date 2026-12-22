/*
 * FUN_1800d02f8 at 1800d02f8
 * char __fastcall FUN_1800d02f8(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 1800d02f8-1800d0347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800d02f8(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_1800f9600(local_28,param_2,'\0');
  FUN_1800f97b0((longlong)local_28);
  cVar1 = FUN_1800cf06c(param_1,local_28,param_3);
  FUN_1800f9700(local_28);
  return cVar1;
}

