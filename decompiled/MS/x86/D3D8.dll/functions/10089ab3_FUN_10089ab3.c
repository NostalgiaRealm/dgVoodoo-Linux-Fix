/*
 * FUN_10089ab3 at 10089ab3
 * char __thiscall FUN_10089ab3(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 10089ab3-10089ae8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10089ab3(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100aca70(local_10,param_1);
  cVar1 = FUN_10088e02(this,local_10,param_2);
  FUN_100acb30(local_10);
  return cVar1;
}

