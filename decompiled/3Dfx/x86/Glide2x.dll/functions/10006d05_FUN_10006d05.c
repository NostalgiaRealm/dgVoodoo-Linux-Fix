/*
 * FUN_10006d05 at 10006d05
 * char __thiscall FUN_10006d05(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 10006d05-10006d3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10006d05(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10004cb0(local_10,param_1);
  cVar1 = FUN_1000608a(this,local_10,param_2);
  FUN_10004cf0(local_10);
  return cVar1;
}

