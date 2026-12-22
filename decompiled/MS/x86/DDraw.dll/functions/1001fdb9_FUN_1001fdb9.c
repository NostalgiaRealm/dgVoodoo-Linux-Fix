/*
 * FUN_1001fdb9 at 1001fdb9
 * int * __thiscall FUN_1001fdb9(void * this, int * param_1, int param_2)
 * Address ranges: 1001fdb9-1001fdfc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1001fdb9(void *this,int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)((int)this + 0xac);
  *param_1 = (iVar1 - *(int *)((int)this + 0xa8)) + -10;
  param_1[1] = (iVar2 - iVar3) + -10;
  param_1[2] = iVar1 + -10;
  param_1[3] = iVar2 + -10;
  return param_1;
}

