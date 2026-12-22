/*
 * FUN_1003533e at 1003533e
 * int __thiscall FUN_1003533e(void * this, int * param_1, int * param_2, uint param_3, int param_4)
 * Address ranges: 1003533e-10035371
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1003533e(void *this,int *param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  
  iVar1 = -0x7ff8ffa9;
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0x6c) {
      iVar1 = FUN_100352e8(this,param_1,param_2,param_3,param_4);
    }
    else {
      iVar1 = FUN_100327ec(*(void **)this,param_1,param_2,param_3,param_4);
    }
  }
  return iVar1;
}

