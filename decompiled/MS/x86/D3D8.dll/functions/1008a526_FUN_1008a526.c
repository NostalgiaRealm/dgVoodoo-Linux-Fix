/*
 * FUN_1008a526 at 1008a526
 * char __thiscall FUN_1008a526(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 1008a526-1008a55b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1008a526(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_100ad680(local_10,param_1);
  cVar1 = FUN_1008988a(this,local_10,param_2);
  FUN_100ad6c0(local_10);
  return cVar1;
}

