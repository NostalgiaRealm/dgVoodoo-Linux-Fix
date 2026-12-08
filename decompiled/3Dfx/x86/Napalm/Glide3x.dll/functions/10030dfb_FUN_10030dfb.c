/*
 * FUN_10030dfb at 10030dfb
 * char __thiscall FUN_10030dfb(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 10030dfb-10030e30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10030dfb(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_1002ed00(local_10,param_1);
  cVar1 = FUN_1003014a(this,local_10,param_2);
  FUN_1002edc0(local_10);
  return cVar1;
}

