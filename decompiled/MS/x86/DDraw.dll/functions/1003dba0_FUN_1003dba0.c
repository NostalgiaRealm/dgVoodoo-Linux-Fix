/*
 * FUN_1003dba0 at 1003dba0
 * char __thiscall FUN_1003dba0(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 1003dba0-1003dbd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1003dba0(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100604c0(local_10,param_1);
  cVar1 = FUN_1003cf25(this,local_10,param_2);
  FUN_10060500(local_10);
  return cVar1;
}

