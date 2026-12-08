/*
 * FUN_1000708b at 1000708b
 * char __thiscall FUN_1000708b(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 1000708b-100070c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1000708b(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10004f80(local_10,param_1);
  cVar1 = FUN_100063da(this,local_10,param_2);
  FUN_10005040(local_10);
  return cVar1;
}

