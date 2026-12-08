/*
 * FUN_10007055 at 10007055
 * char __thiscall FUN_10007055(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 10007055-1000708a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10007055(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10005000(local_10,param_1);
  cVar1 = FUN_100063da(this,local_10,param_2);
  FUN_10005040(local_10);
  return cVar1;
}

