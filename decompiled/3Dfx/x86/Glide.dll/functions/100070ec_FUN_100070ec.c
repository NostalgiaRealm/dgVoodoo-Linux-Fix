/*
 * FUN_100070ec at 100070ec
 * char __thiscall FUN_100070ec(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 100070ec-10007121
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100070ec(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10004fb0(local_10,param_1);
  cVar1 = FUN_1000641a(this,local_10,param_2);
  FUN_10005070(local_10);
  return cVar1;
}

