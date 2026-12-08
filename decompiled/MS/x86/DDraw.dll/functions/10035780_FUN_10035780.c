/*
 * FUN_10035780 at 10035780
 * int __thiscall FUN_10035780(void * this, int * param_1)
 * Address ranges: 10035780-100357aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10035780(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = -0x7ff8ffa9;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0x6c) {
      iVar1 = FUN_1003571f(this,param_1);
    }
    else {
      iVar1 = FUN_1002aee4(*(void **)this,param_1);
    }
  }
  return iVar1;
}

