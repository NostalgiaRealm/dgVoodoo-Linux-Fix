/*
 * FUN_100ac603 at 100ac603
 * char __thiscall FUN_100ac603(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 100ac603-100ac638
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100ac603(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100cfdb0(local_10,param_1);
  cVar1 = FUN_100ab967(this,local_10,param_2);
  FUN_100cfdf0(local_10);
  return cVar1;
}

