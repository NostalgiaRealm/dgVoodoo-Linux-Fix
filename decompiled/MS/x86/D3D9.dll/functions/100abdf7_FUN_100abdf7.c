/*
 * FUN_100abdf7 at 100abdf7
 * char __thiscall FUN_100abdf7(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 100abdf7-100abe2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100abdf7(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100cf420(local_10,param_1);
  cVar1 = FUN_100ab146(this,local_10,param_2);
  FUN_100cf4e0(local_10);
  return cVar1;
}

