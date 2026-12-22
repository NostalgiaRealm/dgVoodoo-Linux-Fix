/*
 * FUN_1002db7c at 1002db7c
 * char __thiscall FUN_1002db7c(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 1002db7c-1002dbb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1002db7c(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_1002ba50(local_10,param_1);
  cVar1 = FUN_1002ceaa(this,local_10,param_2);
  FUN_1002bb10(local_10);
  return cVar1;
}

