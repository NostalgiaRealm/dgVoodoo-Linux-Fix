/*
 * FUN_1004fc2c at 1004fc2c
 * undefined __thiscall FUN_1004fc2c(void * this, int param_1, int * param_2, int param_3)
 * Address ranges: 1004fc2c-1004fc98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004fc2c(void *this,int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x1510;
  iVar2 = FUN_100501ea((void *)(iVar3 + 0x820 + (int)this),param_2);
  if ((iVar2 != *(int *)(iVar3 + 0x534 + (int)this)) ||
     (param_3 != *(int *)((int)this + iVar3 + 0x538))) {
    piVar1 = *(int **)(iVar3 + 0x514 + (int)this);
    (**(code **)(*piVar1 + 0x90))(piVar1,iVar2,param_3);
    *(int *)((int)this + iVar3 + 0x538) = param_3;
    *(int *)(iVar3 + 0x534 + (int)this) = iVar2;
  }
  return;
}

