/*
 * FUN_1002d9a5 at 1002d9a5
 * char __thiscall FUN_1002d9a5(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 1002d9a5-1002d9da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1002d9a5(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_1002b960(local_10,param_1);
  cVar1 = FUN_1002cd2a(this,local_10,param_2);
  FUN_1002b9a0(local_10);
  return cVar1;
}

