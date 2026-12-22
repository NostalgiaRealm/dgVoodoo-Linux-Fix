/*
 * FUN_100070b6 at 100070b6
 * char __thiscall FUN_100070b6(void * this, LPCSTR param_1, undefined4 param_2)
 * Address ranges: 100070b6-100070eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100070b6(void *this,LPCSTR param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_10 [3];
  
  FUN_10005030(local_10,param_1);
  cVar1 = FUN_1000641a(this,local_10,param_2);
  FUN_10005070(local_10);
  return cVar1;
}

