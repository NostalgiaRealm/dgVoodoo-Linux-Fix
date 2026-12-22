/*
 * FUN_10030e96 at 10030e96
 * char __thiscall FUN_10030e96(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 10030e96-10030ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10030e96(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_1002ee20(local_10,param_1);
  cVar1 = FUN_100301fa(this,local_10,param_2);
  FUN_1002ee60(local_10);
  return cVar1;
}

