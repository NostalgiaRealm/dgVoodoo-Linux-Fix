/*
 * FUN_1004b3c4 at 1004b3c4
 * int __thiscall FUN_1004b3c4(void * this, int param_1, int * param_2)
 * Address ranges: 1004b3c4-1004b3ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004b3c4(void *this,int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = -0x7ff8ffa9;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    iVar1 = FUN_1004b575(this,param_1,param_2,(int *)0x0);
  }
  return iVar1;
}

