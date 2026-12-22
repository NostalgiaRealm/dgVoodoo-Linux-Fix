/*
 * FUN_1003dc4a at 1003dc4a
 * char __thiscall FUN_1003dc4a(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 1003dc4a-1003dc7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1003dc4a(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10060640(local_10,param_1);
  cVar1 = FUN_1003cfae(this,local_10,param_2);
  FUN_10060680(local_10);
  return cVar1;
}

