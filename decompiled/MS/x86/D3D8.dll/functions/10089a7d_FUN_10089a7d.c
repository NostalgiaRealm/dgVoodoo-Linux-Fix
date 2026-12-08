/*
 * FUN_10089a7d at 10089a7d
 * char __thiscall FUN_10089a7d(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 10089a7d-10089ab2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10089a7d(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100acaf0(local_10,param_1);
  cVar1 = FUN_10088e02(this,local_10,param_2);
  FUN_100acb30(local_10);
  return cVar1;
}

