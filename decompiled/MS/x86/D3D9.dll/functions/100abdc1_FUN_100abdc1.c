/*
 * FUN_100abdc1 at 100abdc1
 * char __thiscall FUN_100abdc1(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 100abdc1-100abdf6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100abdc1(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100cf4a0(local_10,param_1);
  cVar1 = FUN_100ab146(this,local_10,param_2);
  FUN_100cf4e0(local_10);
  return cVar1;
}

