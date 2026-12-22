/*
 * FUN_10030ecc at 10030ecc
 * char __thiscall FUN_10030ecc(void * this, LPCWSTR param_1, undefined4 param_2)
 * Address ranges: 10030ecc-10030f01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10030ecc(void *this,LPCWSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_1002eda0(local_10,param_1);
  cVar1 = FUN_100301fa(this,local_10,param_2);
  FUN_1002ee60(local_10);
  return cVar1;
}

