/*
 * FUN_1002db46 at 1002db46
 * char __thiscall FUN_1002db46(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 1002db46-1002db7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1002db46(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_1002bad0(local_10,param_1);
  cVar1 = FUN_1002ceaa(this,local_10,param_2);
  FUN_1002bb10(local_10);
  return cVar1;
}

