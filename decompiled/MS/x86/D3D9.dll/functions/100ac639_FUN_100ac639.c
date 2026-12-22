/*
 * FUN_100ac639 at 100ac639
 * char __thiscall FUN_100ac639(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 100ac639-100ac66e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100ac639(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100cfd30(local_10,param_1);
  cVar1 = FUN_100ab967(this,local_10,param_2);
  FUN_100cfdf0(local_10);
  return cVar1;
}

