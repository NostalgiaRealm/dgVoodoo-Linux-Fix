/*
 * FUN_10035253 at 10035253
 * int __thiscall FUN_10035253(void * this, int * param_1)
 * Address ranges: 10035253-1003527d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10035253(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = -0x7ff8ffa9;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0x6c) {
      iVar1 = FUN_100351f2(this,param_1);
    }
    else {
      iVar1 = FUN_1002aa5c(*(void **)this,param_1);
    }
  }
  return iVar1;
}

