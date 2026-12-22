/*
 * FUN_1003dc80 at 1003dc80
 * char __thiscall FUN_1003dc80(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 1003dc80-1003dcb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1003dc80(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100605c0(local_10,param_1);
  cVar1 = FUN_1003cfae(this,local_10,param_2);
  FUN_10060680(local_10);
  return cVar1;
}

