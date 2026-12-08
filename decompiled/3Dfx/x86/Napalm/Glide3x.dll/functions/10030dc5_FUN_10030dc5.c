/*
 * FUN_10030dc5 at 10030dc5
 * char __thiscall FUN_10030dc5(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 10030dc5-10030dfa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10030dc5(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_1002ed80(local_10,param_1);
  cVar1 = FUN_1003014a(this,local_10,param_2);
  FUN_1002edc0(local_10);
  return cVar1;
}

