/*
 * FUN_10006d3b at 10006d3b
 * char __thiscall FUN_10006d3b(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 10006d3b-10006d70
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10006d3b(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10004c30(local_10,param_1);
  cVar1 = FUN_1000608a(this,local_10,param_2);
  FUN_10004cf0(local_10);
  return cVar1;
}

