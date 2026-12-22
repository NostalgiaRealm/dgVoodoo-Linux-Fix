/*
 * FUN_10006dac at 10006dac
 * char __thiscall FUN_10006dac(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 10006dac-10006de1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10006dac(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10004c70(local_10,param_1);
  cVar1 = FUN_100060da(this,local_10,param_2);
  FUN_10004d30(local_10);
  return cVar1;
}

