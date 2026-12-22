/*
 * FUN_10006d76 at 10006d76
 * char __thiscall FUN_10006d76(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 10006d76-10006dab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10006d76(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10004cf0(local_10,param_1);
  cVar1 = FUN_100060da(this,local_10,param_2);
  FUN_10004d30(local_10);
  return cVar1;
}

